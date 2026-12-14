/* Invaluable - invaluable.exe, the launcher (port milestone 3, Proton/Wine support).
 *
 * The game's code has to sit at 0x400000-0x216D000 (go_start.exe's own address range). Under
 * Proton/Wine that range was already taken by Wine's own files and heap before invaluable.exe's code
 * could claim it. The one thing Wine (like Windows) always places first, at the address it asks for,
 * is the program's own image. So this small program's image covers the range: a 30 MB block of
 * uninitialised data (inv_room) that takes no space in the file. invaluable_core.dll (the host:
 * src/host/host.c and everything else) maps the game into it.
 *
 * Linked at 0x3F0000 without the C runtime, so its code and data stay below 0x400000 and the block
 * starts at or before 0x400000 (the build checks this: tools/check_room.py).
 */
#include <windows.h>

#define ROOM_SIZE 0x1E00000u

__declspec(dllexport) unsigned char inv_room[ROOM_SIZE];
__declspec(dllexport) unsigned long inv_room_size = ROOM_SIZE;

typedef int (__cdecl *INV_MAIN)(HINSTANCE inst);

void WINAPI stub_entry(void)
{
    char path[MAX_PATH + 32];
    DWORD n = GetModuleFileNameA(NULL, path, MAX_PATH), i, cut = 0;
    const char *name = "invaluable_core.dll";
    HMODULE m;
    INV_MAIN f;

    for (i = 0; i < n; i++)
        if (path[i] == '\\' || path[i] == '/')
            cut = i + 1;
    for (i = 0; name[i]; i++)
        path[cut + i] = name[i];
    path[cut + i] = 0;
    inv_room[0] = 0; /* (kept) */
    m = LoadLibraryA(path);
    f = m ? (INV_MAIN)(void *)GetProcAddress(m, "inv_main") : NULL;
    if (!f) {
        MessageBoxA(NULL, "invaluable_core.dll was not found (or is not the right version). It goes in the game "
                    "folder next to invaluable.exe.", "Invaluable", MB_ICONERROR | MB_OK);
        ExitProcess(1);
    }
    ExitProcess((UINT)f(GetModuleHandleA(NULL)));
}
