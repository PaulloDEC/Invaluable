/* Stand-ins for Invaluable's own hooks and helpers, for build_fn.sh (the emulator checks compare the
 * decompiled code with the original, so these do what the original does). */
#define CALL(a) ((void (__cdecl *)(void))(a))()
float *g_wideObjs[1024];
int g_wideCount;
void inv_draw_objects(void) { CALL(0x42EE60); }
void inv_draw_pickups(void) { CALL(0x455CC0); }
int inv_flush_frame(void) { return ((int (__cdecl *)(void))0x459050)(); }
void inv_terrain_mark(int after) { (void)after; }
void inv_menu_mark(void) {}
int inv_menu_showing(void) { return 0; }
int inv_menu_enabled(void) { return 0; }
int inv_menu_take(int d) { (void)d; return 0; }
void inv_menu_hold(int d) { (void)d; }
