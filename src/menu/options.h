/* Invaluable - the options menus (invaluable.exe only; src/menu/options.c). */
#ifndef INV_MENU_OPTIONS_H
#define INV_MENU_OPTIONS_H
void menu_install(const char *game_dir, int restarted); /* after the game is mapped */
void menu_set_in_game(int on);
void host_restart(void);   /* host.c */
void menu_reset(void);
int menu_intro_movies(void); /* [gfx] intro_movies */
#endif
