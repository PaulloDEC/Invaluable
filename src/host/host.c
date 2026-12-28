/* Invaluable - invaluable.exe, the host executable (port milestone 1, docs/PORT.md).
 *
 * Runs the game without go_start.exe's own process: invaluable.exe maps go_start.exe's sections at
 * 0x400000 itself (the C reads the game's globals and tables at their original addresses), resolves
 * its imports, applies the same patches and hooks as the smackw32.dll proxy (src/hook/dllmain.c,
 * linked in), then calls the original entry point. Original functions that are not decompiled yet
 * still run, so the game is complete at every step.
 *
 * 0x400000-0x216D000 must be free when the image is mapped. In a running process the C runtime's
 * heaps may already sit there, so invaluable.exe starts itself a second time, suspended, reserves
 * that range in the new process before any of its start-up code runs, and lets it go. The second
 * process releases the reservation and maps the game there. The first one waits and passes on the
 * exit code (so tools that start invaluable.exe and wait for it work as before).
 */
#include "gfx/ddwrap.h"
#include "gfx/ddgl.h"
#include "menu/options.h"
#include "input/dinput_sdl.h"
void hud2d_install(void); /* gfx/hud2d.c */
void interp_install(int max_fps); /* gfx/interp.c */
void hud2d_enable(int on); /* gfx/hud2d.c */
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <wctype.h>
#include <windows.h>
#include "../hook/log.h"
#include "../hook/test.h"

#define GAME_BASE 0x400000u
#define GAME_SIZE 0x1D6D000u /* SizeOfImage of go_start.exe */
#define CHILD_ENV "INVALUABLE_HOST_CHILD"

void inv_startup(HMODULE self);

static char g_dir[MAX_PATH];
static HMODULE g_mods[16];
static int g_nmods;

static void fail(const char *msg)
{
    MessageBoxA(NULL, msg, "Invaluable", MB_OK | MB_ICONERROR);
    ExitProcess(1);
}

/* What occupies the game's range in a process (for error messages): up to 8 regions. */
static void describe_range(HANDLE proc, char *out, size_t n)
{
    MEMORY_BASIC_INFORMATION mbi;
    BYTE *p = (BYTE *)(uintptr_t)GAME_BASE, *end = p + GAME_SIZE;
    int k = 0;
    size_t used = 0;
    out[0] = 0;
    while (p < end && k < 8 && VirtualQueryEx(proc, p, &mbi, sizeof mbi) == sizeof mbi) {
        if (mbi.State != MEM_FREE && used < n) {
            used += (size_t)snprintf(out + used, n - used, "\n%08lX-%08lX %s%s",
                                     (unsigned long)(uintptr_t)mbi.BaseAddress,
                                     (unsigned long)((uintptr_t)mbi.BaseAddress + mbi.RegionSize),
                                     mbi.State == MEM_RESERVE ? "reserved" : "in use",
                                     mbi.Type == MEM_IMAGE ? " (a module)" : mbi.Type == MEM_MAPPED ? " (a mapped file)" : "");
            k++;
        }
        p = (BYTE *)mbi.BaseAddress + mbi.RegionSize;
    }
    if (!k)
        snprintf(out, n, "\n(nothing listed)");
}

/* invaluable.exe's image covers the game's range (src/host/stub.c: inv_room) */
static int room_covers_game(void)
{
    HMODULE exe = GetModuleHandleA(NULL);
    const BYTE *room = exe ? (const BYTE *)(void *)GetProcAddress(exe, "inv_room") : NULL;
    const unsigned long *size = exe ? (const unsigned long *)(void *)GetProcAddress(exe, "inv_room_size") : NULL;
    return room && size && (UINT_PTR)room <= GAME_BASE && (UINT_PTR)room + *size >= (UINT_PTR)GAME_BASE + GAME_SIZE;
}

/* ---- first process: start the real one with the game's address range reserved ---- */

#define RESTART_CODE 0x1A5 /* the game process asks to be started again (options menu) */
#define RESTARTED_ENV "INVALUABLE_RESTARTED"

static int relaunch_once(void);
static int relaunch(void)
{
    int code;
    while ((code = relaunch_once()) == RESTART_CODE)
        SetEnvironmentVariableA(RESTARTED_ENV, "1"); /* the new one skips the intro, opens the options */
    return code;
}

/* The game process has ended: its exit code at the end of its log. Some faults (a stack overrun, a process
 * ended from outside) close it at once, with no chance to write anything itself. */
