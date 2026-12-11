/* Invaluable - in-between frames (invaluable.exe, [gfx] interpolate=1).
 *
 * The game's logic runs in 15 ms steps; each pass of game_RunLevel's loop draws one frame (of the
 * state before that pass's steps), runs the steps, flips, then spins until enough time has passed
 * for the next pass (the wait loop, 0x422CBx; g_waitHook is called there). So the screen shows a new
 * state about 33 times a second (FrameScaling on) or 66 (off).
 *
 * During play every frame is drawn from that wait instead (the pass's own frame is skipped,
 * g_inv_skipframe), one per call, which vsync paces to the monitor's refresh. Each frame puts the
 * camera, the two players and every live object at their positions for a moment slightly in the
 * past, between the last two states the logic produced (prev, cur), using the logic's own clock
 * (0x1C2BF24, ms): the game renders it (frame render 0x4219A0, end scene, flip) and the real values
 * are put back. Logic, timing and randomness are untouched.
 *
 * Interpolated: camera position/angles (0x1F27530 / 0x1F27680, and the scripted camera 0x1D09700 /
 * 0x1C6C5A8), players (0x1C6EA80, 2 x 0x20E: position +0, angles +0x30), live objects (pointers at
 * 0x1BC1BE0, count 0x1C0A6C4: position +0, angles +0x18). Not yet: shots, particles, animation. */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>
#include "ddgl.h"
#include "../hook/log.h"

extern void (__cdecl *g_waitHook)(void);
extern int g_inv_skipframe;

#define G(type, a) (*(volatile type *)(UINT_PTR)(a))
#define FRAME_COUNTER G(int, 0x53207C)     /* +1 every pass of game_RunLevel's loop */
#define DEMO_MODE G(int, 0x49B834)
#define NETWORK G(char, 0x5465AC)
#define TWO_PASS G(int, 0x536A90)
#define PAUSED G(int, 0x53211C)
#define OBJ_COUNT G(int, 0x1C0A6C4)
#define OBJ_LIST ((BYTE *volatile *)0x1BC1BE0)

#define frame_render ((void (__cdecl *)(int))0x4219A0)
#define end_scene ((int (__cdecl *)(void))0x457100)
#define flip ((void (__cdecl *)(void))0x40A350)

#define MAXOBJ 1024
typedef struct { float p[3]; short a[3]; } Pose;
typedef struct { BYTE *at; Pose prev, cur; int hasPrev; } ObjPose;

static struct {
    Pose cam, cam2, pl[2];
    ObjPose obj[MAXOBJ];
    int nobj;
} g_s;                      /* poses at the last capture */
static Pose g_prevCam, g_prevCam2, g_prevPl[2];
static int g_havePrev;
static int g_lastFrame = -1;
static LARGE_INTEGER g_lastExtra, g_freq;
static double g_minGap;     /* least time between in-between frames */

static void get_pose(Pose *o, UINT_PTR p, UINT_PTR a)
{
    memcpy(o->p, (void *)p, 12);
    memcpy(o->a, (void *)a, 6);
}

static void put_pose(const Pose *o, UINT_PTR p, UINT_PTR a)
{
    memcpy((void *)p, o->p, 12);
    memcpy((void *)a, o->a, 6);
}

static void lerp_pose(Pose *o, const Pose *a, const Pose *b, float t)
{
    int i;
    for (i = 0; i < 3; i++) {
        float d = b->p[i] - a->p[i];
        if (d > 1500.0f || d < -1500.0f) { /* a jump (teleport, respawn, cut): don't slide */
            *o = *b;
            return;
        }
    }
    for (i = 0; i < 3; i++) {
        short da = (short)(b->a[i] - a->a[i]); /* the short way round */
        o->p[i] = a->p[i] + (b->p[i] - a->p[i]) * t;
        o->a[i] = (short)(a->a[i] + (int)(da * t));
    }
}

#define CAM_P 0x1F27530
#define CAM_A 0x1F27680
#define CAM2_P 0x1D09700
#define CAM2_A 0x1C6C5A8
#define PL_P(i) (0x1C6EA80 + (i) * 0x20E)
#define PL_A(i) (0x1C6EA80 + (i) * 0x20E + 0x30)

/* The logic has just run: what was "cur" becomes "prev", and the state now is "cur". */
static void capture(void)
{
    static ObjPose old[MAXOBJ];
    int nold = g_s.nobj, i, j, n;
    g_prevCam = g_s.cam;
    g_prevCam2 = g_s.cam2;
    g_prevPl[0] = g_s.pl[0];
    g_prevPl[1] = g_s.pl[1];
    memcpy(old, g_s.obj, sizeof(ObjPose) * nold);
    get_pose(&g_s.cam, CAM_P, CAM_A);
    get_pose(&g_s.cam2, CAM2_P, CAM2_A);
    for (i = 0; i < 2; i++)
        get_pose(&g_s.pl[i], PL_P(i), PL_A(i));
    n = OBJ_COUNT;
    if (n > MAXOBJ)
        n = MAXOBJ;
    if (n < 0)
        n = 0;
    for (i = 0, j = 0; i < n; i++) {
        ObjPose *o = &g_s.obj[i];
        BYTE *at = OBJ_LIST[i];
        o->at = at;
        o->hasPrev = 0;
        if (!at)
            continue;
        get_pose(&o->cur, (UINT_PTR)at, (UINT_PTR)at + 0x18);
        /* the same object last time (the list keeps its order, so look from where we got to) */
        for (; j < nold && old[j].at != at; j++)
            ;
        if (j < nold) {
            o->prev = old[j].cur;
            o->hasPrev = 1;
            j++;
        } else {
            int k;
            for (k = 0; k < nold; k++)
                if (old[k].at == at) {
                    o->prev = old[k].cur;
                    o->hasPrev = 1;
                    break;
                }
        }
    }
    g_s.nobj = n;
}

