/* Invaluable - DLL entry point.
 *
 * Runs when go_start.exe loads smackw32.dll, before the game's WinMain:
 *   1. checks this is the expected go_start.exe build
 *   2. applies small patches (e.g. skip the broken CPU test, optional window mode)
 *   3. installs every hook that invaluable.ini doesn't turn off
 */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <windows.h>
#include "hook.h"
#include "log.h"
#include "test.h"
#include "crash.h"
#include "diff.h"
#include "stub.h"

#ifndef INV_BUILD_ID
#define INV_BUILD_ID "local"
#endif

/* Searched for by tools/demo_check.py to show which commit this DLL was built from. Read only
 * through a volatile pointer: when it was used directly, the compiler kept just the part after
 * the '=' (the part the log uses) and the searchable tag was not in the DLL. */
const char g_buildTag[] = "INVALUABLE_BUILD=" INV_BUILD_ID;
const char *volatile g_buildTagPtr = g_buildTag;

#define GAME_TIMESTAMP 0x3725BCD7u /* PE header timestamp of go_start.exe, 1999-04-27 */

static char g_dir[MAX_PATH];  /* folder containing this DLL, with trailing backslash */
static char g_ini[MAX_PATH];

static int ini_int(const char *section, const char *key, int def)
{
    return (int)GetPrivateProfileIntA(section, key, def, g_ini);
}

/* 1 if name is in the comma-separated list in environment variable INVALUABLE_HOOKS_OFF
 * (set by tools/demo_check.py --off to switch hooks off without editing the ini). */
static int hook_off_by_env(const char *name)
{
    /* read once; the list can name every hook (650+ names, ~8 KB), so size it from the variable */
    static char *list;
    static int loaded;
    const char *p;
    size_t len = strlen(name);
    if (!loaded) {
        DWORD n = GetEnvironmentVariableA("INVALUABLE_HOOKS_OFF", NULL, 0);
        loaded = 1;
        if (n > 1) {
            list = (char *)malloc(n + 2);
            if (list) {
                list[0] = ',';
                if (GetEnvironmentVariableA("INVALUABLE_HOOKS_OFF", list + 1, n) == 0) {
                    free(list);
                    list = NULL;
                } else {
                    strcat(list, ",");
                }
            }
        }
    }
    if (!list)
        return 0;
    for (p = list; (p = strchr(p, ',')) != NULL; p++)
        if (_strnicmp(p + 1, name, len) == 0 && p[1 + len] == ',')
            return 1;
    return 0;
}

static int game_is_expected(void)
{
    const BYTE *base = (const BYTE *)0x400000; /* the game, mapped by Windows or by invaluable.exe */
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

/* Window mode. The game creates a borderless WS_POPUP window the size of the whole
 * desktop at 0,0 (0x43FF41: call [CreateWindowExA]), so even with dgVoodoo set to
 * windowed it covers the screen. This replaces that call with one that creates a
 * normal, centred window of the size set in invaluable.ini. Needs dgVoodoo in windowed
 * mode: without it, DirectDraw still takes over the whole screen. */
static int g_winW = 1280, g_winH = 720;

/* Background test mode (INVALUABLE_BACKGROUND=1, demo_check.py --background): the game runs in a
 * small window in the bottom-right corner that never becomes the active window, and its window
 * procedure never sees keyboard or mouse-button messages. DirectInput is set up for the foreground
 * only (keyboard and mouse, 0x42E518 / 0x453881), so it gets no input either. The PC can be used
 * while demos run. */
static int g_background;
static WNDPROC g_gameWndProc;
static RECT g_bgWork; /* work area of the monitor the window goes on */

/* [window] background_monitor in invaluable.ini: 0 = the first monitor that isn't the primary one
 * (the primary if there is only one; the default), 1, 2, ... = that monitor in Windows' order. */
static int g_bgWant, g_bgCount;
static BOOL CALLBACK bg_monitor(HMONITOR mon, HDC dc, LPRECT r, LPARAM lp)
{
    MONITORINFO mi;
    (void)dc; (void)r; (void)lp;
    mi.cbSize = sizeof mi;
    if (!GetMonitorInfoA(mon, &mi))
        return TRUE;
    g_bgCount++;
    if (g_bgWant > 0 ? g_bgCount == g_bgWant : !(mi.dwFlags & MONITORINFOF_PRIMARY)) {
        g_bgWork = mi.rcWork;
        return FALSE;
    }
    return TRUE;
}

static void bg_pick_monitor(int want)
{
    if (!SystemParametersInfoA(SPI_GETWORKAREA, 0, &g_bgWork, 0))
        SetRect(&g_bgWork, 0, 0, GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN));
    g_bgWant = want;
    g_bgCount = 0;
    EnumDisplayMonitors(NULL, NULL, bg_monitor, 0);
    log_printf("background window: monitor work area %ld,%ld-%ld,%ld", g_bgWork.left, g_bgWork.top,
               g_bgWork.right, g_bgWork.bottom);
}