static void log_exit(const char *exe, DWORD code)
{
    char path[MAX_PATH], *slash;
    FILE *f;
    snprintf(path, sizeof path, "%s", exe);
    slash = strrchr(path, '\\');
    if (!slash || code == RESTART_CODE)
        return;
    snprintf(slash + 1, sizeof path - (size_t)(slash + 1 - path), "invaluable.ini");
    if (!GetPrivateProfileIntA("log", "enabled", 1, path))
        return;
    snprintf(slash + 1, sizeof path - (size_t)(slash + 1 - path), "invaluable.log");
    f = fopen(path, "a");
    if (!f)
        return;
    fprintf(f, "host: the game process ended with code 0x%08lX%s\n", (unsigned long)code,
            code == 0xC0000409 ? " (it overran a variable on the stack)" : code == 0xC0000005 ? " (access violation)" :
            code == 0xC0000374 ? " (heap corruption)" : code == 0xC00000FD ? " (stack overflow)" : code ? "" : " (normal)");
    fclose(f);
}

static int relaunch_once(void)
{
    char exe[MAX_PATH];
    STARTUPINFOA si;
    PROCESS_INFORMATION pi;
    DWORD code = 1;

    GetModuleFileNameA(NULL, exe, MAX_PATH);
    SetEnvironmentVariableA(CHILD_ENV, "1");
    {
        /* Under Wine/Proton the new process already has Wine's own files (its language tables) and
           a heap mapped inside 0x400000-0x216D000 by the time it could be reserved here. Wine's
           loader keeps a range free from the very start when WINEPRELOADRESERVE names it (in hex,
           no 0x), so ask it to keep the game's range free in the new process. */
        HMODULE nt = GetModuleHandleA("ntdll.dll");
        if (nt && GetProcAddress(nt, "wine_get_version")) {
            char v[64];
            snprintf(v, sizeof v, "%x-%x", GAME_BASE, GAME_BASE + GAME_SIZE);
            SetEnvironmentVariableA("WINEPRELOADRESERVE", v);
        }
    }
    memset(&si, 0, sizeof si);
    si.cb = sizeof si;
    if (!CreateProcessA(exe, GetCommandLineA(), NULL, NULL, FALSE, CREATE_SUSPENDED, NULL, NULL, &si, &pi))
        fail("Could not start the game process.");
    if (!room_covers_game() && !VirtualAllocEx(pi.hProcess, (void *)GAME_BASE, GAME_SIZE, MEM_RESERVE, PAGE_NOACCESS)) {
        /* Under Proton (Wine) part of the range is still taken in a new process that hasn't run
           yet. Unless [host] reserve_fallback=0, start it anyway: the game process tries to take
           the range itself once it is running (map_game), and says what is in the way if it can't. */
        char ini[MAX_PATH], *slash;
        DWORD err = GetLastError();
        snprintf(ini, sizeof ini, "%s", exe);
        slash = strrchr(ini, '\\');
        if (slash)
            snprintf(slash + 1, sizeof ini - (size_t)(slash + 1 - ini), "invaluable.ini");
        if (!GetPrivateProfileIntA("host", "reserve_fallback", 1, ini)) {
            char msg[600], what[400];
            describe_range(pi.hProcess, what, sizeof what);
            TerminateProcess(pi.hProcess, 1);
            snprintf(msg, sizeof msg, "Could not reserve the game's memory (0x400000-0x216D000) in the new process "
                     "(error %lu). In the way:%s", err, what);
            fail(msg);
        }
    }
    /* This process was started by the user (Explorer), so it may bring a window to the front; the
     * game process, started by this one, may not unless allowed. Without it the game's window may not
     * become the foreground window, and DirectDraw's exclusive mode and SetDisplayMode can fail. */
    AllowSetForegroundWindow(pi.dwProcessId);
    ResumeThread(pi.hThread);
    WaitForSingleObject(pi.hProcess, INFINITE);
    GetExitCodeProcess(pi.hProcess, &code);
    log_exit(exe, code);
    CloseHandle(pi.hThread);
    CloseHandle(pi.hProcess);
    return (int)code;
}

/* ---- second process: map go_start.exe and run it ---- */

/* The game's LoadIconA(hInstance, id) looks in its own resources; hInstance is ours (WinMain gets
 * this module's handle), so find the icon in the mapped image instead. */
static const IMAGE_RESOURCE_DIRECTORY_ENTRY *res_find(const BYTE *root, const IMAGE_RESOURCE_DIRECTORY *dir, LPCSTR name)
{
    const IMAGE_RESOURCE_DIRECTORY_ENTRY *e = (const IMAGE_RESOURCE_DIRECTORY_ENTRY *)(dir + 1);
    int i, n = dir->NumberOfNamedEntries + dir->NumberOfIdEntries;
    for (i = 0; i < n; i++) {
        if (IS_INTRESOURCE(name)) {
            if (!e[i].NameIsString && e[i].Id == (WORD)(uintptr_t)name)
                return &e[i];
        } else if (e[i].NameIsString) {
            const IMAGE_RESOURCE_DIR_STRING_U *s = (const IMAGE_RESOURCE_DIR_STRING_U *)(root + e[i].NameOffset);
            WCHAR w[64];
            int k, len = MultiByteToWideChar(CP_ACP, 0, name, -1, w, 64) - 1;
            if (len == s->Length) {
                for (k = 0; k < len && towupper(w[k]) == towupper(s->NameString[k]); k++)
                    ;
                if (k == len)
                    return &e[i];
            }
        } else if (name == NULL) {
            return &e[i];
        }
    }
    return NULL;
}

