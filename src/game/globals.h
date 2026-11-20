/* Invaluable - the original game's global variables, at their fixed addresses in go_start.exe.
 *
 * While decompiled functions run inside the original game (hook phase), they must read and
 * write the game's own data, so every global is accessed at its original address.
 * At cut-over (plan stage 19) these become ordinary C definitions.
 *
 * Naming: g_<name>, matching the labels in the Ghidra project. Addresses are virtual
 * addresses in go_start.exe (image base 0x400000).
 */
#ifndef INV_GLOBALS_H
#define INV_GLOBALS_H

#include <stdint.h>

/* A scalar global of the given type at a fixed address. */
#define GVAR(type, addr) (*(type *)(uintptr_t)(addr))
/* An array global: evaluates to a pointer to its first element. */
#define GARR(type, addr) ((type *)(uintptr_t)(addr))

/* --- frontend: hiscores and saves (fe module) --- */
#define g_hiscoreTable  GARR(uint8_t, 0x49D8E0) /* 100 records x 8 bytes; misc\hiscores.dta (800 bytes) */
#define g_saveSlots     GARR(uint8_t, 0x49D698) /* 8 records x 0x2C bytes; misc\savegame.dta (352 bytes) */

#endif
