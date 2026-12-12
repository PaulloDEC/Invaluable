/* Invaluable - decompiled from go_start.exe, module core: memory, files, the master.bdf
 * archive, language strings, timing, random numbers and demo files.
 *
 * File access goes through the game's own C runtime (crt.h), because some FILE pointers are
 * shared with original code and a mix of runtimes would crash.
 */
#include <stdint.h>
#include <string.h>
#include <windows.h>
#include "globals.h"
#include "game.h"
#include "crt.h"
#include "x87.h"

/* Original functions not decompiled yet, called at their addresses. */
#define orig_dbg_DrawText          ((void (__cdecl *)(const char *, int, int))0x407A40)
#define orig_dd_ClearSurfaceAndWait ((void (__cdecl *)(void))0x40B8C0)
#define orig_FUN_0041a2b0          ((void (__cdecl *)(void))0x41A2B0)

/* ---- memory ---------------------------------------------------------------------------- */

/* 0x4096F0, 47 bytes. Empties the bump allocator and points both pointer tables at the
 * start of the heap. */
void mem_Reset(void)
{
    int i;
    for (i = 0; i < 2000; i++)
        g_memTableA[i] = g_memHeap;
    for (i = 0; i < 2000; i++)
        g_memTableB[i] = g_memHeap;
    g_memUsed = 0;
    g_memPtr = g_memHeap;
}

/* 0x409910, 99 bytes. Allocates size bytes from the bump allocator, zero-filled.
 * There is no free: mem_Reset empties the whole heap (between levels). */
void *mem_Alloc(int size)
{
    uint8_t *p = g_memPtr;
    if (size > 0)
        memset(p, 0, (unsigned)size);
    g_memUsed += size;
    g_memPtr += size;
    g_memLastAlloc = size;
    game_sprintf(g_memStatusText, "Malloc Used %d From %d", g_memUsed, MEM_HEAP_SIZE);
    return p;
}

/* ---- the master.bdf archive -------------------------------------------------------------- */

/* 0x404CE0, 308 bytes. Reads the archive index (bdf\master.dta) once. */
void bdf_OpenIndex(void)
{
    GameFILE *f;

    if (g_bdfIndexOpen)
        return;
    game_sprintf(g_bdfPath, ".\\bdf\\master.dta");
    g_bdfPath[0] = g_driveLetter;
    g_bdfFile = NULL;
    f = game_fopen(g_bdfPath, "rb");
    g_bdfFile = f;
    if (!f) {
        dbg_Log("FATAL ERROR\n\nThe BDF is missing !");
        game_exit(0);
        return;
    }
    game_fread(&g_bdfHeader, 4, 1, f);
    game_fread(&g_bdfCount, 4, 1, f);
    game_fread(&g_bdfPoolSize, 4, 1, f);
    game_fread(g_bdfNameOffs, 4, g_bdfCount, f);
    game_fread(g_bdfOffsets, 4, g_bdfCount, f);
    game_fread(g_bdfSizes, 4, g_bdfCount, f);
    game_fread(g_bdfNamePool, g_bdfPoolSize, 1, f);
    game_fclose(f);
    g_bdfIndexOpen = 1;
}

/* 0x404E20, 313 bytes. Loads the archive entry called name into dest. Upper-cases name in
 * place first (archive names are upper case). Returns 1 if found, 0 if not. */
int bdf_LoadEntry(char *name, void *dest)
{
    char *c;
    int i, found = 0;
    GameFILE *f;

    if (!g_bdfIndexOpen)
        bdf_OpenIndex();
    for (c = name; ; c++) {
        if ((unsigned char)*c > 0x60 && (unsigned char)*c < 0x7B)
            *c -= 0x20;
        if (*c == 0)
            break;
    }
    for (i = 0; i < g_bdfCount; i++) {
        if (strcmp(name, g_bdfNamePool + g_bdfNameOffs[i]) == 0) {
            found = 1;
            break;
        }
    }
    if (!found)
        return 0;

    game_sprintf(g_bdfPath, "master.bdf");
    /* DEVIATION: the original ignores fopen's result and reads through g_bdfFile, the
     * already-closed master.dta handle. That only works because the runtime hands the freed
     * FILE slot straight back to this fopen. The new handle is used instead; with the
     * game's runtime it is the same pointer, so g_bdfFile is left as the original leaves it. */
    f = game_fopen(g_bdfPath, "rb");
    game_fseek(f, g_bdfOffsets[i], 0);
    game_fread(dest, g_bdfSizes[i], 1, f);
    g_fileSize = g_bdfSizes[i];
    game_fclose(f);
    orig_dbg_DrawText("BDF-LOADING", 400, 350);
    orig_dbg_DrawText(name, 400, 370);
    return 1;
}

