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
#include <math.h>
#include <string.h>
#include <stdio.h>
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

/* The cutscenes' black bars (game_RunLevel, after its end scene: two colour fills on the back
 * buffer, the top and bottom 15% of the screen, while 0x532088 is set). Not part of the frame
 * render, so the in-between frames draw them here; game_RunLevel's own pass leaves them out when
 * its frame is skipped (they'd be drawn on a frame that is never shown). */
static void cutscene_bars(void)
{
    typedef long (__stdcall *BLT)(void *, LONG *, void *, LONG *, DWORD, DWORD *);
    void *back = (void *)G(UINT_PTR, 0x1EE2AB0);
    float sw = G(float, 0x49B7B8), sh = G(float, 0x49B7BC);
    LONG rc[4];
    DWORD fx[25];
    BLT blt;
    if (!G(int, 0x532088) || !back)
        return;
    blt = (BLT)(*(void ***)back)[5]; /* IDirectDrawSurface4::Blt */
    memset(fx, 0, sizeof fx);
    fx[0] = 100; /* DDBLTFX: size; fill colour (fx[20]) black */
    rc[0] = 0; rc[1] = 0; rc[2] = (LONG)sw; rc[3] = (LONG)(sh * 0.15f);
    blt(back, rc, NULL, NULL, 0x400 /* DDBLT_COLORFILL */, fx);
    rc[1] = (LONG)(sh - sh * 0.15);
    rc[3] = (LONG)sh;
    blt(back, rc, NULL, NULL, 0x400, fx);
}

#define MAXOBJ 1024
#define NSNAP 6
typedef struct { float p[3]; short a[3]; } Pose;
/* Animation (0x448900; blends run 0..100): the object's state block (record +0xC) holds the current and next keyframe
 * meshes (+0xE0, +0xE4, indices into 0x1B31660) and how far between them it is (+0x3C, 0..1). */
typedef struct { BYTE *st; int k0, k1; float f; } Anim;
typedef struct { BYTE *at; DWORD sig; Pose pose; Anim anim; } ObjPose; /* sig: the record's +0x20 */
/* Players (drawn by 0x41B7C0): in mode 7 (record +0xF4) the record points (+0x94) into a list of
 * keyframes, the current and next being the two it points at, and +0x50 is the blend between them. */
typedef struct { int mode; int *seq; float f; int k0, k1; float f01; } PlAnim;
/* modes 0 and 1 (standing, walking, running): current and next keyframe +0xA0 / +0xA4, blend +0x44 */
#define PL_K0(i) G(int, 0x1C6EA80 + (i) * 0x20E + 0xA0)
#define PL_K1(i) G(int, 0x1C6EA80 + (i) * 0x20E + 0xA4)
#define PL_F01(i) G(float, 0x1C6EA80 + (i) * 0x20E + 0x44)
#define PL_MODE(i) G(int, 0x1C6EA80 + (i) * 0x20E + 0xF4)
#define PL_SEQ(i) G(int *, 0x1C6EA80 + (i) * 0x20E + 0x94)
#define PL_BLEND(i) G(float, 0x1C6EA80 + (i) * 0x20E + 0x50)
/* Fixed tables of things that move (their records stay in place): shots and effects drawn by
 * 0x46A9D0, and models with glows drawn by 0x455CC0 (debris, pickups). */
/* pos: position (3 floats); ang: angles (3 shorts, 0 = none); live: non-zero when in use; sig: must
 * stay the same while it's the same thing; ex/nex: more floats to blend (shard corners). */
typedef struct { UINT_PTR base; int count, stride, pos, ang, live, livesize, sig, sigsize; float maxstep; int ex, nex; } PoolDef;
static const PoolDef k_pools[] = {
    { 0x1186BC0, 256, 0x118, 0, 0x78, 0x82, 4, 0x82, 4, 4000.0f, 0, 0 },    /* shots, effects (0x46A9D0) */
    { 0x11E0360, 256, 0x48, 0, 0x28, 0x32, 2, 0x30, 2, 1500.0f, 0, 0 },     /* models with glows (0x455CC0) */
    { 0x11AE700, 512, 0x46, 0, 0, 0x32, 2, 0x3A, 4, 1500.0f, 0, 0 },        /* sprite particles (0x460760) */
    { 0x11EC040, 64, 0x114, 0x14, 0x26, 0, 2, 0x106, 4, 3000.0f, 0, 0 },    /* chunks with trails, gibs (0x44C870) */
    { 0x125DDA0, 512, 0xB3, 0x95, 0, 0xB1, 2, 0x50, 4, 3000.0f, 0, 12 },    /* polygon shards (0x443350): corners +0 */
};
#define NPOOLS 5
#define POOLMAX 512
typedef struct { DWORD sig; BYTE live; Pose pose; float ex[12]; } PoolPose;

typedef struct {
    int clk;                /* the logic clock (ms) this state belongs to */
    Pose cam, cam2, pl[2];
    PlAnim plAnim[2];
    int nobj;
    ObjPose obj[MAXOBJ];
    PoolPose pool[NPOOLS][POOLMAX];
    float wipe;             /* the logo that opens a level: its size, 0 when it's not there (hud2d.c) */
} Snap;
float hud2d_wipe(void);
void hud2d_wipe_show(float size);

static DWORD rd(UINT_PTR a, int size) { return size == 2 ? *(WORD *)a : *(DWORD *)a; }

/* a pool record's pose and extra floats */
static void pool_get(PoolPose *o, UINT_PTR r, const PoolDef *d)
{
    memcpy(o->pose.p, (void *)(r + d->pos), 12);
    if (d->ang)
        memcpy(o->pose.a, (void *)(r + d->ang), 6);
    else
        memset(o->pose.a, 0, 6);
    if (d->nex)
        memcpy(o->ex, (void *)(r + d->ex), 4 * d->nex);
}