static const BYTE *res_data(WORD type, LPCSTR name, DWORD *size)
{
    const IMAGE_NT_HEADERS32 *nt = (const IMAGE_NT_HEADERS32 *)(GAME_BASE + ((const IMAGE_DOS_HEADER *)GAME_BASE)->e_lfanew);
    DWORD rva = nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_RESOURCE].VirtualAddress;
    const BYTE *root = (const BYTE *)(uintptr_t)(GAME_BASE + rva);
    const IMAGE_RESOURCE_DIRECTORY_ENTRY *e;
    const IMAGE_RESOURCE_DIRECTORY *d;
    const IMAGE_RESOURCE_DATA_ENTRY *de;
    if (!rva)
        return NULL;
    if (!(e = res_find(root, (const IMAGE_RESOURCE_DIRECTORY *)root, MAKEINTRESOURCEA(type))) || !e->DataIsDirectory)
        return NULL;
    d = (const IMAGE_RESOURCE_DIRECTORY *)(root + e->OffsetToDirectory);
    if (!(e = res_find(root, d, name)) || !e->DataIsDirectory)
        return NULL;
    d = (const IMAGE_RESOURCE_DIRECTORY *)(root + e->OffsetToDirectory);
    e = (const IMAGE_RESOURCE_DIRECTORY_ENTRY *)(d + 1); /* first language */
    if (d->NumberOfNamedEntries + d->NumberOfIdEntries == 0 || e->DataIsDirectory)
        return NULL;
    de = (const IMAGE_RESOURCE_DATA_ENTRY *)(root + e->OffsetToData);
    *size = de->Size;
    return (const BYTE *)(uintptr_t)(GAME_BASE + de->OffsetToData);
}

static HICON WINAPI host_LoadIconA(HINSTANCE inst, LPCSTR name)
{
    if (inst == GetModuleHandleA(NULL) || inst == (HINSTANCE)(uintptr_t)GAME_BASE) {
        DWORD size;
        const BYTE *grp;
        HICON own = LoadIconA(GetModuleHandleA(NULL), MAKEINTRESOURCEA(1)); /* invaluable.exe's (stub.rc) */
        if (own)
            return own;
        grp = res_data(14 /* RT_GROUP_ICON */, name, &size);
        if (grp) {
            int id = LookupIconIdFromDirectoryEx((PBYTE)grp, TRUE, 0, 0, LR_DEFAULTCOLOR);
            const BYTE *ico = res_data(3 /* RT_ICON */, MAKEINTRESOURCEA(id), &size);
            if (ico)
                return CreateIconFromResourceEx((PBYTE)ico, size, TRUE, 0x30000, 0, 0, LR_DEFAULTCOLOR);
        }
        return LoadIconA(NULL, IDI_APPLICATION);
    }
    return LoadIconA(inst, name);
}

/* The game ends with ExitProcess (its runtime's exit()); close the log and fingerprints first, as
 * the DLL does when it is unloaded. */
static void WINAPI host_ExitProcess(UINT code)
{
    test_shutdown();
    dw_shutdown();
    gl_shutdown();
    in_shutdown();
    log_close();
    ExitProcess(code);
}

/* [gfx] renderer=gl in invaluable.ini: DirectDraw and Direct3D are Invaluable's own OpenGL
 * implementation (src/gfx/ddgl.c) instead of ddraw.dll. [gfx] ddlog=1: log every DirectDraw/Direct3D
 * call (src/gfx/ddwrap.c), whichever renderer is in use. */
static int g_ddlog = -1, g_glrend, g_sdlinput;

static int ddlog_on(void)
{
    if (g_ddlog < 0) {
        char ini[MAX_PATH], rend[16];
        snprintf(ini, sizeof ini, "%sinvaluable.ini", g_dir);
        g_ddlog = (int)GetPrivateProfileIntA("gfx", "ddlog", 0, ini);
        GetPrivateProfileStringA("gfx", "renderer", "gl", rend, sizeof rend, ini);
        g_glrend = !_stricmp(rend, "gl") || !_stricmp(rend, "opengl");
        if (g_glrend)
            gl_init(g_dir);
        GetPrivateProfileStringA("input", "backend", "sdl", rend, sizeof rend, ini);
        g_sdlinput = !_stricmp(rend, "sdl");
        if (g_sdlinput) {
            in_init(g_dir);
            in_controls_install();
        }
        if (g_ddlog) {
            dw_init(g_dir);
            if (g_glrend)
                dw_set_backend((void *)gl_DirectDrawCreate, (void *)gl_DirectDrawEnumerateA);
        }
    }
    return g_ddlog;
}