static int allowed(void)
{
    return DEMO_MODE == 0 && NETWORK == 0 && TWO_PASS == 0 && PAUSED == 0;
}

#define LOGIC_CLOCK G(int, 0x1C2BF24) /* ms (GetTickCount's), the time the logic has reached */
static int g_clkPrev, g_clkCur;
static double g_msOffset;           /* GetTickCount ms - QPC ms */

static double now_ms(void)
{
    LARGE_INTEGER q;
    QueryPerformanceCounter(&q);
    return (double)q.QuadPart * 1000.0 / g_freq.QuadPart + g_msOffset;
}

static void __cdecl wait_hook(void)
{
    double t, show;
    Pose save[4], tmp;
    static Pose objSave[MAXOBJ];
    int i, n;
    if (FRAME_COUNTER != g_lastFrame) {
        /* first call after a new pass and its logic steps */
        g_havePrev = FRAME_COUNTER == g_lastFrame + 1;
        g_lastFrame = FRAME_COUNTER;
        capture();
        g_clkPrev = g_clkCur;
        g_clkCur = LOGIC_CLOCK;
        {
            /* keep the QPC clock lined up with GetTickCount (coarse, so only ever move it later) */
            double d = (double)GetTickCount() - (now_ms() - g_msOffset);
            if (d > g_msOffset)
                g_msOffset = d;
        }
    }
    g_inv_skipframe = allowed();
    if (!g_inv_skipframe)
        return;
    if (g_minGap > 0) {
        LARGE_INTEGER q;
        QueryPerformanceCounter(&q);
        if ((double)(q.QuadPart - g_lastExtra.QuadPart) / g_freq.QuadPart < g_minGap)
            return;
    }
    /* show the moment one logic batch ago: always between prev and cur */
    show = now_ms() - (double)(g_clkCur - g_clkPrev) - 1.0;
    if (!g_havePrev || g_clkCur <= g_clkPrev)
        t = 1.0;
    else
        t = (show - g_clkPrev) / (double)(g_clkCur - g_clkPrev);
    if (t < 0)
        t = 0;
    if (t > 1)
        t = 1;

    /* put the in-between poses in, render, put the real ones back */
    get_pose(&save[0], CAM_P, CAM_A);
    get_pose(&save[1], CAM2_P, CAM2_A);
    get_pose(&save[2], PL_P(0), PL_A(0));
    get_pose(&save[3], PL_P(1), PL_A(1));
    if (g_havePrev) {
        lerp_pose(&tmp, &g_prevCam, &g_s.cam, (float)t);
        put_pose(&tmp, CAM_P, CAM_A);
        lerp_pose(&tmp, &g_prevCam2, &g_s.cam2, (float)t);
        put_pose(&tmp, CAM2_P, CAM2_A);
        for (i = 0; i < 2; i++) {
            lerp_pose(&tmp, &g_prevPl[i], &g_s.pl[i], (float)t);
            put_pose(&tmp, PL_P(i), PL_A(i));
        }
    }
    n = g_havePrev ? g_s.nobj : 0;
    for (i = 0; i < n; i++) {
        ObjPose *o = &g_s.obj[i];
        if (!o->at || !o->hasPrev || OBJ_LIST[i] != o->at)
            continue;
        get_pose(&objSave[i], (UINT_PTR)o->at, (UINT_PTR)o->at + 0x18);
        lerp_pose(&tmp, &o->prev, &o->cur, (float)t);
        put_pose(&tmp, (UINT_PTR)o->at, (UINT_PTR)o->at + 0x18);
    }

    frame_render(2);
    end_scene();
    gl_extra_frame(1);
    flip();
    gl_extra_frame(0);

    for (i = 0; i < n; i++) {
        ObjPose *o = &g_s.obj[i];
        if (!o->at || !o->hasPrev || OBJ_LIST[i] != o->at)
            continue;
        put_pose(&objSave[i], (UINT_PTR)o->at, (UINT_PTR)o->at + 0x18);
    }
    put_pose(&save[0], CAM_P, CAM_A);
    put_pose(&save[1], CAM2_P, CAM2_A);
    put_pose(&save[2], PL_P(0), PL_A(0));
    put_pose(&save[3], PL_P(1), PL_A(1));
    QueryPerformanceCounter(&g_lastExtra);
}

void interp_install(int max_fps)
{
    QueryPerformanceFrequency(&g_freq);
    g_msOffset = -1e18;
    g_minGap = max_fps > 0 ? 1.0 / max_fps : 0.0;
    g_waitHook = wait_hook;
    log_printf("gfx: in-between frames on ([gfx] interpolate)%s", max_fps > 0 ? "" : ", paced by vsync");
}