static void pool_put(const PoolPose *o, UINT_PTR r, const PoolDef *d)
{
    memcpy((void *)(r + d->pos), o->pose.p, 12);
    if (d->ang)
        memcpy((void *)(r + d->ang), o->pose.a, 6);
    if (d->nex)
        memcpy((void *)(r + d->ex), o->ex, 4 * d->nex);
}

static Snap g_snap[NSNAP];  /* ring of recent states */
static int g_nsnap, g_head; /* number kept, index of the newest */
static int g_lastFrame = -1;
static LARGE_INTEGER g_lastExtra, g_freq;
static double g_minGap;     /* least time between frames ([gfx] max_fps) */
static double g_delay = 40; /* ms behind real time that frames show */
static double g_delayMin = 20; /* the longest recent logic batch, plus a margin */
/* Extra delay learnt from frames that ran past the newest state. The logic's clock follows
 * GetTickCount, which only moves every 15.6 ms, while frames are timed by the precise clock lined
 * up with it; how far the two sit apart varies from run to run, and on some runs the newest state
 * was always a few ms older than the delay allowed for, so every frame showed the newest state
 * held (motion only moving with the logic, about 64 times a second: judder). Grows at once when a
 * frame runs out of states, shrinks very slowly. */
static double g_margin;
static int g_batch[8], g_nbatch;

/* ---- camera smoothing ([game] camera_smoothing, the options menu) ---------------------------
 * The game's camera chases the player at a fixed speed and stops dead, turns at a fixed rate,
 * and moves between camera points as fast as the player walks (docs/CAMERA.md), so it starts and
 * stops with jolts. The camera that's drawn follows it smoothly instead: each frame it closes a
 * share of the gap that depends on the time since the last frame (exponential, time constant
 * 60 ms Light / 120 ms Strong), so it eases into a move and settles at the end, never overshooting.
 * Only the drawn camera: the game's own (its logic, the controls' directions, the demos) is left
 * alone. Mouse aiming already goes through the last drawn camera's view (cam_WorldToView), so it
 * follows the smoothed camera. Cuts (level start, respawn, a jump between camera points, a break)
 * aren't smoothed. */
static int g_camSmooth = 1;
static int g_smValid;
static double g_smShow;
static float g_smP[3], g_smA[3];

void interp_set_camera_smoothing(int v)
{
    g_camSmooth = v;
    g_smValid = 0;
}

static void cam_smooth(Pose *c, double show)
{
    double T = g_camSmooth >= 2 ? 120.0 : 60.0, dt = show - g_smShow;
    int i, cut = !g_smValid || g_nsnap <= 1 || dt < 0 || dt > 250;
    for (i = 0; i < 3 && !cut; i++) {
        float d = c->p[i] - g_smP[i];
        short da = (short)(c->a[i] - (short)(int)g_smA[i]);
        if (d > 2500.0f || d < -2500.0f || da > 0x2000 || da < -0x2000)
            cut = 1;
    }
    if (cut) {
        for (i = 0; i < 3; i++) {
            g_smP[i] = c->p[i];
            g_smA[i] = c->a[i];
        }
    } else {
        float k = (float)(1.0 - exp(-dt / T));
        for (i = 0; i < 3; i++) {
            short da = (short)(c->a[i] - (short)(int)g_smA[i]); /* the short way round */
            g_smP[i] += (c->p[i] - g_smP[i]) * k;
            g_smA[i] += da * k;
            if (g_smA[i] > 32767.0f) g_smA[i] -= 65536.0f;
            if (g_smA[i] < -32768.0f) g_smA[i] += 65536.0f;
            c->p[i] = g_smP[i];
            c->a[i] = (short)(int)g_smA[i];
        }
    }
    g_smShow = show;
    g_smValid = 1;
}

#define CAM_P 0x1F27530
#define CAM_A 0x1F27680
#define CAM2_P 0x1D09700
#define CAM2_A 0x1C6C5A8
#define PL_P(i) (0x1C6EA80 + (i) * 0x20E)
#define PL_A(i) (0x1C6EA80 + (i) * 0x20E + 0x30)
#define LOGIC_CLOCK G(int, 0x1C2BF24) /* ms (GetTickCount's), the time the logic has reached */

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
            *o = t < 0.5f ? *a : *b;
            return;
        }
    }
    for (i = 0; i < 3; i++) {
        short da = (short)(b->a[i] - a->a[i]); /* the short way round */
        o->p[i] = a->p[i] + (b->p[i] - a->p[i]) * t;
        o->a[i] = (short)(a->a[i] + (int)(da * t));
    }
}

/* lerp_pose with a larger "jump" distance (fast things) */
static void lerp_far(Pose *o, const Pose *a, const Pose *b, float t, float maxstep)
{
    int i;
    for (i = 0; i < 3; i++) {
        float d = b->p[i] - a->p[i];
        if (d > maxstep || d < -maxstep) {
            *o = t < 0.5f ? *a : *b;
            return;
        }
    }
    for (i = 0; i < 3; i++) {
        short da = (short)(b->a[i] - a->a[i]);
        o->p[i] = a->p[i] + (b->p[i] - a->p[i]) * t;
        o->a[i] = (short)(a->a[i] + (int)(da * t));
    }
}

