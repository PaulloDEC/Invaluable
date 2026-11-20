/* Invaluable - stage 4b "wishlist probes": logs timing, screen/projection values and
 * control input during normal play, to plan high-framerate, widescreen and modern controls.
 *
 * Turned on with [probes] log=1 in invaluable.ini; writes probes.log in the game folder.
 * Called once per frame from the tick-loop probe in test.c.
 */
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include "log.h"
#include "probes.h"
#include "../game/globals.h"

/* timing (game_RunLevel, see docs/NOTES.md stage 4b) */
#define g_frameDeltaMs    GVAR(int32_t, 0x1C6EA64)  /* elapsed ms, rounded down to 15 ms steps */
#define g_tickCounter     GVAR(uint32_t, 0x1C0BA40) /* +1 per obj_UpdateAll (logic sub-step) */
#define g_frameScaling    GVAR(int32_t, 0x536AD4)   /* config.txt FrameScaling */
#define g_demoMode        GVAR(int32_t, 0x49B834)
/* screen and projection */
#define g_screenW         GVAR(float, 0x49B7B8)
#define g_screenH         GVAR(float, 0x49B7BC)
#define g_configW         GVAR(float, 0x49B7C0)
#define g_configH         GVAR(float, 0x49B7C4)
#define g_projCentreX     GVAR(float, 0x20A9C4C)    /* set to screenW / 2 at level start */
#define g_projCentreY     GVAR(float, 0x20A9C38)    /* set to screenH / 2 */
#define g_projRecip       GARR(float, 0x1FA9C40)    /* per-depth scale used by cam_WorldToView */
/* input */
#define g_p0Controls      GARR(uint8_t, 0x1C6EB58 + 0x126) /* 10 control flags of player 1 */
#define g_mouseAccX       GVAR(int32_t, 0x129786C)
#define g_mouseAccY       GVAR(int32_t, 0x1297870)
#define g_mouseAccZ       GVAR(int32_t, 0x1297874)
#define g_mouseRawX       GVAR(int32_t, 0x12978C4)
#define g_mouseRawY       GVAR(int32_t, 0x12978C0)
#define g_mouseRawZ       GVAR(int32_t, 0x12978CC)

static FILE *g_pf;
static unsigned g_frame;
static uint32_t g_lastTick;
static uint8_t g_lastCtl[10];
static int32_t g_lastMouse[6];

void probes_init(const char *path)
{
    g_pf = fopen(path, "w");
    if (g_pf) {
        fprintf(g_pf, "# Invaluable probes. T = timing per frame, S = screen/projection, I = input change\n");
        log_printf("probes: writing %s", path);
    }
}

int probes_enabled(void)
{
    return g_pf != NULL;
}

void probes_frame(void)
{
    uint32_t tick;
    int32_t mouse[6];

    if (!g_pf)
        return;
    g_frame++;
    tick = g_tickCounter;

    /* timing: every frame for the first 3000 frames, then every 30th */
    if (g_frame <= 3000 || g_frame % 30 == 0)
        fprintf(g_pf, "T f=%u dt=%d steps=%u fs=%d demo=%d\n",
                g_frame, g_frameDeltaMs, tick - g_lastTick, g_frameScaling, g_demoMode);
    g_lastTick = tick;

    /* screen and projection: first frame and every 300th */
    if (g_frame == 1 || g_frame % 300 == 0)
        fprintf(g_pf, "S f=%u screen=%.1fx%.1f config=%.1fx%.1f centre=%.2f,%.2f recip[d11f]=%g recip[ffff]=%g recip[12edf]=%g\n",
                g_frame, g_screenW, g_screenH, g_configW, g_configH, g_projCentreX, g_projCentreY,
                g_projRecip[0xD11F], g_projRecip[0xFFFF], g_projRecip[0x12EDF]);

    /* input: whenever anything changes */
    mouse[0] = g_mouseRawX; mouse[1] = g_mouseRawY; mouse[2] = g_mouseRawZ;
    mouse[3] = g_mouseAccX; mouse[4] = g_mouseAccY; mouse[5] = g_mouseAccZ;
    if (memcmp(g_lastCtl, g_p0Controls, 10) || memcmp(g_lastMouse, mouse, sizeof mouse)) {
        const uint8_t *c = g_p0Controls;
        fprintf(g_pf, "I f=%u ctl=%d%d%d%d%d%d%d%d%d%d mouse_raw=%d,%d,%d mouse_acc=%d,%d,%d\n",
                g_frame, c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9],
                mouse[0], mouse[1], mouse[2], mouse[3], mouse[4], mouse[5]);
        memcpy(g_lastCtl, c, 10);
        memcpy(g_lastMouse, mouse, sizeof mouse);
    }
    if ((g_frame & 63) == 0)
        fflush(g_pf);
}

void probes_shutdown(void)
{
    if (g_pf) {
        fclose(g_pf);
        g_pf = NULL;
    }
}