static LRESULT CALLBACK bg_WndProc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg) {
    case WM_MOUSEACTIVATE:
        return MA_NOACTIVATE;
    case WM_WINDOWPOSCHANGING: {
        /* dgVoodoo (or the game) moves the window to the middle of the main screen once DirectDraw
         * is set up: keep it in the corner of the chosen monitor, whatever its size becomes */
        WINDOWPOS *wp_ = (WINDOWPOS *)lp;
        RECT cur;
        int cx, cy;
        GetWindowRect(hwnd, &cur);
        cx = (wp_->flags & SWP_NOSIZE) ? cur.right - cur.left : wp_->cx;
        cy = (wp_->flags & SWP_NOSIZE) ? cur.bottom - cur.top : wp_->cy;
        wp_->x = g_bgWork.right - cx;
        wp_->y = g_bgWork.bottom - cy;
        wp_->flags &= ~SWP_NOMOVE;
        wp_->flags |= SWP_NOACTIVATE | SWP_NOZORDER;
        break;
    }
    case WM_ACTIVATEAPP:
    case WM_KEYDOWN: case WM_KEYUP: case WM_CHAR: case WM_DEADCHAR:
    case WM_SYSKEYDOWN: case WM_SYSKEYUP: case WM_SYSCHAR: case WM_SYSDEADCHAR:
    case WM_LBUTTONDOWN: case WM_LBUTTONUP: case WM_LBUTTONDBLCLK:
    case WM_RBUTTONDOWN: case WM_RBUTTONUP: case WM_RBUTTONDBLCLK:
    case WM_MBUTTONDOWN: case WM_MBUTTONUP: case WM_MBUTTONDBLCLK:
    case WM_MOUSEWHEEL:
        return 0;
    }
    return CallWindowProcA(g_gameWndProc, hwnd, msg, wp, lp);
}

static HWND WINAPI win_CreateWindowExA(DWORD exStyle, LPCSTR cls, LPCSTR name, DWORD style,
                                       int x, int y, int w, int h, HWND parent, HMENU menu,
                                       HINSTANCE inst, LPVOID param)
{
    RECT r = { 0, 0, 0, 0 }, work;
    (void)style; (void)x; (void)y; (void)w; (void)h;
    style = WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX | WS_VISIBLE;
    {
        /* invaluable.exe's OpenGL renderer fits the picture to any window size: let it be resized */
#ifdef INV_HOST
        char rend[16];
        GetPrivateProfileStringA("gfx", "renderer", "gl", rend, sizeof rend, g_ini);
        if (!_stricmp(rend, "gl") || !_stricmp(rend, "opengl"))
            style |= WS_THICKFRAME | WS_MAXIMIZEBOX;
#endif
    }
    r.right = g_winW;
    r.bottom = g_winH;
    AdjustWindowRectEx(&r, style, FALSE, exStyle);
    w = r.right - r.left;
    h = r.bottom - r.top;
    if (!SystemParametersInfoA(SPI_GETWORKAREA, 0, &work, 0))
        SetRect(&work, 0, 0, GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN));
    x = work.left + ((work.right - work.left) - w) / 2;
    y = work.top + ((work.bottom - work.top) - h) / 2;
    if (x < work.left) x = work.left;
    if (y < work.top) y = work.top;
    if (g_background) {
        HWND hwnd;
        exStyle |= WS_EX_NOACTIVATE;
        x = g_bgWork.right - w;
        y = g_bgWork.bottom - h;
        log_printf("window: %dx%d client area at %d,%d, background test mode (never active, no input)",
                   g_winW, g_winH, x, y);
        hwnd = CreateWindowExA(exStyle, cls, name, style, x, y, w, h, parent, menu, inst, param);
        if (hwnd)
            g_gameWndProc = (WNDPROC)SetWindowLongPtrA(hwnd, GWLP_WNDPROC, (LONG_PTR)bg_WndProc);
        return hwnd;
    }
    log_printf("window: %dx%d client area at %d,%d", g_winW, g_winH, x, y);
    return CreateWindowExA(exStyle, cls, name, style, x, y, w, h, parent, menu, inst, param);
}