static void capture(int clk)
{
    Snap *s;
    int i, n;
    g_head = (g_head + 1) % NSNAP;
    if (g_nsnap < NSNAP)
        g_nsnap++;
    s = &g_snap[g_head];
    s->clk = clk;
    s->wipe = hud2d_wipe();
    get_pose(&s->cam, CAM_P, CAM_A);
    get_pose(&s->cam2, CAM2_P, CAM2_A);
    for (i = 0; i < 2; i++) {
        get_pose(&s->pl[i], PL_P(i), PL_A(i));
        s->plAnim[i].mode = PL_MODE(i);
        s->plAnim[i].seq = (int *)PL_SEQ(i);
        s->plAnim[i].f = PL_BLEND(i);
        s->plAnim[i].k0 = PL_K0(i);
        s->plAnim[i].k1 = PL_K1(i);
        s->plAnim[i].f01 = PL_F01(i);
        if (i == 0) {
            /* diagnostics: player 1's animation modes (the first few changes) */
            static int last = -99, logged;
            if (s->plAnim[0].mode != last && logged < 40) {
                last = s->plAnim[0].mode;
                logged++;
                log_printf("interp: player 1 animation mode %d (keyframes %d %d, blend %.2f)", last,
                           s->plAnim[0].k0, s->plAnim[0].k1, s->plAnim[0].f01);
            }
        }
    }
    n = OBJ_COUNT;
    if (n > MAXOBJ) n = MAXOBJ;
    if (n < 0) n = 0;
    for (i = 0; i < n; i++) {
        s->obj[i].at = OBJ_LIST[i];
        if (s->obj[i].at) {
            BYTE *at = s->obj[i].at;
            Anim *an = &s->obj[i].anim;
            get_pose(&s->obj[i].pose, (UINT_PTR)at, (UINT_PTR)at + 0x18);
            s->obj[i].sig = *(DWORD *)(at + 0x20);
            an->st = *(BYTE **)(at + 0xC);
            if (an->st) {
                an->k0 = *(int *)(an->st + 0xE0);
                an->k1 = *(int *)(an->st + 0xE4);
                an->f = *(float *)(an->st + 0x3C);
            }
        }
    }
    s->nobj = n;
    for (i = 0; i < NPOOLS; i++) {
        const PoolDef *d = &k_pools[i];
        int k;
        for (k = 0; k < d->count; k++) {
            UINT_PTR r = d->base + (UINT_PTR)k * d->stride;
            PoolPose *pp = &s->pool[i][k];
            pp->live = rd(r + d->live, d->livesize) != 0;
            if (pp->live) {
                pp->sig = rd(r + d->sig, d->sigsize);
                pool_get(pp, r, d);
            }
        }
    }
}

/* The pose of the object at `at` in snapshot s, if it was the same object then (records are reused
 * for other objects: the +0x20 field must match, and the pose be near where it is now). hint:
 * where to start looking (the list keeps its order). */
static const ObjPose *find_obj(const Snap *s, BYTE *at, DWORD sig, const Pose *now, int *hint)
{
    int k, n = s->nobj, i;
    for (k = 0; k < n; k++) {
        int j = (*hint + k) % n;
        if (s->obj[j].at == at) {
            if (s->obj[j].sig != sig)
                return NULL;
            for (i = 0; i < 3; i++) {
                float d = s->obj[j].pose.p[i] - now->p[i];
                if (d > 600.0f || d < -600.0f)
                    return NULL;
            }
            *hint = j + 1;
            return &s->obj[j];
        }
    }
    return NULL;
}

static int allowed(void)
{
    return DEMO_MODE == 0 && NETWORK == 0 && TWO_PASS == 0 && PAUSED == 0;
}

static double g_msOffset;           /* logic clock ms - QPC ms */
static double g_msTarget;           /* where the offset is heading (corrections are eased in) */

/* Diagnostics for stutter that doesn't show as a lower frame rate: what moment each frame shows
 * (it should move on by exactly the time between frames), the logic batches, the delay and clock
 * adjustments, and running out of states to show. Summed every 5 seconds; single events logged
 * as "hitch:" lines (a few per 5 s). */
static struct {
    double show, prevShow;          /* the moment shown by this frame and the last */
    double rawT, past;              /* t before clamping; ms past the newest state */
    int haveShow, prevValid;
    int batches, batchMin, batchMax, batchSum, bucket[5]; /* <20, <35, <50, <70, more ms */
    int delayUps; double delayUpMax;
    int offsetMoves; double offsetSum;
    int starved, early;             /* frames past the newest state / before the oldest */
    int jumps, backwards, events; double devMax;
    double gapAvg; int slow15, slow20; /* frames 1.5x / 2x the average gap */
    int lastBatch; double lastDelayUp, lastOffset;
} g_dg;

static void diag_reset(void)
{
    double avg = g_dg.gapAvg, prev = g_dg.prevShow, show = g_dg.show;
    int have = g_dg.haveShow, lb = g_dg.lastBatch, pv = g_dg.prevValid;
    memset(&g_dg, 0, sizeof g_dg);
    g_dg.gapAvg = avg; g_dg.prevShow = prev; g_dg.show = show; g_dg.haveShow = have; g_dg.lastBatch = lb; g_dg.prevValid = pv;
    g_dg.batchMin = 1 << 30;
}

static double timer_res_ms(void)
{
    typedef LONG (NTAPI *QTR)(PULONG, PULONG, PULONG);
    static QTR q;
    ULONG mn, mx, cur;
    if (!q)
        q = (QTR)(void *)GetProcAddress(GetModuleHandleA("ntdll.dll"), "NtQueryTimerResolution");
    if (!q || q(&mn, &mx, &cur) != 0)
        return -1;
    return cur / 10000.0;
}

/* Frame statistics, written to invaluable.log every 5 seconds of play. */
static LARGE_INTEGER g_statStart, g_statLast;
static int g_statFrames;
static double g_statWorst, g_statRender, g_statSwap;

