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
#include <math.h>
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

/* ---- the X logo that opens and closes a level ----
 * A black shape in the middle of the screen (0x462050, a 32x32 picture) that shrinks away when a
 * level starts (0x462290) and grows until it covers the screen when it ends (0x4622C0); 0x4622F0
 * moves it on, once per game step at the start and three times per frame at the end. Its half width
 * is width/640 x 0x4B3C90 pixels and its half height height/480 x 0x4B3C94.
 *
 * The original changes the two sizes at speeds of their own, 4.5% x width/640 and x height/480 a
 * step. Those are the same at 4:3 only: on a wide screen the logo gets thinner as it shrinks and
 * wider as it grows (at 16:9 up to five times). They also grow with the resolution: 2 seconds at
 * 640x480, a third of a second at 3840x2160.
 *
 * Here there is one size, the logo keeps its shape on every screen, and the speed is the one the
 * original has at 640x480. At the end it goes by the clock (three steps for each of the original's
 * 30 ms frames), not by the display's refresh rate. Only the drawing and the length of the closing
 * change: nothing in the game's state uses these values. */
#define WIPE_SX (*(volatile float *)0x4B3C90)
#define WIPE_SY (*(volatile float *)0x4B3C94)
#define WIPE_SPEED (*(volatile float *)0x4B3C98) /* 0: not running (the logo isn't drawn) */
#define WIPE_DONE (*(volatile int *)0x11AE64C)
#define WIPE_STEP 0.045f
#define WIPE_SMALL 3.0f /* gone */
static float g_wipe;           /* the size, for a screen 480 high */
static LARGE_INTEGER g_wipeAt; /* the closing: when it was last moved on (0: not yet) */

/* As much bigger as the screen is wider than 4:3, so that the black covers it just the same. */
static float wipe_cover(void)
{
    float k = SCREEN_W * 480.0f / (SCREEN_H * 640.0f);
    return k > 1.0f ? k : 1.0f;
}

static void wipe_set(float size)
{
    WIPE_SY = size;
    WIPE_SX = size * (SCREEN_H * 640.0f) / (SCREEN_W * 480.0f);
}

static void __cdecl wipe_open(void)
{
    WIPE_SPEED = -WIPE_STEP;
    WIPE_DONE = 0;
    wipe_set(g_wipe = 1280.0f * wipe_cover());
}

static void __cdecl wipe_close(void)
{
    WIPE_SPEED = WIPE_STEP;
    WIPE_DONE = 0;
    g_wipeAt.QuadPart = 0;
    wipe_set(g_wipe = WIPE_SMALL);
}

static void __cdecl wipe_move(void)
{
    if (WIPE_SPEED == 0)
        return;
    if (WIPE_SPEED < 0) {
        g_wipe *= 1.0f - WIPE_STEP;
    } else {
        LARGE_INTEGER now, f;
        float ms = 0;
        QueryPerformanceCounter(&now);
        QueryPerformanceFrequency(&f);
        if (g_wipeAt.QuadPart)
            ms = (float)((double)(now.QuadPart - g_wipeAt.QuadPart) * 1000.0 / (double)f.QuadPart);
        g_wipeAt = now;
        if (ms > 50.0f)
            ms = 50.0f; /* (a pause: carry on from where it was) */
        g_wipe *= (float)pow(1.0 + WIPE_STEP, ms / 10.0);
    }
    wipe_set(g_wipe);
    if (g_wipe < WIPE_SMALL || g_wipe > 1600.0f * wipe_cover()) {
        WIPE_SPEED = 0;
        WIPE_DONE = 1;
    }
}

/* For the in-between frames (interp.c): the opening's size now (0: none), and showing another. */
float hud2d_wipe(void) { return WIPE_SPEED < 0 ? g_wipe : 0; }
void hud2d_wipe_show(float size) { wipe_set(size); }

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
    jump(0x462290, (void *)wipe_open);
    jump(0x4622C0, (void *)wipe_close);
    jump(0x4622F0, (void *)wipe_move);
    log_printf("gfx: HUD 4:3 wrappers installed (on or off with [gfx] keep_2d_aspect and the options menu)");
}

void hud2d_enable(int on)
{
    g_on = on;
}