/* The game's display resolution. The original reads it from the registry
 * (HKLM\Software\Rage\Expendable\Options, ResolutionX/ResolutionY, written by its setup program;
 * 0x42E3C0 -> 0x4A19BC/0x4A19C0, defaults 640x480) and draws its 3D straight at that size and aspect
 * ratio. With the OpenGL renderer Invaluable chooses it instead ([gfx] resolution): by default the
 * screen's size (fullscreen) or the window's ([window] windowed=1), so the picture is sharp and fills
 * a widescreen display. */
static int g_resW, g_resH; /* 0: leave it to the registry */
static int g_dpiResult = 2; /* 1 DPI-aware, 0 not available, -n failed (error n), 2 not asked */

static void choose_resolution(void)
{
    char ini[MAX_PATH], v[32];
    int w = 0, h = 0;
    snprintf(ini, sizeof ini, "%sinvaluable.ini", g_dir);
    GetPrivateProfileStringA("gfx", "resolution", "auto", v, sizeof v, ini);
    if (!_stricmp(v, "registry"))
        return;
    if (sscanf(v, "%dx%d", &w, &h) != 2 || w < 320 || h < 200) {
        if (GetPrivateProfileIntA("window", "windowed", 0, ini)) {
            w = (int)GetPrivateProfileIntA("window", "width", 1280, ini);
            h = (int)GetPrivateProfileIntA("window", "height", 720, ini);
        } else {
            w = GetSystemMetrics(SM_CXSCREEN);
            h = GetSystemMetrics(SM_CYSCREEN);
        }
    }
    {
        /* [gfx] aspect (auto, or e.g. 4:3): the largest size of that shape that fits */
        int aw = 0, ah = 0;
        GetPrivateProfileStringA("gfx", "aspect", "auto", v, sizeof v, ini);
        if (sscanf(v, "%d:%d", &aw, &ah) == 2 && aw > 0 && ah > 0) {
            if ((double)w / h > (double)aw / ah)
                w = (int)((double)h * aw / ah + 0.5) & ~1;
            else
                h = (int)((double)w * ah / aw + 0.5) & ~1;
        }
    }
    g_resW = w;
    g_resH = h;
    *(volatile int *)0x4A19BC = w; /* used when the registry has no settings */
    *(volatile int *)0x4A19C0 = h;
}

static LONG WINAPI host_RegQueryValueExA(HKEY key, LPCSTR name, LPDWORD res, LPDWORD type, LPBYTE data, LPDWORD size)
{
    LONG r = RegQueryValueExA(key, name, res, type, data, size);
    if (g_resW && name && data && size && *size >= 4) {
        if (!_stricmp(name, "ResolutionX")) {
            *(DWORD *)data = (DWORD)g_resW;
            r = ERROR_SUCCESS;
        } else if (!_stricmp(name, "ResolutionY")) {
            *(DWORD *)data = (DWORD)g_resH;
            r = ERROR_SUCCESS;
        }
    }
    return r;
}

static FARPROC shim(const char *dll, const char *fn)
{
    if (!_stricmp(dll, "ADVAPI32.dll") && !strcmp(fn, "RegQueryValueExA")) {
        ddlog_on();
        if (g_glrend)
            return (FARPROC)host_RegQueryValueExA;
    }
    if (!_stricmp(dll, "DDRAW.dll")) {
        int log = ddlog_on();
        if (!strcmp(fn, "DirectDrawCreate"))
            return log ? (FARPROC)dw_DirectDrawCreate : g_glrend ? (FARPROC)gl_DirectDrawCreate : NULL;
        if (!strcmp(fn, "DirectDrawEnumerateA"))
            return log ? (FARPROC)dw_DirectDrawEnumerateA : g_glrend ? (FARPROC)gl_DirectDrawEnumerateA : NULL;
    }
    if (!_stricmp(dll, "DINPUT.dll") && !strcmp(fn, "DirectInputCreateA")) {
        ddlog_on();
        if (g_sdlinput)
            return (FARPROC)in_DirectInputCreateA;
    }
    if (!_stricmp(dll, "KERNEL32.dll") && !strcmp(fn, "ExitProcess"))
        return (FARPROC)host_ExitProcess;
    if (!_stricmp(dll, "USER32.dll") && !strcmp(fn, "LoadIconA"))
        return (FARPROC)host_LoadIconA;
    return NULL;
}

static HMODULE load_import(const char *name)
{
    char path[MAX_PATH];
    HMODULE m;
    /* With the hook DLL installed, smackw32.dll in the game folder is Invaluable's proxy (which would
     * hook the game a second time); the real one is smackw32_orig.dll. */
    if (!_stricmp(name, "smackw32.dll")) {
        snprintf(path, sizeof path, "%ssmackw32_orig.dll", g_dir);
        if ((m = LoadLibraryA(path)) != NULL)
            return m;
    }
    snprintf(path, sizeof path, "%s%s", g_dir, name);
    if (GetFileAttributesA(path) != INVALID_FILE_ATTRIBUTES && (m = LoadLibraryA(path)) != NULL)
        return m;
    return LoadLibraryA(name);
}