static void stats_render(LARGE_INTEGER r0)
{
    LARGE_INTEGER q;
    QueryPerformanceCounter(&q);
    g_statRender += (double)(q.QuadPart - r0.QuadPart) * 1000.0 / g_freq.QuadPart;
}

/* A long gap between two frames: where the time went, whether this thread was running at all (if not, it
   was held up from outside: the disk, memory being swapped, another program), and the memory in use. */
static double thread_cpu_ms(void)
{
    FILETIME c, e, k, u;
    if (!GetThreadTimes(GetCurrentThread(), &c, &e, &k, &u))
        return 0;
    return ((((unsigned long long)k.dwHighDateTime << 32) | k.dwLowDateTime) +
            (((unsigned long long)u.dwHighDateTime << 32) | u.dwLowDateTime)) / 10000.0;
}

static void memory_text(char *out, size_t n)
{
    typedef struct { DWORD cb, faults; SIZE_T peakWs, ws, a, b, c, d, pagefile, peakPagefile; } Pmc;
    typedef BOOL(WINAPI * PmiFn)(HANDLE, Pmc *, DWORD);
    static PmiFn pmi;
    static int looked;
    MEMORYSTATUSEX m;
    Pmc p;
    memset(&m, 0, sizeof m);
    memset(&p, 0, sizeof p);
    m.dwLength = sizeof m;
    p.cb = sizeof p;
    if (!looked) {
        looked = 1;
        pmi = (PmiFn)(void *)GetProcAddress(GetModuleHandleA("kernel32.dll"), "K32GetProcessMemoryInfo");
    }
    GlobalMemoryStatusEx(&m);
    if (pmi)
        pmi(GetCurrentProcess(), &p, sizeof p);
    snprintf(out, n, "computer: %lu of %lu MB free; game: %lu MB in memory, %lu MB allocated, %lu MB of addresses free",
             (unsigned long)(m.ullAvailPhys >> 20), (unsigned long)(m.ullTotalPhys >> 20), (unsigned long)(p.ws >> 20),
             (unsigned long)(p.pagefile >> 20), (unsigned long)(m.ullAvailVirtual >> 20));
}

static void stall_check(double gap, double render, double swap)
{
    static double lastCpu;
    static int n;
    double cpu = thread_cpu_ms();
    if (gap > 50.0 && lastCpu > 0 && n < 60) {
        char mem[200];
        n++;
        memory_text(mem, sizeof mem);
        log_printf("stall %d: %.0f ms between frames: drawing %.0f, flip and wait %.0f, the rest (game logic) %.0f; "
                   "this thread was running for %.0f of it; %s", n, gap, render, swap, gap - render - swap,
                   cpu - lastCpu, mem);
    }
    lastCpu = cpu;
}

static void stats_frame(LARGE_INTEGER s0)
{
    static double lastRender, lastSwap;
    static int memCount;
    LARGE_INTEGER q;
    double gap, el;
    QueryPerformanceCounter(&q);
    g_statSwap += (double)(q.QuadPart - s0.QuadPart) * 1000.0 / g_freq.QuadPart;
    if (!g_statStart.QuadPart || (double)(q.QuadPart - g_statLast.QuadPart) / g_freq.QuadPart > 0.5) {
        g_statStart = q; /* (re)start after a break (menu, loading) */
        g_statLast = q;
        g_statFrames = 0;
        g_statWorst = g_statRender = g_statSwap = 0;
        g_dg.haveShow = g_dg.prevValid = 0;
        g_dg.gapAvg = 0;
        lastRender = lastSwap = 0;
        diag_reset();
        return;
    }
    gap = (double)(q.QuadPart - g_statLast.QuadPart) * 1000.0 / g_freq.QuadPart;
    if (gap > g_statWorst)
        g_statWorst = gap;
    stall_check(gap, g_statRender - lastRender, g_statSwap - lastSwap);
    lastRender = g_statRender;
    lastSwap = g_statSwap;
    if (g_dg.gapAvg > 0) {
        if (gap > g_dg.gapAvg * 1.5) g_dg.slow15++;
        if (gap > g_dg.gapAvg * 2.0) g_dg.slow20++;
        g_dg.gapAvg += (gap - g_dg.gapAvg) * 0.02;
    } else {
        g_dg.gapAvg = gap;
    }
    if (g_dg.haveShow && g_dg.prevValid) {
        /* the moment shown should move on by the time between frames */
        double step = g_dg.show - g_dg.prevShow, dev = step - gap;
        if (dev < 0) dev = -dev;
        if (dev > g_dg.devMax) g_dg.devMax = dev;
        if (step < 0) g_dg.backwards++;
        if (dev > 3.0) {
            g_dg.jumps++;
            if (g_dg.events++ < 6)
                log_printf("hitch: frame %.1f ms after the last, shown moment moved %.1f ms (t %.2f%s, "
                           "%.0f ms behind, last batch %d ms%s%s)", gap, step, g_dg.rawT,
                           g_dg.rawT > 1 ? ": past the newest state" : g_dg.rawT < 0 ? ": before the oldest" : "",
                           g_delay, g_dg.lastBatch,
                           g_dg.lastDelayUp > 0 ? ", delay just grew" : "", g_dg.lastOffset != 0 ? ", clock just adjusted" : "");
        }
    }
    g_dg.prevShow = g_dg.show;
    g_dg.prevValid = g_dg.haveShow;
    g_dg.lastDelayUp = g_dg.lastOffset = 0;
    g_statLast = q;
    g_statFrames++;
    el = (double)(q.QuadPart - g_statStart.QuadPart) / g_freq.QuadPart;
    if (el >= 5.0) {
        log_printf("frames: %.1f per second, slowest %.1f ms; per frame: game drawing %.1f ms, "
                   "flip and wait %.1f ms; showing %.0f ms behind (learnt margin %.1f ms)",
                   g_statFrames / el, g_statWorst, g_statRender / g_statFrames, g_statSwap / g_statFrames, g_delay,
                   g_margin);
        {
            extern void gl_take_stats(int *, int *, int *, double *, double *, int *, double *);
            int dr, tr, tu, lu;
            double tp, tm, lm, f = g_statFrames > 0 ? g_statFrames : 1;
            gl_take_stats(&dr, &tr, &tu, &tp, &tm, &lu, &lm);
            log_printf("  renderer, per frame: %.0f draw calls, %.0f triangles; textures sent to the card %.1f "
                       "(%.0f thousand pixels, %.2f ms); 2D layer sent %.2f times (%.2f ms)",
                       dr / f, tr / f, tu / f, tp / f / 1000.0, tm / f, lu / f, lm / f);
        }
        log_printf("  timing: frames 1.5x/2x the usual gap %d/%d; shown moment off by >3 ms %d times "
                   "(worst %.1f ms, backwards %d); past the newest state %d, before the oldest %d",
                   g_dg.slow15, g_dg.slow20, g_dg.jumps, g_dg.devMax, g_dg.backwards, g_dg.starved, g_dg.early);
        log_printf("  logic: %d batches, %d-%d ms (avg %.1f; <20 %d, 20-35 %d, 35-50 %d, 50-70 %d, more %d); "
                   "delay grew %d times (most %.1f ms); clock adjusted %d times (%.2f ms); timer %.2f ms",
                   g_dg.batches, g_dg.batches ? g_dg.batchMin : 0, g_dg.batchMax,
                   g_dg.batches ? (double)g_dg.batchSum / g_dg.batches : 0.0,
                   g_dg.bucket[0], g_dg.bucket[1], g_dg.bucket[2], g_dg.bucket[3], g_dg.bucket[4],
                   g_dg.delayUps, g_dg.delayUpMax, g_dg.offsetMoves, g_dg.offsetSum, timer_res_ms());
        if (memCount++ % 6 == 0) { /* every half minute */
            char mem[200];
            memory_text(mem, sizeof mem);
            log_printf("  memory: %s", mem);
        }
        diag_reset();
        g_statStart = q;
        g_statFrames = 0;
        g_statWorst = g_statRender = g_statSwap = 0;
        lastRender = lastSwap = 0;
    }
}

