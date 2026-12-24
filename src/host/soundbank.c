/* Invaluable - the sound bank, kept in memory (new, no original).
 *
 * The game keeps most of its sounds in memory, but 257 of sfx\sbk0.bdf's (13 MB) are read from the
 * file at the moment they are played: snd_PlayAt (0x45F380) and the looping and streamed sounds open
 * the file, seek, read and close it in the middle of a frame, and remember only the last few. On a
 * slow or busy disk (a memory card, say) the picture waits for that.
 *
 * Here the whole file (31 MB) is read once, by a thread at the start, and those six places read from
 * the copy. Until the copy is ready, or if it can't be made, they use the file as the original does.
 * [game] sounds_in_memory=0 turns this off.
 */
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "../hook/log.h"
#include "../game/crt.h"

typedef int (__cdecl *SEEK)(void *f, long off, int from);
typedef size_t (__cdecl *READ)(void *to, size_t size, size_t n, void *f);
typedef int (__cdecl *CLOSE)(void *f);
#define GAME_SEEK  ((SEEK)0x47D040)
#define GAME_READ  ((READ)0x47CEB0)
#define GAME_CLOSE ((CLOSE)0x47CE30)

static char  g_path[MAX_PATH];
static BYTE *g_bank;            /* set last, once the whole file is in */
static DWORD g_size, g_pos;     /* g_pos: only the game's thread uses it */
static int   g_token;           /* its address stands for the open file */

static void *__cdecl bank_open(const char *name, const char *mode)
{
    if (InterlockedCompareExchangePointer((PVOID volatile *)&g_bank, NULL, NULL)) {
        g_pos = 0;
        return &g_token;
    }
    return game_fopen(name, mode);
}

static int __cdecl bank_seek(void *f, long off, int from)
{
    if (f != &g_token)
        return GAME_SEEK(f, off, from);
    g_pos = off < 0 ? 0 : (DWORD)off > g_size ? g_size : (DWORD)off; /* always from the start */
    return 0;
}

static size_t __cdecl bank_read(void *to, size_t size, size_t n, void *f)
{
    DWORD want, left;
    if (f != &g_token)
        return GAME_READ(to, size, n, f);
    want = (DWORD)(size * n);
    left = g_size - g_pos;
    if (want > left)
        want = left;
    memcpy(to, g_bank + g_pos, want);
    g_pos += want;
    return size ? want / size : 0;
}

static int __cdecl bank_close(void *f)
{
    return f == &g_token ? 0 : GAME_CLOSE(f);
}

static DWORD WINAPI load(LPVOID unused)
{
    HANDLE h = CreateFileA(g_path, GENERIC_READ, FILE_SHARE_READ, NULL, OPEN_EXISTING, FILE_FLAG_SEQUENTIAL_SCAN, NULL);
    DWORD t = GetTickCount(), size, at = 0, got;
    BYTE *p = NULL;
    (void)unused;
    if (h != INVALID_HANDLE_VALUE) {
        size = GetFileSize(h, NULL);
        if (size != INVALID_FILE_SIZE && size >= 0x100 && size < 256u << 20)
            p = VirtualAlloc(NULL, size, MEM_COMMIT | MEM_RESERVE | MEM_TOP_DOWN, PAGE_READWRITE);
        while (p && at < size) {
            DWORD n = size - at < 1u << 20 ? size - at : 1u << 20;
            if (!ReadFile(h, p + at, n, &got, NULL) || !got)
                break;
            at += got;
        }
        CloseHandle(h);
        if (p && at == size) {
            g_size = size;
            InterlockedExchangePointer((PVOID volatile *)&g_bank, p);
            log_printf("sound: %s kept in memory (%lu MB, read in %lu ms)", g_path, size >> 20, GetTickCount() - t);
            return 0;
        }
        if (p)
            VirtualFree(p, 0, MEM_RELEASE);
    }
    log_printf("sound: %s could not be read into memory; sounds are read from the file as they play", g_path);
    return 0;
}

/* Sends one call in the game's code to our function, if it is the call we expect. */
static int turn(DWORD at, DWORD from, const void *to, int check)
{
    BYTE *p = (BYTE *)(uintptr_t)at;
    if (p[0] != 0xE8 || at + 5 + *(DWORD *)(p + 1) != from)
        return 0;
    if (!check) {
        *(DWORD *)(p + 1) = (DWORD)(uintptr_t)to - (at + 5);
        FlushInstructionCache(GetCurrentProcess(), p, 5);
    }
    return 1;
}

void soundbank_install(const char *ini)
{
    /* the calls to open, seek, read and close, at each of the six places */
    static const DWORD at[6][4] = {
        { 0x45F606, 0x45F61A, 0x45F634, 0x45F63D }, /* snd_PlayAt */
        { 0x45F953, 0x45F967, 0x45F981, 0x45F98A }, /* looping sounds, 3D */
        { 0x45FAF7, 0x45FB0B, 0x45FB25, 0x45FB2E }, /* looping sounds, 2D */
        { 0x45FDEB, 0x45FE07, 0x45FE20, 0x45FE29 },
        { 0x45FE92, 0x45FEAE, 0x45FEC6, 0x45FECF },
        { 0x45FFF2, 0x46000E, 0x460027, 0x460030 },
    };
    static const DWORD from[4] = { 0x47D020, 0x47D040, 0x47CEB0, 0x47CE30 };
    const void *to[4];
    HANDLE t;
    int check, i, k;
    to[0] = (const void *)(uintptr_t)bank_open;
    to[1] = (const void *)(uintptr_t)bank_seek;
    to[2] = (const void *)(uintptr_t)bank_read;
    to[3] = (const void *)(uintptr_t)bank_close;
    if (!GetPrivateProfileIntA("game", "sounds_in_memory", 1, ini))
        return;
    for (check = 1; check >= 0; check--) /* all or nothing */
        for (i = 0; i < 6; i++)
            for (k = 0; k < 4; k++)
                if (!turn(at[i][k], from[k], to[k], check)) {
                    log_printf("sound: the game's code is not as expected at 0x%lX; sounds left as they were", at[i][k]);
                    return;
                }
    GetFullPathNameA("sfx\\sbk0.bdf", MAX_PATH, g_path, NULL);
    t = CreateThread(NULL, 0, load, NULL, 0, NULL);
    if (t)
        CloseHandle(t);
}