static int g_reservedByParent = 1, g_inRoom;
static int g_restarted; /* started again by the options menu */

static void map_game(void)
{
    char path[MAX_PATH], msg[800];
    HANDLE f;
    DWORD got, n, i;
    BYTE *file, *base;
    const IMAGE_NT_HEADERS32 *nt;
    const IMAGE_SECTION_HEADER *sec;
    const IMAGE_IMPORT_DESCRIPTOR *imp;
    DWORD old;

    snprintf(path, sizeof path, "%sgo_start.exe", g_dir);
    f = CreateFileA(path, GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING, 0, NULL);
    if (f == INVALID_HANDLE_VALUE)
        fail("go_start.exe was not found next to invaluable.exe. Put invaluable.exe in the game folder.");
    n = GetFileSize(f, NULL);
    file = (BYTE *)HeapAlloc(GetProcessHeap(), 0, n);
    if (!file || !ReadFile(f, file, n, &got, NULL) || got != n)
        fail("Could not read go_start.exe.");
    CloseHandle(f);
    nt = (const IMAGE_NT_HEADERS32 *)(file + ((const IMAGE_DOS_HEADER *)file)->e_lfanew);
    if (nt->OptionalHeader.ImageBase != GAME_BASE || nt->OptionalHeader.SizeOfImage != GAME_SIZE)
        fail("go_start.exe is not the expected version.");

    if (room_covers_game()) {
        /* invaluable.exe's own image holds the range (src/host/stub.c): just make it executable */
        g_inRoom = 1;
        base = VirtualProtect((void *)GAME_BASE, GAME_SIZE, PAGE_EXECUTE_READWRITE, &old) ? (BYTE *)GAME_BASE : NULL;
    } else {
        /* the parent reserved the range; free it and take it for the image. If it couldn't (Proton),
           there is nothing to free and the range is taken directly, if it is free now. */
        g_reservedByParent = VirtualFree((void *)GAME_BASE, 0, MEM_RELEASE) != 0;
        base = (BYTE *)VirtualAlloc((void *)GAME_BASE, GAME_SIZE, MEM_RESERVE | MEM_COMMIT, PAGE_EXECUTE_READWRITE);
    }
    if (base != (BYTE *)GAME_BASE) {
        char what[400];
        DWORD err = GetLastError();
        describe_range(GetCurrentProcess(), what, sizeof what);
        snprintf(msg, sizeof msg, "Could not map the game at 0x400000 (error %lu)%s. In the way:%s", err,
                 g_reservedByParent ? "" : " (the range could not be reserved in advance)", what);
        fail(msg);
    }
    memcpy(base, file, nt->OptionalHeader.SizeOfHeaders);
    sec = IMAGE_FIRST_SECTION(nt);
    for (i = 0; i < nt->FileHeader.NumberOfSections; i++) {
        DWORD len = sec[i].SizeOfRawData < sec[i].Misc.VirtualSize ? sec[i].SizeOfRawData : sec[i].Misc.VirtualSize;
        memcpy(base + sec[i].VirtualAddress, file + sec[i].PointerToRawData, len);
    }

    /* imports */
    imp = (const IMAGE_IMPORT_DESCRIPTOR *)(base + nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IMPORT].VirtualAddress);
    for (; imp->Name; imp++) {
        const char *dll = (const char *)(base + imp->Name);
        HMODULE m = load_import(dll);
        const DWORD *names = (const DWORD *)(base + (imp->OriginalFirstThunk ? imp->OriginalFirstThunk : imp->FirstThunk));
        DWORD *iat = (DWORD *)(base + imp->FirstThunk);
        if (!m) {
            snprintf(msg, sizeof msg, "Could not load %s, which the game needs.", dll);
            fail(msg);
        }
        if (g_nmods < 16)
            g_mods[g_nmods++] = m;
        for (; *names; names++, iat++) {
            FARPROC p;
            const char *fn;
            char ord[16];
            if (*names & IMAGE_ORDINAL_FLAG32) {
                p = GetProcAddress(m, MAKEINTRESOURCEA(*names & 0xFFFF));
                snprintf(ord, sizeof ord, "#%lu", *names & 0xFFFF);
                fn = ord;
            } else {
                fn = (const char *)(base + *names + 2);
                p = shim(dll, fn);
                if (!p)
                    p = GetProcAddress(m, fn);
            }
            if (!p) {
                snprintf(msg, sizeof msg, "%s has no %s, which the game needs.", dll, fn);
                fail(msg);
            }
            *iat = (DWORD)(uintptr_t)p;
        }
    }
    HeapFree(GetProcessHeap(), 0, file);
    /* the original's code and read-only data stay writable: the hooks patch them */
    VirtualProtect(base, GAME_SIZE, PAGE_EXECUTE_READWRITE, &old);
    FlushInstructionCache(GetCurrentProcess(), base, GAME_SIZE);
}