static double now_ms(void)
{
    LARGE_INTEGER q;
    QueryPerformanceCounter(&q);
    return (double)q.QuadPart * 1000.0 / g_freq.QuadPart + g_msOffset;
}

/* the random number states: the C library's rand (in the game's image) and the game's tables */
static DWORD g_rngStart[3], g_rngEnd[3];
static int g_rngHave;
static void rng_save(DWORD *o)
{
    o[0] = *(volatile DWORD *)0x4CC5B4;
    o[1] = *(volatile DWORD *)0x1EE2ECC;
    o[2] = *(volatile DWORD *)0x1EE2EC0;
}
static void rng_load(const DWORD *o)
{
    *(volatile DWORD *)0x4CC5B4 = o[0];
    *(volatile DWORD *)0x1EE2ECC = o[1];
    *(volatile DWORD *)0x1EE2EC0 = o[2];
}

/* The terrain drawing (0x414C70) also moves per-point state on each frame it draws: the shimmer
 * (0x1DAC9A0, stepping towards 0x1D16340 and bouncing) and the dynamic light grid (pointer at
 * 0x1DBCE0C, 3 bytes a point, fading each frame). Like the random numbers, every frame between
 * two logic steps starts from the same state, so they move at the game's own rate. */
#define GRID_PTS 0x10000
static BYTE g_gridStart[GRID_PTS * 5], g_gridEnd[GRID_PTS * 5];
static void grid_copy(BYTE *buf, int save)
{
    BYTE *light = *(BYTE *volatile *)0x1DBCE0C;
    BYTE *part[3];
    size_t len[3] = { GRID_PTS, GRID_PTS, GRID_PTS * 3 };
    int i;
    part[0] = (BYTE *)0x1DAC9A0;
    part[1] = (BYTE *)0x1D16340;
    part[2] = light;
    for (i = 0; i < 3; i++) {
        if (!part[i])
            continue;
        if (save)
            memcpy(buf, part[i], len[i]);
        else
            memcpy(part[i], buf, len[i]);
        buf += len[i];
    }
}

