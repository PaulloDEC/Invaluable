/* Invaluable - the HUD kept in proportion on wide screens (invaluable.exe, OpenGL renderer).
 *
 * The game lays its 2D out on a 640x480 grid scaled to the display: x x width/640, y x height/480,
 * so on a wide display everything 2D is stretched sideways. During play the 2D is drawn by three
 * functions that queue screen-space quads (0x458E70) into the polygon queue (triangles of 0x8C bytes
 * at 0x559CE8, count at 0x5465C0):
 *   0x462720 text (flag 0x10 in the 6th argument: the position is already in screen pixels,
 *            e.g. score popups over the world; the letters are still scaled),
 *   0x462BC0 filled rectangles, 0x4624D0 sprites/icons.
 * Each is wrapped here so the 2D layout becomes a centred 4:3 area (see begin()). (Changing the
 * queued triangles afterwards doesn't work: quads are queued with four corners, triangles with three.)
 * Only while the frame render (0x4219A0) builds a frame with the 3D world; 2D-only screens are
 * shown at 4:3 by the renderer instead (ddgl.c, keep_2d_aspect). */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <string.h>
#include "../hook/log.h"
#include "ddgl.h"

extern int g_inv_frame3d; /* game_m2.c */

#define SCREEN_W (*(volatile float *)0x49B7B8)
#define SCREEN_H (*(volatile float *)0x49B7BC)

/* Something that calls the original function. If the function is already replaced by a decompiled
 * one (Invaluable's hooks put a jump at its start), that one is called directly. */
static void *make_trampoline(DWORD addr, int len)
{
    BYTE *t;
    if (*(BYTE *)addr == 0xE9)
        return (void *)(addr + 5 + *(LONG *)(addr + 1));
    t = (BYTE *)VirtualAlloc(NULL, 32, MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE);
    memcpy(t, (void *)addr, len);
    t[len] = 0xE9;
    *(DWORD *)(t + len + 1) = (DWORD)(addr + len) - (DWORD)(t + len + 5);
    return t;
}

static void jump(DWORD from, void *to)
{
    BYTE *at = (BYTE *)from;
    at[0] = 0xE9;
    *(DWORD *)(at + 1) = (DWORD)to - (DWORD)(at + 5);
    FlushInstructionCache(GetCurrentProcess(), at, 5);
}

/* While a 2D element is drawn, the game is told the screen is 4:3 wide (height x 4/3), and its
 * x position (on the 640-wide grid) is moved right by enough to centre that area. The game then
 * works out every corner itself. Text placed in screen pixels keeps its position: only its letters
 * get the 4:3 width. */
static int g_depth;
static int g_on = 1; /* hud2d_enable: [gfx] keep_2d_aspect, changed from the options menu */
static float g_saveW;
static float g_shift; /* in 640-grid units */

static int begin(int pixel_placed)
{
    float w = SCREEN_W, w43 = SCREEN_H * 4.0f / 3.0f;
    g_shift = 0;
    if (g_depth++ || !g_on || !g_inv_frame3d || w43 >= w * 0.999f)
        return 0;
    g_saveW = w;
    SCREEN_W = w43;
    if (!pixel_placed)
        g_shift = (w - w43) * 0.5f * 640.0f / w43;
    return 1;
}

static void end(int changed)
{
    g_depth--;
    if (changed)
        SCREEN_W = g_saveW;
}

/* x + g_shift, on the raw bits of a float argument */
static DWORD shifted(DWORD x)
{
    union { DWORD d; float f; } u;
    if (g_shift == 0)
        return x;
    u.d = x;
    u.f += g_shift;
    return u.d;
}

/* The HUD layer (ddgl.c): the polygons each 2D call queued (0x559CE8, 0x8C bytes each: up to four
 * vertices of 0x20 bytes - x, y, z, 1/w, colours, u, v - then flags +0x80 and the vertex count
 * +0x84) get GL_HUD_RHW as their 1/w, which the renderer recognises. All corners of a 2D polygon
 * share one 1/w, so nothing about how it is drawn changes. If the queue was drawn and emptied
 * during the call (it was full), only what's queued after that is tagged. */
#define QCOUNT (*(volatile int *)0x5465C0)
#define QBASE 0x559CE8
#define QMAX 0x4650
static int g_layerOn = 1;
void hud2d_layer(int on) { g_layerOn = on; }

static int mark_begin(void)
{
    return g_layerOn && g_inv_frame3d ? QCOUNT : -1;
}

static void mark_end(int c0)
{
    int c1 = QCOUNT, i, k;
    if (c0 < 0)
        return;
    if (c1 < c0)
        c0 = 0;
    if (c1 > QMAX)
        c1 = QMAX;
    for (i = c0; i < c1; i++) {
        BYTE *e = (BYTE *)(UINT_PTR)(QBASE + i * 0x8C);
        int n = *(WORD *)(e + 0x84);
        if (n < 3 || n > 4)
            continue;
        for (k = 0; k < n; k++)
            *(float *)(e + k * 0x20 + 0xC) = GL_HUD_RHW;
    }
}

/* The arguments are passed on as raw 32-bit values, never through the FPU: some are colours packed
 * into floats (white, 0x00FFFFFF, is a denormal; others are NaN patterns), and loading those into
 * the FPU can raise an exception or change their bits. */
typedef void (__cdecl *FN6)(DWORD, DWORD, DWORD, DWORD, DWORD, DWORD);
typedef void (__cdecl *FN5)(DWORD, DWORD, DWORD, DWORD, DWORD);
static FN6 o_text, o_spr;
static FN5 o_rect;

static void __cdecl w_text(DWORD x, DWORD y, DWORD s, DWORD colour, DWORD scale, DWORD flags)
{
    int c = begin((flags & 0x10) != 0), m = mark_begin();
    o_text(shifted(x), y, s, colour, scale, flags);
    mark_end(m);
    end(c);
}

static void __cdecl w_rect(DWORD x, DWORD y, DWORD w, DWORD h, DWORD c)
{
    int ch = begin(0), m = mark_begin();
    o_rect(shifted(x), y, w, h, c);
    mark_end(m);
    end(ch);
}

static void __cdecl w_spr(DWORD x, DWORD y, DWORD n, DWORD c, DWORD a, DWORD b)
{
    int ch = begin(0), m = mark_begin();
    o_spr(shifted(x), y, n, c, a, b);
    mark_end(m);
    end(ch);
}

void hud2d_install(void)
{
    /* after the hooks are installed (inv_startup), so a hooked function's jump is followed */
    /* prologue lengths: whole instructions, no relative addresses */
    o_text = (FN6)make_trampoline(0x462720, 13);
    o_rect = (FN5)make_trampoline(0x462BC0, 6);
    o_spr = (FN6)make_trampoline(0x4624D0, 9);
    jump(0x462720, (void *)w_text);
    jump(0x462BC0, (void *)w_rect);
    jump(0x4624D0, (void *)w_spr);
    log_printf("gfx: HUD 4:3 wrappers installed (on or off with [gfx] keep_2d_aspect and the options menu)");
}

void hud2d_enable(int on)
{
    g_on = on;
}
