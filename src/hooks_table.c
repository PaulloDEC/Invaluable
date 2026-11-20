/* Invaluable - the table of hooked functions.
 *
 * To hook a newly decompiled function:
 *   1. add its prototype to src/game/game.h
 *   2. add a line here: name, original address, replacement, first 8 original bytes
 *      (the bytes come from tools/hook_bytes.py, so a mismatch means a wrong address)
 *   3. set its status to "hooked" in tracker/functions.csv
 * Any hook can be turned off in invaluable.ini: [hooks] <name>=0
 */
#include "hook/hook.h"
#include "game/game.h"

const HookDef g_hooks[] = {
    /* name        address    replacement    first 8 bytes of the original */
    { "hs_Load",   0x424A60,  (void *)hs_Load, { 0x56, 0x68, 0xB4, 0xA5, 0x49, 0x00, 0x68, 0x1C } },
    { "hs_Save",   0x424AD0,  (void *)hs_Save, { 0x56, 0x68, 0x8C, 0xB9, 0x49, 0x00, 0x68, 0x1C } },
    { 0 }
};