static void __cdecl wait_hook(void)
{
    double show, t;
    const Snap *A, *B;
    float wipe;
    Pose save[4], tmp;
    int *plSeq[2];
    float plBlend[2];
    int plSet[2];
    int plK0[2], plK1[2], plSet01[2];
    float plF01[2];
    static Pose objSave[MAXOBJ];
    static BYTE *objAt[MAXOBJ];  /* the records changed, for putting the real poses back */
    static Anim animSave[MAXOBJ];
    int nset = 0;
    int i, n, a, b, hintA = 0, hintB = 0;
    if (FRAME_COUNTER != g_lastFrame) {
        /* first call after a new pass and its logic steps */
        int clk = LOGIC_CLOCK;
        if (FRAME_COUNTER != g_lastFrame + 1 || (g_nsnap && clk < g_snap[g_head].clk) ||
            (g_nsnap && clk - g_snap[g_head].clk > 250))
            g_nsnap = 0; /* a break (new level, menu, the in-game options): start again. A jump of
                            the logic's clock of over 250 ms (time spent in the in-game options menu)
                            counts too, or it would be taken as one long batch and the pictures
                            held that far behind for minutes. */
        if (g_nsnap) {
            int batch = clk - g_snap[g_head].clk, mx = 0;
            g_batch[g_nbatch++ & 7] = batch;
            for (i = 0; i < 8 && i < g_nbatch; i++)
                if (g_batch[i] > mx) mx = g_batch[i];
            /* far enough behind to always lie between two states; grow at once, shrink slowly */
            g_delayMin = mx + 4 + g_margin;
            if (g_delayMin > g_delay) {
                double up = g_delayMin - g_delay;
                g_dg.delayUps++;
                if (up > g_dg.delayUpMax) g_dg.delayUpMax = up;
                g_dg.lastDelayUp = up;
                g_delay = g_delayMin;
            }
            g_dg.batches++;
            g_dg.batchSum += batch;
            if (batch < g_dg.batchMin) g_dg.batchMin = batch;
            if (batch > g_dg.batchMax) g_dg.batchMax = batch;
            g_dg.bucket[batch < 20 ? 0 : batch < 35 ? 1 : batch < 50 ? 2 : batch < 70 ? 3 : 4]++;
            g_dg.lastBatch = batch;
        }
        g_lastFrame = FRAME_COUNTER;
        capture(clk);
        rng_save(g_rngStart);
        g_rngHave = 0;
        {
            /* Line the QPC clock up with the logic's own clock. The logic's time (clk) is never
               ahead of the real time it was reached at, and it lags by up to about 30 ms
               (15 ms steps on GetTickCount, which itself moves every 15.6 ms), so the largest
               clk - QPC over the last second or so is the closest line-up. A rolling window, so
               one bad reading ages out: before, this followed GetTickCount and could only ever
               move later, so a single late reading (the thread held up between the two clock
               reads) left frames timed ahead of the logic for the rest of the session, running
               out of states (judder) however long the delay. */
            static double win[64];
            static int nwin;
            double e = (double)clk - (now_ms() - g_msOffset), mx;
            int k, n;
            if (nwin && g_nsnap <= 1)
                nwin = 0; /* a break: the logic's clock may have been reset */
            win[nwin++ & 63] = e;
            n = nwin < 64 ? nwin : 64;
            mx = win[0];
            for (k = 1; k < n; k++)
                if (win[k] > mx) mx = win[k];
            if (g_msOffset < -1e17) {
                g_msOffset = g_msTarget = mx; /* the first time: at once */
            } else if (mx > g_msTarget + 1.0 || mx < g_msTarget - 1.0) {
                g_dg.offsetMoves++;
                g_dg.offsetSum += mx - g_msTarget;
                g_msTarget = mx; /* eased in (below), so the picture doesn't jump */
            }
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
    if (g_delay > g_delayMin) {
        /* back towards the smallest safe delay. Far above it (more than 25 ms: after the long
           first steps of a level), a 64th of the gap a frame, at most 0.5 ms, down to 25 ms over;
           otherwise 0.02 ms a frame. (Not fast all the way: the smallest safe delay drops by
           15 ms whenever a double-length logic step leaves the last 8, and they come about every
           25 steps, so a fast settle went down and back up twice a second, a visible hitch.) */
        double gap = g_delay - g_delayMin, step = 0.02;
        if (gap > 25.0) {
            step = (gap - 25.0) / 64;
            if (step < 0.02) step = 0.02;
            if (step > 0.5) step = 0.5;
        }
        g_delay -= step;
        if (g_delay < g_delayMin) g_delay = g_delayMin;
    }
    if (g_margin > 0) {
        g_margin -= 0.002; /* about 1 ms every 4 s at 120 frames a second */
        if (g_margin < 0) g_margin = 0;
    }
    if (g_msOffset != g_msTarget) {
        /* clock corrections eased in at 0.25 ms a frame (the picture runs 3% fast or slow for a
           moment) */
        double step = g_msTarget - g_msOffset, lim = 0.25;
        /* large corrections (level start) faster: an eighth of the gap a frame */
        if (fabs(step) / 8 > lim) lim = fabs(step) / 8;
        if (lim > 2.0) lim = 2.0;
        if (step > lim) step = lim;
        if (step < -lim) step = -lim;
        g_msOffset += step;
        g_dg.lastOffset = step;
    }

    /* the two states either side of the moment shown */
    show = now_ms() - g_delay;
    b = g_head;
    a = b;
    for (i = 1; i < g_nsnap; i++) {
        int k = (g_head - i + NSNAP) % NSNAP;
        a = k;
        if (g_snap[k].clk <= show)
            break;
        b = k;
    }
    A = &g_snap[a];
    B = &g_snap[b];
    if (!g_nsnap)
        return;
    t = B->clk > A->clk ? (show - A->clk) / (double)(B->clk - A->clk) : 1.0;
    g_dg.rawT = t;
    if (show > g_snap[g_head].clk) {
        g_dg.starved++;
        if (g_nsnap >= 3 && g_margin < 40 && fabs(g_msTarget - g_msOffset) < 2.0) {
            /* (not while a clock correction is still being eased in: running short then is the
               correction's doing, not a sign the delay is too small) */
            /* ran out of states: show a little further back from now on */
            g_margin += 0.5;
            g_delay += 0.5;
            g_delayMin += 0.5;
        }
    }
    if (t < 0) g_dg.early++;
    g_dg.show = show;
    g_dg.haveShow = 1;
    if (t < 0) t = 0;
    if (t > 1) t = 1;

    /* put the in-between poses in, render, put the real ones back */
    get_pose(&save[0], CAM_P, CAM_A);
    get_pose(&save[1], CAM2_P, CAM2_A);
    get_pose(&save[2], PL_P(0), PL_A(0));
    get_pose(&save[3], PL_P(1), PL_A(1));
    lerp_pose(&tmp, &A->cam, &B->cam, (float)t);
    if (g_camSmooth)
        cam_smooth(&tmp, show);
    put_pose(&tmp, CAM_P, CAM_A);
    lerp_pose(&tmp, &A->cam2, &B->cam2, (float)t);
    put_pose(&tmp, CAM2_P, CAM2_A);
    wipe = hud2d_wipe();
    if (wipe > 0 && A->wipe > 0 && B->wipe > 0)
        hud2d_wipe_show(A->wipe + (B->wipe - A->wipe) * (float)t);
    for (i = 0; i < 2; i++) {
        const PlAnim *aa = &A->plAnim[i], *ab = &B->plAnim[i];
        lerp_pose(&tmp, &A->pl[i], &B->pl[i], (float)t);
        put_pose(&tmp, PL_P(i), PL_A(i));
        plSeq[i] = (int *)PL_SEQ(i);
        plBlend[i] = PL_BLEND(i);
        plSet[i] = 0;
        plK0[i] = PL_K0(i);
        plK1[i] = PL_K1(i);
        plF01[i] = PL_F01(i);
        plSet01[i] = 0;
        if ((aa->mode == 0 || aa->mode == 1) && ab->mode == aa->mode && PL_MODE(i) == aa->mode &&
            aa->k0 >= 0 && aa->k0 < 10 && ab->k0 >= 0 && ab->k0 < 10 &&
            aa->k1 == (aa->k0 + 1) % 10 && ab->k1 == (ab->k0 + 1) % 10 &&
            aa->f01 >= 0 && aa->f01 < 100 && ab->f01 >= 0 && ab->f01 < 100) {
            /* The walk/run cycle (game_UpdatePlayers): 10 keyframes, +0x44 the phase between the
               current and next, 0..100 (not 0..1); several keyframes can pass in one batch. The
               position in the cycle, 0..1000, is interpolated the short way round. */
            float pa = aa->k0 * 100.0f + aa->f01, pb = ab->k0 * 100.0f + ab->f01, d = pb - pa, g;
            int k;
            if (d > 500.0f) d -= 1000.0f;
            if (d < -500.0f) d += 1000.0f;
            if (d > -400.0f && d < 400.0f) {
                g = pa + d * (float)t;
                if (g < 0) g += 1000.0f;
                if (g >= 1000.0f) g -= 1000.0f;
                k = (int)(g / 100.0f);
                if (k > 9) k = 9;
                PL_K0(i) = k;
                PL_K1(i) = (k + 1) % 10;
                PL_F01(i) = g - k * 100.0f;
                plSet01[i] = 1;
            }
        }
        if (aa->mode == 7 && ab->mode == 7 && PL_MODE(i) == 7 && aa->seq && ab->seq) {
            /* A sequence (game_UpdatePlayers, 0x41EF5C): 20-byte entries {key, next key, blend step,
               steps}; +0x50 counts up by the step each logic step, from 0 to step x steps. */
            float fa = (float)(aa->seq[2] * aa->seq[3]);
            if (fa > 0 && aa->f >= 0 && aa->f <= fa && ab->f >= 0) {
                if (ab->seq == aa->seq && ab->f >= aa->f) {
                    PL_BLEND(i) = aa->f + (ab->f - aa->f) * (float)t;
                    PL_SEQ(i) = ab->seq;
                    plSet[i] = 1;
                } else if (ab->seq == aa->seq + 5) { /* moved on one entry */
                    float g = aa->f + (ab->f + fa - aa->f) * (float)t;
                    PL_SEQ(i) = g < fa ? aa->seq : ab->seq;
                    PL_BLEND(i) = g < fa ? g : g - fa;
                    plSet[i] = 1;
                }
            }
        }
    }
    n = OBJ_COUNT;
    if (n > MAXOBJ) n = MAXOBJ;
    for (i = 0; i < n; i++) {
        BYTE *at = OBJ_LIST[i];
        const ObjPose *pa, *pb;
        if (!at)
            continue;
        get_pose(&objSave[i], (UINT_PTR)at, (UINT_PTR)at + 0x18);
        pb = find_obj(B, at, *(DWORD *)(at + 0x20), &objSave[i], &hintB);
        if (!pb)
            continue; /* not the same object at the moment shown (or newer): leave it */
        pa = find_obj(A, at, *(DWORD *)(at + 0x20), &objSave[i], &hintA);
        if (pa)
            lerp_pose(&tmp, &pa->pose, &pb->pose, (float)t);
        else
            tmp = pb->pose;
        objSave[nset] = objSave[i];
        animSave[nset].st = NULL;
        {
            /* the animation, if the object is in the middle of one in both states */
            BYTE *st = *(BYTE **)(at + 0xC);
            const Anim *aa = pa ? &pa->anim : NULL, *ab = &pb->anim;
            if (st && aa && aa->st == st && ab->st == st && aa->k0 >= 0 && ab->k0 >= 0 &&
                aa->f >= 0 && aa->f <= 100.0f && ab->f >= 0 && ab->f <= 100.0f) {
                /* the blend runs 0..100 (0x448900 scales it by 0.01; obj_SetAnimation tests > 49) */
                int k0 = -1, k1 = -1;
                float f = 0;
                if (aa->k0 == ab->k0 && aa->k1 == ab->k1 && ab->f >= aa->f) {
                    k0 = ab->k0; k1 = ab->k1; f = aa->f + (ab->f - aa->f) * (float)t;
                } else if (aa->k1 == ab->k0) { /* moved on to the next pair of keyframes */
                    float g = aa->f + (ab->f + 100.0f - aa->f) * (float)t;
                    if (g < 100.0f) { k0 = aa->k0; k1 = aa->k1; f = g; }
                    else { k0 = ab->k0; k1 = ab->k1; f = g - 100.0f; }
                }
                if (k0 >= 0) {
                    animSave[nset].st = st;
                    animSave[nset].k0 = *(int *)(st + 0xE0);
                    animSave[nset].k1 = *(int *)(st + 0xE4);
                    animSave[nset].f = *(float *)(st + 0x3C);
                    *(int *)(st + 0xE0) = k0;
                    *(int *)(st + 0xE4) = k1;
                    *(float *)(st + 0x3C) = f;
                }
            }
        }
        objAt[nset++] = at;
        put_pose(&tmp, (UINT_PTR)at, (UINT_PTR)at + 0x18);
    }

    /* the fixed tables: the same thing must be in the slot in both states and now */
    {
        static PoolPose poolSave[NPOOLS][POOLMAX];
        PoolPose cur;
        static BYTE poolSet[NPOOLS][POOLMAX];
        int pi, k;
        for (pi = 0; pi < NPOOLS; pi++) {
            const PoolDef *d = &k_pools[pi];
            for (k = 0; k < d->count; k++) {
                UINT_PTR r = d->base + (UINT_PTR)k * d->stride;
                const PoolPose *pa = &A->pool[pi][k], *pb = &B->pool[pi][k];
                DWORD sig;
                poolSet[pi][k] = 0;
                if (!pb->live || !pa->live || !rd(r + d->live, d->livesize))
                    continue;
                sig = rd(r + d->sig, d->sigsize);
                if (pa->sig != sig || pb->sig != sig)
                    continue;
                pool_get(&poolSave[pi][k], r, d);
                cur = poolSave[pi][k];
                lerp_far(&cur.pose, &pa->pose, &pb->pose, (float)t, d->maxstep);
                {
                    int e;
                    for (e = 0; e < d->nex; e++)
                        cur.ex[e] = pa->ex[e] + (pb->ex[e] - pa->ex[e]) * (float)t;
                }
                pool_put(&cur, r, d);
                poolSet[pi][k] = 1;
            }
        }
        {
        LARGE_INTEGER r0;
        QueryPerformanceCounter(&r0);
        /* the frame render draws random things (fire light flicker, sparks): every frame between two
           logic steps uses the same random numbers, so they change at the game's own rate, as they
           did when it drew one frame per step, and the game's random sequences stay as they were */
        if (g_rngHave) {
            rng_load(g_rngStart);
            grid_copy(g_gridStart, 0);
        } else {
            grid_copy(g_gridStart, 1);
        }
        frame_render(2);
        if (g_rngHave) {
            rng_load(g_rngEnd);
            grid_copy(g_gridEnd, 0);
        } else {
            rng_save(g_rngEnd);
            grid_copy(g_gridEnd, 1);
            g_rngHave = 1;
        }
        end_scene();
        cutscene_bars();
        stats_render(r0);
    }
        for (pi = 0; pi < NPOOLS; pi++) {
            const PoolDef *d = &k_pools[pi];
            for (k = 0; k < d->count; k++)
                if (poolSet[pi][k]) {
                    UINT_PTR r = d->base + (UINT_PTR)k * d->stride;
                    pool_put(&poolSave[pi][k], r, d);
                }
        }
    }
    {
        LARGE_INTEGER s0;
        QueryPerformanceCounter(&s0);
        gl_extra_frame(1);
        flip();
        gl_extra_frame(0);
        stats_frame(s0);
    }

    /* by record, not by list slot: the frame render rebuilds the list (from the camera) */
    for (i = nset - 1; i >= 0; i--) { /* backwards, in case two records share a state block */
        put_pose(&objSave[i], (UINT_PTR)objAt[i], (UINT_PTR)objAt[i] + 0x18);
        if (animSave[i].st) {
            *(int *)(animSave[i].st + 0xE0) = animSave[i].k0;
            *(int *)(animSave[i].st + 0xE4) = animSave[i].k1;
            *(float *)(animSave[i].st + 0x3C) = animSave[i].f;
        }
    }
    if (wipe > 0)
        hud2d_wipe_show(wipe);
    put_pose(&save[0], CAM_P, CAM_A);
    put_pose(&save[1], CAM2_P, CAM2_A);
    put_pose(&save[2], PL_P(0), PL_A(0));
    put_pose(&save[3], PL_P(1), PL_A(1));
    for (i = 0; i < 2; i++) {
        if (plSet[i]) {
            PL_SEQ(i) = plSeq[i];
            PL_BLEND(i) = plBlend[i];
        }
        if (plSet01[i]) {
            PL_K0(i) = plK0[i];
            PL_K1(i) = plK1[i];
            PL_F01(i) = plF01[i];
        }
    }
    QueryPerformanceCounter(&g_lastExtra);
}

void interp_install(int max_fps)
{
    g_camSmooth = 2; /* (set from [game] camera_smoothing by the options menu at start) */
    QueryPerformanceFrequency(&g_freq);
    g_msOffset = -1e18;
    g_minGap = max_fps > 0 ? 1.0 / max_fps : 0.0;
    g_waitHook = wait_hook;
    log_printf("gfx: in-between frames on ([gfx] interpolate)%s", max_fps > 0 ? "" : ", paced by vsync");
}

/* The options menu: motion smoothing on or off, and the frame rate cap, while the game runs. */
void interp_enable(int on)
{
    if (on && !g_waitHook) {
        if (!g_freq.QuadPart)
            QueryPerformanceFrequency(&g_freq);
        g_msOffset = -1e18;
        g_waitHook = wait_hook;
    } else if (!on) {
        g_waitHook = NULL;
    }
    log_printf("gfx: in-between frames %s (options menu)", on ? "on" : "off");
}

void interp_set_max_fps(int max_fps)
{
    g_minGap = max_fps > 0 ? 1.0 / max_fps : 0.0;
}
