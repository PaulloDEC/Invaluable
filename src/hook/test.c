/* Invaluable - demo-replay test mode and per-tick state fingerprints. See test.h.
 *
 * How demos work in the original (traced in stage 4):
 *   - misc\game<N>.rec holds 2 players x 50,000 ticks of 16-bit control bits
 *     (up, down, left, right, fire1-6). The first word doubles as the length in ticks.
 *   - g_demoMode (0x49B834): 0 = normal, 1 = recording, 2 = playback.
 *   - Demos always run 3 fixed logic sub-steps per tick (obj_UpdateAll runs 3 times), so
 *     replaying the same input gives the same game whatever the frame rate.
 *   - -timedemo sets g_frameMode = 2 (no frame limiter), g_timedemoActive = 1 and the start
 *     level to 31; game_StartArcade then plays misc\game31.rec, and WinMain writes
 *     timedemo.txt and exits when the demo ends. Test mode sets the same three values,
 *     with any level that has a recording.
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>
#include "hook.h"
#include "log.h"
#include "test.h"
#include "probes.h"
#include "../game/globals.h"

/* --- globals used here (see docs/NOTES.md, stage 4) --- */
#define g_frameMode       GVAR(uint8_t, 0x536AB0)  /* 1 = -nolimit, 2 = timedemo */
#define g_timedemoActive  GVAR(int32_t, 0x536A4C)
#define g_startLevel      GVAR(int32_t, 0x4A2D34)
#define g_recordLevel     GVAR(int32_t, 0x536A74)  /* set by -videotape*: record a demo of this level */
#define g_skipFrontend    GVAR(int32_t, 0x536AD0)  /* set with it: go straight to the level, exit after */

static int g_fpTiming; /* INVALUABLE_FPTIMING: add frame time and demo mode to fingerprints */
#define g_tickCounter     GVAR(uint32_t, 0x1C0BA40) /* +1 per obj_UpdateAll call */
#define g_demoTick        GVAR(uint32_t, 0x531A44)
#define g_rngIndexDemo    GVAR(uint32_t, 0x1EE2EC0) /* random-table index used in demo modes */
#define g_rngIndex        GVAR(uint32_t, 0x1EE2ECC) /* random-table index used otherwise */
#define g_objCount        GVAR(int32_t, 0x1C0A6C4)
#define g_objList         GARR(uint8_t *, 0x1BC1BE0)
#define g_players         GARR(uint8_t, 0x1C6EB58)  /* 2 records x 0x20E bytes */

#define ORIG_app_PumpMessages 0x4415B0u
#define PROBE_CALL_SITE       0x422DBBu /* call app_PumpMessages, once per tick in the level loop */

static FILE *g_fp;
static unsigned g_lines;
static long g_breakTick = -1;
static int g_broken;
static DWORD g_inputTimeAtStart;  /* GetLastInputInfo when fingerprinting began (0 = not yet) */
static int g_inputSeen, g_focusLost;

int test_env_int(const char *name, int def)
{
    char buf[32];
    DWORD n = GetEnvironmentVariableA(name, buf, sizeof buf);
    if (n == 0 || n >= sizeof buf)
        return def;
    return atoi(buf);
}

static uint32_t fnv(uint32_t h, const void *p, size_t n)
{
    const uint8_t *b = (const uint8_t *)p;
    while (n--) {
        h ^= *b++;
        h *= 16777619u;
    }
    return h;
}

#define FNV_INIT 2166136261u
#define OBJ_BYTES 0x70 /* position, angles, flags, timers: fields up to +0x6C are known */

static void probe(void)
{
    uint32_t hobj = FNV_INIT, hplr, hcam;
    int i, n = g_objCount;

    if (n > 4096) /* not inside a level yet */
        n = 0;
    for (i = 0; i < n; i++) {
        const uint8_t *o = g_objList[i];
        if (o && !IsBadReadPtr(o, OBJ_BYTES))
            hobj = fnv(hobj, o, OBJ_BYTES);
    }
    hplr = fnv(FNV_INIT, g_players, 2 * 0x20E);
    hcam = fnv(fnv(FNV_INIT, (const uint8_t *)g_camPos, 12), (const uint8_t *)g_camViewAngles, 8);

    /* Note any keyboard/mouse use or loss of focus during the run: either can get into the
     * game and make a run differ for reasons that have nothing to do with the code tested.
     * The notes are lines starting with '#', which demo_check.py reports as warnings. */
    {
        LASTINPUTINFO li;
        static int background = -1;
        if (background < 0)
            background = test_env_int("INVALUABLE_BACKGROUND", 0); /* the game can't get input: no notes */
        li.cbSize = sizeof li;
        if (!background && GetLastInputInfo(&li)) {
            if (!g_inputTimeAtStart)
                g_inputTimeAtStart = li.dwTime;
            else if (!g_inputSeen && li.dwTime != g_inputTimeAtStart) {
                g_inputSeen = 1;
                fprintf(g_fp, "# keyboard or mouse input at tick %u\n", g_demoTick);
            }
        }
        if (!background && !g_focusLost && GetForegroundWindow() != (HWND)g_hwnd && g_hwnd) {
            g_focusLost = 1;
            fprintf(g_fp, "# game window lost focus at tick %u\n", g_demoTick);
        }
    }

    fprintf(g_fp, "t=%u d=%u rng=%u/%u obj=%d:%08X plr=%08X cam=%08X",
            g_tickCounter, g_demoTick, g_rngIndexDemo, g_rngIndex, n, hobj, hplr, hcam);
    if (g_fpTiming) /* record_demo.py: frame time and mode, to see why a recording drifts */
        fprintf(g_fp, " dt=%d mode=%d", GVAR(int32_t, 0x1C6EA64), GVAR(int32_t, 0x49B834));
    fputc('\n', g_fp);
    if ((++g_lines & 255) == 0)
        fflush(g_fp);

    if (!g_broken && g_breakTick >= 0 && (long)g_demoTick >= g_breakTick) {
        g_rngIndexDemo += 1; /* deliberate fault: shifts every later random number */
        g_broken = 1;
        log_printf("test: deliberate fault injected at demo tick %u", g_demoTick);
    }
}

