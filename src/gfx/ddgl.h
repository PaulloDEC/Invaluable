/* Invaluable - DirectDraw / Direct3D (DirectX 6) implemented with OpenGL.
 *
 * Milestone 3, stage 1: invaluable.exe hands the game these objects instead of the real
 * DirectDraw ([gfx] renderer=gl in invaluable.ini). They implement the parts of DirectX 6 that
 * the game uses (ddraw.log, docs/RENDERER.md "DirectX calls"): a 640x480-style display mode
 * that is really a scaled OpenGL framebuffer, 16-bit and paletted textures, the fixed-function
 * texture stages and render states the game sets, pre-transformed (screen-space) triangles,
 * and locks of the back buffer for the 2D screens (menus, videos), which are drawn on top of
 * the 3D picture. */
#ifndef INV_DDGL_H
#define INV_DDGL_H

#define WIN32_LEAN_AND_MEAN
#include <windows.h>

HRESULT gl_unimplemented(const char *iface, const char *method);

HRESULT WINAPI gl_DirectDrawCreate(GUID *guid, void **out, void *outer);
HRESULT WINAPI gl_DirectDrawEnumerateA(void *cb, void *ctx);
void gl_init(const char *game_dir);
void gl_shutdown(void);
void gl_request_screenshot(void); /* F12 */
void gl_extra_frame(int on);
void gl_window_to_game(float wx, float wy, float *gx, float *gy);
void gl_movie(int on);          /* a movie is playing: [gfx] movie_fill / movie_scanlines */
void gl_set_crosshair(int on, float x, float y); /* window pixels, top-left origin */      /* interp.c: the next Flip shows an in-between frame */
int gl_set_option(const char *name, int value); /* the options menu: 1 = applied now, 0 = after a restart */
void __cdecl gl_menu_present(void); /* replaces 0x424EC0 in invaluable.exe */

/* The HUD's triangles are tagged (hud2d.c) by this 1/w in their vertices, so the renderer can draw
   them into their own layer at the window's resolution. Every vertex of a 2D triangle has the same
   1/w, so the value doesn't change how it is drawn. */
#define GL_HUD_RHW 1.2345678f

#endif