/* The movie player (0x464D80), then forget the key or button press that skipped the movie: the
   game's key table (0x1297920, set by its window procedure and by the controller menu support)
   and its "a key was pressed" byte (0x536A78). Keys still held don't come back until pressed again. */
static void after_movie(void)
{
    memset((void *)0x1297920, 0, 256);
    *(volatile BYTE *)0x536A78 = 0;
    if (g_sdlinput)
        in_after_movie();
    if (g_glrend)
        gl_movie(0);
}

/* [gfx] intro_movies=0 (Display Options): the Rage logo and intro movies at start-up are skipped. */
static int skip_intro(const char *name)
{
    char low[MAX_PATH];
    size_t i;
    if (!name)
        return 0;
    if (g_restarted && (strstr(name, "ragelogo") || strstr(name, "RAGELOGO") || strstr(name, "intro.") || strstr(name, "INTRO."))) {
        log_printf("host: movie %s skipped (restarting)", name);
        return 1;
    }
    if (menu_intro_movies())
        return 0;
    for (i = 0; name[i] && i < sizeof low - 1; i++)
        low[i] = (char)tolower((unsigned char)name[i]);
    low[i] = 0;
    if (strstr(low, "ragelogo") || strstr(low, "\\intro.")) {
        log_printf("host: movie %s skipped ([gfx] intro_movies=0)", name);
        return 1;
    }
    return 0;
}

/* The options menu's "restart now": settings, high scores and saved games written (as the game's
   own exit does, 0x440EE6: the last two are only in memory until then), then this process ends with RESTART_CODE and
   the first process (relaunch) starts the game again. */
void cfg_WriteConfigTxt(void); /* game/core_config.c */
void hs_Save(void);            /* game/fe_hiscore.c */
void host_restart(void)
{
    log_printf("host: restarting to apply settings");
    cfg_WriteConfigTxt();
    hs_Save();
    host_ExitProcess(RESTART_CODE);
}

/* The in-game menu's call to the options loop (0x42D965): the options know a game is running. */
static void __cdecl options_in_game(void)
{
    menu_set_in_game(1);
    ((void (__cdecl *)(void))0x429560)();
    menu_set_in_game(0);
}

static void __cdecl movie_then_flush(const char *name)
{
    if (skip_intro(name))
        return;
    log_printf("host: movie %s (Bink player)", name);
    if (g_glrend)
        gl_movie(1);
    ((void (__cdecl *)(const char *))0x464D80)(name);
    after_movie();
}

/* Wide screens show more to the sides than the game's 4:3 view, and things there popped in and
 * out: the terrain's visible area (0x40F430 builds it from a view volume whose corners are
 * immediates in its code: x = +-1800 near, +-7077.5 far) and the box of objects drawn around the
 * camera (+-10400, fn_00432010) are widened by how much wider than 4:3 the screen is. Drawing
 * only: the objects the game updates are the same. Capped at 2.15 (the terrain cache is 64 cells).
 * The drawing of a model also tests it (0x44424C, only reader of these): within 12000 units of the
 * camera on each axis, and x from -250 to 890 on a 640-wide screen (plus its radius), which is only
 * just enough at 21:9. Widened too, by the full amount. */
static int g_wideView = 1;
static float __cdecl wide_hook(void)
{
    static const DWORD at[8] = { 0x40F43F, 0x40F46D, 0x40F48B, 0x40F4A9, 0x40F4C7, 0x40F4E5, 0x40F503, 0x40F521 };
    static float orig[8], cur = 1.0f;
    static int have;
    float w = *(volatile float *)0x49B7B8, h = *(volatile float *)0x49B7BC, k = 1.0f, full;
    static float curFull = 1.0f;
    int i;
    if (!g_wideView)
        return 1.0f;
    if (w > 0 && h > 0)
        k = w / h * 0.75f;
    if (k < 1.0f) k = 1.0f;
    full = k;
    if (k > 2.15f) k = 2.15f;
    if (!have) {
        for (i = 0; i < 8; i++) {
            if (*(WORD *)at[i] != 0x05C7)
                return g_wideView = 0, 1.0f; /* not the expected code */
            orig[i] = *(float *)(at[i] + 6);
        }
        have = 1;
        cur = 0;
    }
    if (full != curFull) {
        *(double *)0x216B2B0 = 12000.0 * full; /* x */
        *(double *)0x216B2A0 = 12000.0 * full; /* z */
        *(float *)0x216B290 = 320.0f - 570.0f * full;
        *(float *)0x216B28C = 320.0f + 570.0f * full;
        curFull = full;
    }
    if (k != cur) {
        for (i = 0; i < 8; i++)
            *(float *)(at[i] + 6) = orig[i] * k;
        FlushInstructionCache(GetCurrentProcess(), (void *)0x40F430, 0x110);
        log_printf("host: wide view: terrain and objects drawn %.2fx as wide as at 4:3", k);
        cur = k;
    }
    return k;
}

