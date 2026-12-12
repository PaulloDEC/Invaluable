/* Invaluable - menu key presses counted as they happen.
 *
 * The game's menu routine (0x4252D0, fn_004252d0) sees Up/Down only if the key is still down when it
 * looks, and ignores them on the next call whenever the key was down at the end of the previous
 * one. A quick tap can fall between the two and be lost. When Invaluable's own input is in use
 * (src/input/dinput_sdl.c, invaluable.exe only), every press is counted here instead and the menu
 * takes one per call. Otherwise nothing is counted and the menu works as it always did. */
#ifndef INV_MENU_PRESS_H
#define INV_MENU_PRESS_H

enum { MENU_UP, MENU_DOWN };

void inv_menu_enable(void);          /* the input layer counts presses from now on */
int inv_menu_enabled(void);
void inv_menu_press(int dir);        /* a key or button press, as it happens */
int inv_menu_take(int dir);          /* 1 if there was a press since the last take (consumed) */
void inv_menu_mark(void);            /* the menu routine ran (menus are on screen) */
int inv_menu_showing(void);          /* the menu routine ran in the last fraction of a second */
void inv_menu_hold(void);            /* Select/Back acted: hide what's held from the game until let go */
void inv_menu_set_hold(void (*fn)(void)); /* the input layer's way of doing that */

#endif