/* ---- loading files ------------------------------------------------------------------------ */

/* 0x409720, 450 bytes. Loads a file from the archive, or from disk if it isn't there.
 * flags bit 0 set: load into dest. Clear: allocate it with the bump allocator.
 * Returns where it was loaded; g_loadedSize holds its size. Shows a message box and quits
 * if the file is missing. */
void *res_LoadFile(char *name, unsigned flags, void *dest)
{
    void *result;
    GameFILE *f;

    orig_FUN_0041a2b0();
    game_sprintf(g_missingText, "Missing File %s", name);
    bdf_OpenIndex();

    if ((flags & 1) == 0) {
        uint8_t *at = g_memPtr;
        if (bdf_LoadEntry(name, at)) {
            g_memPtr += g_fileSize;
            g_memUsed += g_fileSize;
            g_memLastAlloc = g_fileSize;
            g_loadedSize = g_fileSize;
            return at;
        }
    } else if (bdf_LoadEntry(name, dest)) {
        g_loadedSize = g_fileSize;
        return dest;
    }

    f = game_fopen(name, "rb");
    if (!f) {
        orig_dd_ClearSurfaceAndWait();
        /* The original uses the message itself as the format string. */
        game_sprintf(g_memStatusText, g_missingText);
        MessageBoxA((HWND)g_hwnd, g_memStatusText, "Info", 0);
        game_exit(0);
        return dest;
    }
    game_fseek(f, 0, 0);
    game_ftell(f);
    game_fseek(f, 0, 2);
    g_fileSize = game_ftell(f);
    game_fseek(f, 0, 0);
    if ((flags & 1) == 0) {
        game_fread(g_memPtr, g_fileSize, 1, f);
        g_memUsed += g_fileSize;
        g_memLastAlloc = g_fileSize;
        result = g_memPtr;
        g_memPtr += g_fileSize;
    } else {
        game_fread(dest, g_fileSize, 1, f);
        result = dest;
    }
    g_loadedSize = g_fileSize;
    game_fclose(f);
    game_sprintf(g_memStatusText, "Malloc Used %d From %d", g_memUsed, MEM_HEAP_SIZE);
    return result;
}

/* 0x4098F0, 30 bytes. Loads a file into newly allocated memory and returns it, with its
 * size in *size. (The original returns the pointer by leaving it in eax.) */
void *res_LoadAlloc(char *name, int *size)
{
    void *p = res_LoadFile(name, 2, NULL);
    *size = g_loadedSize;
    return p;
}

/* 0x40ACB0, 37 bytes. 1 if the file can be opened for reading, 0 if not. */
int file_Exists(const char *name)
{
    GameFILE *f = game_fopen(name, "rb");
    if (!f)
        return 0;
    game_fclose(f);
    return 1;
}

/* ---- strings, debug output, timing -------------------------------------------------------- */

/* 0x4096B0, 17 bytes. Language string number n (from the misc*.lbf file). */
char *(__cdecl *g_strHook)(int n, char *s); /* invaluable.exe: renamed menu entries (NULL in the DLL) */
char *str_Get(int n)
{
    char *s = g_strPool + g_strOffsets[n];
    return g_strHook ? g_strHook(n, s) : s;
}

/* 0x4096D0, 26 bytes. Debug message sink. In the shipped game it does nothing (the code
 * that used the message was removed) and returns its argument. */
const char *dbg_Log(const char *msg)
{
    return msg;
}

/* 0x40AC90, 23 bytes. Samples the system timer into two globals. */
void sys_GetTime(void)
{
    g_timeA = timeGetTime();
    g_timeB = timeGetTime();
}

/* ---- random numbers ----------------------------------------------------------------------- */

/* 0x40B710, 63 bytes. Loads the 8192-entry random table and resets its position. */
void rng_LoadTable(void)
{
    GameFILE *f = game_fopen("misc\\table2.rnd", "rb");
    /* DEVIATION: the original reads and closes without checking, and crashes if the file is
     * missing. Skipping a missing file leaves the table as it was. */
    if (f) {
        game_fread(g_rngTable, 0x2000, 2, f);
        game_fclose(f);
    }
    g_rngIndex = 0;
}

/* 0x40B750, 56 bytes. The next random word. During a demo the position doesn't advance here.
 * Returns 32 bits exactly as the original leaves eax: the word in the low half and, outside
 * demos, the top half of the new position in the high half. Callers use only the word. */