static void __cdecl movie_hook(int kind) /* g_movieHook: the movies played from the C code */
{
    if (kind) {
        if (g_glrend)
            gl_movie(kind);
    } else {
        after_movie();
    }
}

/* the other movie player (0x464260, five arguments) */
static void __cdecl movie2_then_flush(const char *name, DWORD a, DWORD b, DWORD c, DWORD d)
{
    if (skip_intro(name))
        return;
    log_printf("host: movie %s (second player)", name);
    if (g_glrend)
        gl_movie(2);
    ((void (__cdecl *)(const char *, DWORD, DWORD, DWORD, DWORD))0x464260)(name, a, b, c, d);
    after_movie();
}

/* started by invaluable.exe (src/host/stub.c) with its module handle */
__declspec(dllexport) int __cdecl inv_main(HINSTANCE inst)
{
    char flag[8];
    char *slash;
    const IMAGE_NT_HEADERS32 *nt;

    if (!GetEnvironmentVariableA(CHILD_ENV, flag, sizeof flag))
        return relaunch();
    SetEnvironmentVariableA(CHILD_ENV, NULL); /* not passed on to anything the game starts */
    g_restarted = GetEnvironmentVariableA(RESTARTED_ENV, flag, sizeof flag) != 0;
    SetEnvironmentVariableA(RESTARTED_ENV, NULL);

    GetModuleFileNameA(NULL, g_dir, MAX_PATH);
    slash = strrchr(g_dir, '\\');
    if (slash)
        slash[1] = 0;
    SetCurrentDirectoryA(g_dir);

    /* With the OpenGL renderer the picture is drawn at the screen's real resolution: tell Windows
     * not to scale the window up (blurry on high-DPI screens). [gfx] hidpi=0 turns this off. */
    {
        char ini[MAX_PATH], rend[16];
        snprintf(ini, sizeof ini, "%sinvaluable.ini", g_dir);
        GetPrivateProfileStringA("gfx", "renderer", "gl", rend, sizeof rend, ini);
        if ((!_stricmp(rend, "gl") || !_stricmp(rend, "opengl")) && GetPrivateProfileIntA("gfx", "hidpi", 1, ini)) {
            typedef BOOL (WINAPI *SETDPI)(HANDLE);
            SETDPI f = (SETDPI)GetProcAddress(GetModuleHandleA("user32.dll"), "SetProcessDpiAwarenessContext");
            g_dpiResult = f ? (f((HANDLE)(INT_PTR)-4) ? 1 : -(int)GetLastError()) : 0; /* PER_MONITOR_AWARE_V2 */
        }
    }

    map_game();
    inv_startup(inst); /* log, ini, patches, hooks, test mode: as the DLL */
    log_printf("host: go_start.exe mapped at 0x400000 by invaluable.exe; starting the game");
    {
        HMODULE nt = GetModuleHandleA("ntdll.dll");
        const char *(__cdecl *wv)(void) = nt ? (const char *(__cdecl *)(void))(void *)GetProcAddress(nt, "wine_get_version") : NULL;
        if (wv) {
            char e[64];
            DWORD n = GetEnvironmentVariableA("WINEPRELOADRESERVE", e, sizeof e);
            log_printf("host: running under Wine %s (WINEPRELOADRESERVE %s)", wv(), n && n < sizeof e ? e : "not set");
        }
    }
    {
        /* 1 ms timer resolution while the game runs (Windows puts it back when the process ends).
           Without it, on machines where no other program has asked for it, waits wake up to
           10-15.6 ms late and frames miss the display's refresh. */
        typedef UINT (WINAPI *TBP)(UINT);
        HMODULE mm = LoadLibraryA("winmm.dll");
        TBP tbp = mm ? (TBP)(void *)GetProcAddress(mm, "timeBeginPeriod") : NULL;
        log_printf("host: timer resolution 1 ms %s", tbp && tbp(1) == 0 ? "on" : "not available");
    }
    {
        extern void soundbank_install(const char *ini); /* soundbank.c */
        char ini[MAX_PATH];
        snprintf(ini, sizeof ini, "%sinvaluable.ini", g_dir);
        soundbank_install(ini);
    }
    if (g_inRoom)
        log_printf("host: the game's memory is part of invaluable.exe's own image");
    else if (!g_reservedByParent)
        log_printf("host: the game's memory range could not be reserved in advance (Proton/Wine?); it was free once the game process ran");
    {
        /* the movies: the key or button that skips one is still waiting in the game's key table
           afterwards, and the next menu took it as a selection. Calls to the movie player go
           through movie_then_flush, which clears it. */
        extern void (__cdecl *g_movieHook)(int);
        static const DWORD sites[] = { 0x423E1D, 0x440A04, 0x440A11, 0x423E4B, 0x42CA62, 0x440A39,
                                       0x440A5F, 0x440D63, 0x440E9B };
        int i;
        for (i = 0; i < (int)(sizeof sites / sizeof sites[0]); i++) {
            BYTE *at = (BYTE *)sites[i];
            DWORD to = at[0] == 0xE8 ? (DWORD)(at + 5) + *(DWORD *)(at + 1) : 0;
            void *wrap = to == 0x464D80 ? (void *)movie_then_flush : to == 0x464260 ? (void *)movie2_then_flush : NULL;
            if (wrap) {
                *(DWORD *)(at + 1) = (DWORD)((UINT_PTR)wrap - (UINT_PTR)(at + 5));
                FlushInstructionCache(GetCurrentProcess(), at, 5);
            }
        }
        g_movieHook = movie_hook;
        {
            extern float (__cdecl *g_wideHook)(void);
            char ini[MAX_PATH];
            snprintf(ini, sizeof ini, "%sinvaluable.ini", g_dir);
            g_wideView = (int)GetPrivateProfileIntA("gfx", "wide_view", 1, ini);
            g_wideHook = wide_hook;
            {
                /* Projected shadows are drawn for models within 5000 units of the camera's focus
                   (0x448900 compares the squared distance with the constant at 0x216B730,
                   25000000, its only use). [gfx] shadow_distance multiplies that distance. */
                char v[32];
                double m;
                GetPrivateProfileStringA("gfx", "shadow_distance", "2", v, sizeof v, ini);
                m = atof(v);
                if (m > 0 && m <= 10 && *(float *)0x216B730 == 25000000.0f) {
                    *(float *)0x216B730 = (float)(25000000.0 * m * m);
                    if (m != 1)
                        log_printf("host: projected shadows drawn up to %.0f units away (x%.2g)", 5000 * m, m);
                }
            }
        }
    }
    if (g_glrend) {
        /* the menus' 640x480 screen: drawn by the OpenGL renderer (see gl_menu_present) */
        BYTE *at = (BYTE *)0x424EC0;
        at[0] = 0xE9;
        *(DWORD *)(at + 1) = (DWORD)((UINT_PTR)gl_menu_present - (UINT_PTR)(at + 5));
        FlushInstructionCache(GetCurrentProcess(), at, 5);
        {
            char ini[MAX_PATH];
            snprintf(ini, sizeof ini, "%sinvaluable.ini", g_dir);
            hud2d_install(); /* always: the options menu can switch it on and off */
            hud2d_enable((int)GetPrivateProfileIntA("gfx", "keep_2d_aspect", 1, ini));
            {
                extern int g_inv_projFix; /* core_math.c */
                char v[16];
                GetPrivateProfileStringA("gfx", "perspective", "original", v, sizeof v, ini);
                g_inv_projFix = _stricmp(v, "screen") != 0;
            }
            if (GetPrivateProfileIntA("gfx", "interpolate", 1, ini))
                interp_install((int)GetPrivateProfileIntA("gfx", "max_fps", 0, ini));
        }
        menu_install(g_dir, g_restarted);
        {
            /* the in-game menu's call to the options loop */
            BYTE *at = (BYTE *)0x42D965;
            if (at[0] == 0xE8 && (DWORD)(at + 5) + *(DWORD *)(at + 1) == 0x429560) {
                *(DWORD *)(at + 1) = (DWORD)((UINT_PTR)options_in_game - (UINT_PTR)(at + 5));
                FlushInstructionCache(GetCurrentProcess(), at, 5);
            }
        }
        choose_resolution();
        if (g_resW)
            log_printf("host: display resolution %dx%d ([gfx] resolution)", g_resW, g_resH);
        log_printf("host: high-DPI %s; screen %dx%d", g_dpiResult == 1 ? "on" : g_dpiResult == 2 ? "off ([gfx] hidpi=0)" :
                   g_dpiResult == 0 ? "not available" : "failed", GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN));
    }
    {
        int k;
        char mp[MAX_PATH];
        for (k = 0; k < g_nmods; k++) {
            GetModuleFileNameA(g_mods[k], mp, MAX_PATH);
            log_printf("host: import %s", mp);
        }
    }

    nt = (const IMAGE_NT_HEADERS32 *)(GAME_BASE + ((const IMAGE_DOS_HEADER *)GAME_BASE)->e_lfanew);
    ((void (*)(void))(uintptr_t)(GAME_BASE + nt->OptionalHeader.AddressOfEntryPoint))();
    host_ExitProcess(0);
    return 0;
}