/* Replaces the per-tick call to app_PumpMessages: fingerprint first, then the original. */
static void tick_probe(void)
{
    if (g_fp)
        probe();
    probes_frame();
    ((void (*)(void))ORIG_app_PumpMessages)();
}

/* game_RunLevel's C version (stage 14) makes the same per-tick call through this pointer */
extern void (__cdecl *g_tickPumpHook)(void);
extern void (__cdecl *g_levelExitHook)(int reason);

/* Logs why game_RunLevel's C version left its loop, with every flag the exit tests read. */
static void __cdecl level_exit(int reason)
{
    log_printf("level loop exit %d at tick %u (demo tick %u): 546568=%d 532150=%d 532154=%d 5320C8=%d "
               "1C6EB68=%d 1C6ED76=%d 1C6EB88=%d 1C6EC7C=%d 1C6ED96=%d 5320AC=%d 129793B=%d 53211C=%d 532130=%d",
               reason, g_tickCounter, g_demoTick, GVAR(int32_t, 0x546568), GVAR(int32_t, 0x532150),
               GVAR(int32_t, 0x532154), GVAR(int32_t, 0x5320C8), GVAR(int32_t, 0x1C6EB68), GVAR(int32_t, 0x1C6ED76),
               GVAR(int32_t, 0x1C6EB88), GVAR(uint8_t, 0x1C6EC7C), GVAR(int32_t, 0x1C6ED96), GVAR(int32_t, 0x5320AC),
               GVAR(uint8_t, 0x129793B), GVAR(int32_t, 0x53211C), GVAR(int32_t, 0x532130));
}

static void patch_tick_call_site(void)
{
    g_tickPumpHook = tick_probe;
    static const uint8_t expect[5] = { 0xE8, 0xF0, 0xE7, 0x01, 0x00 };
    uint8_t call[5];
    int32_t rel;

    if (!hook_check_bytes(PROBE_CALL_SITE, expect, 5)) {
        log_printf("test: tick probe SKIPPED, unexpected bytes at call site");
        return;
    }
    rel = (int32_t)((uintptr_t)tick_probe - (PROBE_CALL_SITE + 5));
    call[0] = 0xE8;
    memcpy(&call[1], &rel, 4);
    hook_patch_bytes(PROBE_CALL_SITE, call, 5);
}

void test_init(const char *probes_path)
{
    g_levelExitHook = level_exit;
    char path[MAX_PATH];
    int demo = test_env_int("INVALUABLE_DEMO", -1);

    if (demo >= 0) {
        g_frameMode = 2;
        g_timedemoActive = 1;
        g_startLevel = demo;
        log_printf("test: playing misc\\game%d.rec as a timedemo", demo);
    }
    /* The game's own -videotape switches record only levels 30, 2, 3, 4 and 31. This records any
     * level the same way: straight into the level, Esc ends it, misc\game<N>.rec is written. */
    demo = test_env_int("INVALUABLE_RECORD", -1);
    if (demo > 0) {
        g_recordLevel = demo;
        g_skipFrontend = 1;
        log_printf("test: recording level %d to misc\\game%d.rec", demo, demo);
    }
    g_breakTick = test_env_int("INVALUABLE_BREAK", -1);
    g_fpTiming = test_env_int("INVALUABLE_FPTIMING", 0);

    if (GetEnvironmentVariableA("INVALUABLE_FPLOG", path, sizeof path) && path[0]) {
        g_fp = fopen(path, "w");
        if (g_fp)
            log_printf("test: writing fingerprints to %s", path);
        else
            log_printf("test: could not create %s", path);
    }
    if (probes_path)
        probes_init(probes_path);

    if (g_fp || probes_enabled())
        patch_tick_call_site();
}

void test_shutdown(void)
{
    probes_shutdown();
    if (g_fp) {
        fclose(g_fp);
        g_fp = NULL;
    }
}