unsigned int rng_Next(void)
{
    uint32_t i;
    if (g_demoMode)
        return g_rngTable[g_rngIndexDemo & 0x1FFF];
    i = g_rngIndex;
    g_rngIndex = i + 1;
    return ((i + 1) & 0xFFFF0000u) | g_rngTable[i & 0x1FFF];
}

/* ---- demo files ----------------------------------------------------------------------------- */

/* 0x40AA50, 69 bytes. Loads misc\game<g_demoNumber>.rec into the demo buffer. */
void demo_LoadRec(void)
{
    g_demoTick = 0;
    game_sprintf(g_demoPath, "misc\\game%d.rec", g_demoNumber);
    res_LoadFile(g_demoPath, 1, g_demoBuffer);
    g_demoLength16 = *(uint16_t *)g_demoBuffer;
}

/* 0x40AAA0, 90 bytes. Writes the demo buffer to misc\game<g_demoNumber>.rec. */
void demo_SaveRec(void)
{
    GameFILE *f;
    *(uint16_t *)g_demoBuffer = (uint16_t)g_demoTick;
    game_sprintf(g_demoPath, "misc\\game%d.rec", g_demoNumber);
    f = game_fopen(g_demoPath, "wb");
    /* DEVIATION: the original doesn't check fopen (e.g. a read-only folder) and crashes. */
    if (f) {
        game_fwrite(g_demoBuffer, DEMO_FILE_SIZE, 1, f);
        game_fclose(f);
    }
}

/* ---- batch 2 ------------------------------------------------------------------------------ */

/* 0x409650, 95 bytes. Loads a language file (misc*.lbf): string offsets (8000 bytes), a
 * second 4000-byte block, then the strings themselves (50,000 bytes). */
void str_LoadLanguage(const char *path)
{
    GameFILE *f = game_fopen(path, "rb");
    /* DEVIATION: the original doesn't check fopen and crashes on a missing file. */
    if (!f)
        return;
    game_fread(g_strOffsets, 8000, 1, f);
    game_fread(g_strTable2, 4000, 1, f);
    game_fread(g_strPool, 50000, 1, f);
    game_fclose(f);
}

/* 0x40A2D0, 33 bytes. Converts a 640x480 16-bit image in place through colour table A
 * (from the files' RGB565 to the display's pixel format). */
void pix_ConvertScreen(uint16_t *pixels)
{
    int n;
    for (n = 0x4B000; n != 0; n--, pixels++)
        *pixels = g_colourMapA[*pixels];
}

/* 0x40A300, 52 bytes. Converts a 256x256 16-bit texture in place through colour table B;
 * non-zero results get g_colourMapBits added (zero stays transparent). */
void pix_ConvertTexture(uint16_t *pixels)
{
    int n;
    for (n = 0x10000; n != 0; n--, pixels++) {
        uint16_t c = g_colourMapB[*pixels];
        *pixels = c;
        if (c != 0)
            *pixels = (uint16_t)(g_colourMapBits | c);
    }
}

/* 0x40A340, 15 bytes. One colour through colour table A. */
unsigned int pix_ConvertColour(int c)
{
    return g_colourMapA[c];
}

/* ---- batch 3 ------------------------------------------------------------------------------ */

#define orig_txt_Render            ((int (__cdecl *)(void))0x404630)
#define orig_tex_LoadSlot          ((void (__cdecl *)(const char *, int, int))0x457330) /* named d3d_LogTextureMemory in the tracker; it loads a texture into a slot */

/* 0x409980, 337 bytes. Loads an 8-bit PCX image: pixels to dest (RLE-decoded), 768-byte
 * palette to palette. work holds the compressed data (NULL = the game's own buffer).
 * Shows a message box and quits if the file is missing. */
