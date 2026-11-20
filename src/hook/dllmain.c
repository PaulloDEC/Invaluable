/* Invaluable - DLL entry point.
 *
 * Runs when go_start.exe loads smackw32.dll, before the game's WinMain:
 *   1. checks this is the expected go_start.exe build
 *   2. applies small patches (e.g. skip the broken CPU test)
 *   3. installs every hook that invaluable.ini doesn't turn off
 */
#include <stdio.h>
#include <string.h>
#include <windows.h>
#include "hook.h"
#include "log.h"
#include "test.h"

#ifndef INV_BUILD_ID
#define INV_BUILD_ID "local"
#endif

#define GAME_TIMESTAMP 0x3725BCD7u /* PE header timestamp of go_start.exe, 1999-04-27 */

static char g_dir[MAX_PATH];  /* folder containing this DLL, with trailing backslash */
static char g_ini[MAX_PATH];

static int ini_int(const char *section, const char *key, int def)
{
    return (int)GetPrivateProfileIntA(section, key, def, g_ini);
}

static int game_is_expected(void)
{
    const BYTE *base = (const BYTE *)GetModuleHandleA(NULL);
    const IMAGE_DOS_HEADER *dos = (const IMAGE_DOS_HEADER *)base;
    const IMAGE_NT_HEADERS32 *nt = (const IMAGE_NT_HEADERS32 *)(base + dos->e_lfanew);
    if ((uintptr_t)base != 0x400000)
        return 0;
    return nt->FileHeader.TimeDateStamp == GAME_TIMESTAMP;
}

/* The game's CPU test wrongly assumes 3DNow! on modern CPUs and crashes when 3D starts.
 * The re-release works around it by launching with -nocputest; this patch makes the
 * CPU test always skipped instead, so other switches (e.g. -timedemo) can be used.
 * 0x440853: jne -> jmp over the call to cpu_Detect. */
static void patch_nocputest(void)
{
    static const BYTE expect[1] = { 0x75 };
    static const BYTE patch[1] = { 0xEB };
    if (!hook_check_bytes(0x440853, expect, 1)) {
        log_printf("patch nocputest: SKIPPED, unexpected byte");
        return;
    }
    log_printf("patch nocputest: %s", hook_patch_bytes(0x440853, patch, 1) ? "applied" : "FAILED");
}

static void startup(HMODULE self)
{
    char logpath[MAX_PATH];
    char *slash;
    const HookDef *h;
    int total = 0, installed = 0, disabled = 0;

    GetModuleFileNameA(self, g_dir, MAX_PATH);
    slash = strrchr(g_dir, '\\');
    if (slash)
        slash[1] = 0;
    snprintf(g_ini, sizeof g_ini, "%sinvaluable.ini", g_dir);
    snprintf(logpath, sizeof logpath, "%sinvaluable.log", g_dir);

    if (ini_int("log", "enabled", 1))
        log_open(logpath);
    log_printf("Invaluable hook DLL, build %s", INV_BUILD_ID);

    if (!game_is_expected()) {
        log_printf("Not the expected go_start.exe (1999-04-27 build). No patches or hooks applied.");
        return;
    }
    /* Patches are independent of the hook switches, so the original code can be
     * compared with the decompiled code without the game crashing on startup. */
    if (ini_int("patches", "nocputest", 1))
        patch_nocputest();
    else
        log_printf("patch nocputest: off (invaluable.ini)");

    {
        /* demo test mode and fingerprints (stage 4), probes (stage 4b); off unless asked for */
        char probes[MAX_PATH];
        snprintf(probes, sizeof probes, "%sprobes.log", g_dir);
        test_init(ini_int("probes", "log", 0) ? probes : NULL);
    }

    if (!test_env_int("INVALUABLE_HOOKS", ini_int("hooks", "enabled", 1))) {
        log_printf("All hooks disabled by [hooks] enabled=0: the original code runs.");
        return;
    }

    log_printf("hooks:");
    for (h = g_hooks; h->name; h++) {
        total++;
        if (!ini_int("hooks", h->name, 1)) {
            log_printf("  %-24s 0x%06X  off (invaluable.ini)", h->name, h->address);
            disabled++;
            continue;
        }
        installed += hook_install(h);
    }
    log_printf("%d hooks: %d installed, %d turned off, %d skipped",
               total, installed, disabled, total - installed - disabled);
}

BOOL WINAPI DllMain(HINSTANCE inst, DWORD reason, LPVOID reserved)
{
    (void)reserved;
    if (reason == DLL_PROCESS_ATTACH) {
        DisableThreadLibraryCalls(inst);
        startup(inst);
    } else if (reason == DLL_PROCESS_DETACH) {
        test_shutdown();
        log_close();
    }
    return TRUE;
}
