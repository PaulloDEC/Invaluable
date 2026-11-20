/* Invaluable - function hooking for go_start.exe (Expendable, 1999).
 *
 * Each replaced function gets a 5-byte JMP written over its entry point in the
 * original exe, pointing at the decompiled C version. go_start.exe has a fixed
 * image base (0x400000) and no relocations, so original addresses never move.
 */
#ifndef INV_HOOK_H
#define INV_HOOK_H

#include <stdint.h>

typedef struct HookDef {
    const char *name;      /* name in tracker/functions.csv and in invaluable.ini [hooks] */
    uint32_t    address;   /* entry point in go_start.exe */
    void       *replacement;
    uint8_t     expect[8]; /* first bytes of the original function, checked before patching */
} HookDef;

/* Table of all hooks, defined in hooks_table.c, terminated by an entry with name == NULL. */
extern const HookDef g_hooks[];

/* Returns 1 if the bytes at addr match expect, 0 otherwise. */
int hook_check_bytes(uint32_t addr, const uint8_t *expect, int len);

/* Writes a JMP from def->address to def->replacement. Returns 1 on success. */
int hook_install(const HookDef *def);

/* Writes raw bytes into the exe's code (used for small patches). Returns 1 on success. */
int hook_patch_bytes(uint32_t addr, const uint8_t *bytes, int len);

#endif
