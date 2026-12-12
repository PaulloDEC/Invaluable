/* Invaluable - menu key presses counted as they happen (see menu_press.h). */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "menu_press.h"

static int g_enabled;
static int g_count[2];
static DWORD g_when[2];
static DWORD g_lastMenu;

void inv_menu_enable(void) { g_enabled = 1; }
int inv_menu_enabled(void) { return g_enabled; }

void inv_menu_press(int dir)
{
    if (dir < 0 || dir > 1)
        return;
    if (g_count[dir] < 4)
        g_count[dir]++;
    g_when[dir] = GetTickCount();
}

int inv_menu_take(int dir)
{
    if (dir < 0 || dir > 1 || !g_count[dir])
        return 0;
    /* presses made while no menu was showing (during play) don't move a menu that opens later */
    if (GetTickCount() - g_when[dir] > 500) {
        g_count[dir] = 0;
        return 0;
    }
    g_count[dir]--;
    return 1;
}

void inv_menu_mark(void) { g_lastMenu = GetTickCount(); }
int inv_menu_showing(void) { return g_lastMenu && GetTickCount() - g_lastMenu < 300; }

static void (*g_hold)(void);
void inv_menu_set_hold(void (*fn)(void)) { g_hold = fn; }
void inv_menu_hold(void) { if (g_hold) g_hold(); }
