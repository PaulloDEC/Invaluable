/* Invaluable - the options menus (invaluable.exe only; src/menu/options.c). */
#ifndef INV_MENU_OPTIONS_H
#define INV_MENU_OPTIONS_H
#include <windows.h>
void menu_install(const char *game_dir, int restarted); /* after the game is mapped */
void menu_set_in_game(int on);
void host_restart(void);   /* host.c */
void menu_reset(void);
void menu_fullscreen_toggled(HWND hwnd); /* Alt+Enter or F11 was pressed: offer a restart if the shape changed */
int menu_intro_movies(void); /* [gfx] intro_movies */
#endif