static void patch_windowed(int width, int height)
{
    static const BYTE expect[6] = { 0xFF, 0x15, 0x78, 0x71, 0x48, 0x00 }; /* call [CreateWindowExA] */
    BYTE patch[6];
    int32_t rel = (int32_t)((uintptr_t)win_CreateWindowExA - (0x43FF41 + 5));
    if (width >= 320 && height >= 200) {
        g_winW = width;
        g_winH = height;
    }
    if (!hook_check_bytes(0x43FF41, expect, 6)) {
        log_printf("patch windowed: SKIPPED, unexpected bytes");
        return;
    }
    patch[0] = 0xE8; /* call rel32 to our function (same stdcall signature), then nop */
    memcpy(patch + 1, &rel, 4);
    patch[5] = 0x90;
    log_printf("patch windowed: %s (%dx%d)", hook_patch_bytes(0x43FF41, patch, 6) ? "applied" : "FAILED",
               g_winW, g_winH);
}

/* Also called by invaluable.exe (src/host/host.c) once it has mapped the game. */
void inv_startup(HMODULE self)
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
    log_printf("Invaluable hook DLL, build %s", g_buildTagPtr + 17);
    crash_init(self);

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
    g_background = test_env_int("INVALUABLE_BACKGROUND", 0);
    if (g_background) {
        bg_pick_monitor(ini_int("window", "background_monitor", 0));
        patch_windowed(640, 360);
    }
    else if (ini_int("window", "windowed", 0))
        patch_windowed(ini_int("window", "width", 1280), ini_int("window", "height", 720));

    {
        /* demo test mode and fingerprints (stage 4), probes (stage 4b); off unless asked for */
        char probes[MAX_PATH];
        snprintf(probes, sizeof probes, "%sprobes.log", g_dir);
        test_init(ini_int("probes", "log", 0) ? probes : NULL);
    }

    if (!test_env_int("INVALUABLE_HOOKS", ini_int("hooks", "enabled", 1))) {
        log_printf("All hooks disabled by [hooks] enabled=0: the original code runs.");
        stub_install_from_env(); /* demo_check --fast stubs the presentation code in both runs */
        return;
    }

    log_printf("hooks:");
    for (h = g_hooks; h->name; h++) {
        total++;
        if (!ini_int("hooks", h->name, 1) || hook_off_by_env(h->name)) {
            log_printf("  %-24s 0x%06X  off (%s)", h->name, h->address,
                       hook_off_by_env(h->name) ? "INVALUABLE_HOOKS_OFF" : "invaluable.ini");
            disabled++;
            continue;
        }
        {
            char want[64];
            if (GetEnvironmentVariableA("INVALUABLE_DIFF", want, sizeof want) && _stricmp(want, h->name) == 0
                && diff_install(h)) {
                installed++;
                continue;
            }
        }
        installed += hook_install(h);
    }
    log_printf("%d hooks: %d installed, %d turned off, %d skipped",
               total, installed, disabled, total - installed - disabled);
    stub_install_from_env();
}

BOOL WINAPI DllMain(HINSTANCE inst, DWORD reason, LPVOID reserved)
{
    (void)reserved;
    if (reason == DLL_PROCESS_ATTACH) {
        DisableThreadLibraryCalls(inst);
        inv_startup(inst);
    } else if (reason == DLL_PROCESS_DETACH) {
        test_shutdown();
        log_close();
    }
    return TRUE;
}
