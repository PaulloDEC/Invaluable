/* Invaluable - proxy for smackw32.dll.
 *
 * go_start.exe imports nine functions from smackw32.dll (RAD Smacker, used for the
 * in-game video walls). Our DLL takes that name so Windows loads it with the game,
 * before WinMain runs. Each export forwards to the real DLL, which the user renames
 * to smackw32_orig.dll.
 *
 * MSVC exports __stdcall functions with their decorated names (_SmackOpen@12 etc.),
 * which is exactly what the game imports. tools/check_exports.py verifies this in CI.
 */
#include <stdint.h>
#include <string.h>
#include <windows.h>
#include "log.h"

#define EXPORT __declspec(dllexport)

static HMODULE g_real;

static FARPROC real_proc(const char *name)
{
    FARPROC p;
    if (!g_real) {
        char path[MAX_PATH];
        HMODULE self = NULL;
        char *slash;
        GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           (LPCSTR)&real_proc, &self);
        GetModuleFileNameA(self, path, MAX_PATH);
        slash = strrchr(path, '\\');
        if (slash)
            slash[1] = 0;
        lstrcatA(path, "smackw32_orig.dll");
        g_real = LoadLibraryA(path);
        if (!g_real) {
            log_printf("FATAL: could not load %s", path);
            MessageBoxA(NULL,
                        "Invaluable could not find smackw32_orig.dll.\n\n"
                        "Rename the game's original SMACKW32.DLL to smackw32_orig.dll, "
                        "then copy Invaluable's smackw32.dll into the game folder.",
                        "Invaluable", MB_OK | MB_ICONERROR);
            ExitProcess(1);
        }
    }
    p = GetProcAddress(g_real, name);
    if (!p) {
        log_printf("FATAL: smackw32_orig.dll has no export %s", name);
        ExitProcess(1);
    }
    return p;
}

#define FWD(ret, name, decorated, params, args)                      \
    EXPORT ret __stdcall name params                                  \
    {                                                                 \
        static ret(__stdcall * fn) params;                            \
        if (!fn)                                                      \
            fn = (ret(__stdcall *) params)real_proc(decorated);       \
        return fn args;                                               \
    }

typedef uint32_t u32;

FWD(u32, SmackSoundUseMSS, "_SmackSoundUseMSS@4", (void *dig), (dig))
FWD(u32, SmackUseMMX, "_SmackUseMMX@4", (u32 flag), (flag))
FWD(void *, SmackOpen, "_SmackOpen@12", (const char *name, u32 flags, u32 extrabuf), (name, flags, extrabuf))
FWD(u32, SmackWait, "_SmackWait@4", (void *smk), (smk))
FWD(u32, SmackVolumePan, "_SmackVolumePan@16", (void *smk, u32 track, u32 volume, u32 pan), (smk, track, volume, pan))
FWD(u32, SmackClose, "_SmackClose@4", (void *smk), (smk))
FWD(u32, SmackToBuffer, "_SmackToBuffer@28",
    (void *smk, u32 left, u32 top, u32 pitch, u32 height, void *buf, u32 flags),
    (smk, left, top, pitch, height, buf, flags))
FWD(u32, SmackDoFrame, "_SmackDoFrame@4", (void *smk), (smk))
FWD(u32, SmackNextFrame, "_SmackNextFrame@4", (void *smk), (smk))