void pcx_Load(const char *path, uint8_t *dest, uint8_t *work, void *palette)
{
    GameFILE *f;
    long size;
    int n, i;

    if (!work)
        work = g_pcxWorkBuffer;
    f = game_fopen(path, "rb");
    if (!f) {
        orig_dd_ClearSurfaceAndWait();
        game_sprintf(g_memStatusText, "PCX Missing File %s", path);
        MessageBoxA((HWND)g_hwnd, g_memStatusText, "Info", 0);
        game_exit(0);
        return;
    }
    game_fseek(f, 0, 2);
    size = game_ftell(f);
    game_fseek(f, size - 0x300, 0);
    game_fread(palette, 0x300, 1, f);
    game_fseek(f, 0, 0);
    game_fread(g_pcxHeader, 0x80, 1, f);
    n = size - 0x380;
    g_pcxWidth = (uint16_t)(*(uint16_t *)(g_pcxHeader + 8) + 1);
    g_pcxHeight = (uint16_t)(*(uint16_t *)(g_pcxHeader + 10) + 1);
    game_fread(work, n, 1, f);

    for (i = 0; i < n; i++) {
        short b = *work++;
        if (b > 0xBF) {
            uint8_t v = *work++;
            int run = b - 0xC0;
            short k;
            i++;
            for (k = 0; k < run; k++)
                *dest++ = v;
        } else {
            *dest++ = (uint8_t)b;
        }
    }
    game_fclose(f);
}

/* 0x40B6D0, 49 bytes. Loads the 32 shared texture pages pcx\px0000.pcx..px0031.pcx into
 * texture slots 0x20..0x3F. */
void pcx_LoadPxPages(void)
{
    int i;
    for (i = 0; i < 0x20; i++) {
        game_sprintf(g_memStatusText, "pcx\\px00%2.2d.pcx", i);
        orig_tex_LoadSlot(g_memStatusText, i + 0x20, 0);
    }
}

/* 0x40AB00, 42 bytes. Resets text-drawing state to its defaults. */
void txt_ResetDefaults(void)
{
    GVAR(short, 0x12978B4) = 0x12;
    GVAR(uint8_t, 0x12978C8) = 0;
    GVAR(short, 0x1B33664) = 0;
    GVAR(short, 0x1B2F47C) = 0x27F;
    GVAR(uint8_t, 0x1297878) = 0;
    GVAR(uint8_t, 0x1297862) = 0;
}

/* 0x40AC50, 49 bytes. Draws a string at (x, y) in a colour; returns what txt_Render returns. */
int txt_DrawString(const char *s, short x, short y, short colour)
{
    g_txtString = s;
    g_txtX = x;
    g_txtY = y;
    g_txtColour = colour;
    return orig_txt_Render();
}

/* 0x40B640, 141 bytes. Loads effects page n from the language's fx.bdf: 64 KB of pixels
 * into pixels and a 768-byte palette. The first and third arguments are unused. */
void fx_LoadPage(int unused1, void *pixels, int unused3, void *palette, int n)
{
    GameFILE *f;
    (void)unused1;
    (void)unused3;
    /* The original uses the path as the format string, then puts the drive letter first. */
    game_sprintf(g_memStatusText, g_fxFileTable[g_language]);
    g_memStatusText[0] = g_driveLetter;
    f = game_fopen(g_memStatusText, "rb");
    /* DEVIATION: the original doesn't check fopen and crashes on a missing file. */
    if (!f)
        return;
    game_fseek(f, n * 0x10300, 0);
    game_fread(pixels, 0x10000, 1, f);
    game_fread(palette, 0x300, 1, f);
    game_fclose(f);
}

/* ---- batch 4 ------------------------------------------------------------------------------ */

/* 0x40AB30, 276 bytes. Loads the game font (pcx\gamefont.pcx), resets the text settings and
 * builds three 4096-entry 16-bit colour tables (red, green and blue parts of RGB565) indexed
 * by a * 32 + b, for a = 0..127 and b = 0..31: level = trunc((b + (a > 31 ? (a - 32) * 0.165 : 0))
 * * a / 31), at most 31. Floating point follows the original's x87 order exactly. */
void font_LoadGameFont(void)
{
    uint16_t *t = g_fontColourTables;
    double a, b, k, v;
    int flag;
    unsigned x;

    g_fontPixelsPtr = g_fontPixels;
    pcx_Load("pcx\\gamefont.pcx", g_fontPixels, NULL, g_fontPalette);
    txt_ResetDefaults(); /* the original sets the same six values inline */

    a = k_font0;
    do {
        k = (a - k_font32) * k_font0165;
        b = k_font0;
        do {
            flag = a > k_font31;
            v = ((D(flag) * k + b) * a) * k_font1over31;
            x = (unsigned)(int)v; /* __ftol: truncate */
            if ((uint16_t)x > 0x1F)
                x = 0x1F;
            x &= 0x1F;
            t[0x2000] = (uint16_t)x;
            t[0] = (uint16_t)(x << 11);
            t[0x1000] = (uint16_t)(x << 6);
            t++;
            b = b - k_fontMinus1;
        } while (b < k_font32);
        a = a - k_fontMinus1;
    } while (a < k_font128);
}
