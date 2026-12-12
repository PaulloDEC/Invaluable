/* Invaluable - DirectInput (the parts the game uses) on top of SDL3 (invaluable.exe only).
 *
 * [input] backend=sdl in invaluable.ini. The game's keyboard, mouse and joysticks then come from
 * SDL: SDL is attached to the game's own window (it sees the window's messages, then passes them
 * on to the game), and game controllers of any kind appear to the game as two joysticks. */
#ifndef INV_DINPUT_SDL_H
#define INV_DINPUT_SDL_H

#define WIN32_LEAN_AND_MEAN
#include <windows.h>

void in_init(const char *game_dir);
void in_controls_install(void);   /* modern controls and the start-device player swap */
HRESULT WINAPI in_DirectInputCreateA(HINSTANCE inst, DWORD version, void **out, void *outer);
void in_attach_window(HWND hwnd);  /* also called by the OpenGL renderer */
void in_update(void);               /* handles SDL's events; called whenever the game reads input */
void in_shutdown(void);
void in_after_movie(void);
void in_set_fullscreen(int full);       /* the options menu */
int in_is_fullscreen(void);
void in_set_window_size(int w, int h);
void in_set_modern(int on);
int in_get_modern(void);
void in_set_autofire(int on);
int in_get_autofire(void);          /* keys and buttons held as a movie ends do nothing until let go */

#endif
