/* Invaluable - replace original functions with stubs (port milestone 2, docs/PORT.md).
 *
 * INVALUABLE_STUB="0xADDR:K[:POP],..." (demo_check.py --stub/--stub-bisect, list from
 * tools/find_stubs.py) overwrites each function's entry with a stub, after the hooks are installed:
 *   K = v: ret                        (void)
 *   K = 0: xor eax,eax; xor edx,edx; ret  (integer result 0)
 *   K = f: fldz; ret                  (float result 0.0)
 * and with POP > 0, "ret POP" instead of "ret" (__stdcall). Used to run demos with drawing, sound
 * and video switched off, and find which of them the game logic depends on.
 */
#include <stdlib.h>
#include <string.h>
#include <windows.h>
#include "hook.h"
#include "log.h"
#include "stub.h"

void stub_install_from_env(void)
{
    DWORD n = GetEnvironmentVariableA("INVALUABLE_STUB", NULL, 0);
    char *list, *tok, *ctx = NULL;
    int count = 0;
    if (n <= 1)
        return;
    list = (char *)malloc(n);
    if (!list || !GetEnvironmentVariableA("INVALUABLE_STUB", list, n))
        return;
    for (tok = strtok_s(list, ",", &ctx); tok; tok = strtok_s(NULL, ",", &ctx)) {
        char *p = tok;
        uint32_t addr = (uint32_t)strtoul(p, &p, 16);
        char kind = 'v';
        unsigned pop = 0;
        uint8_t code[8];
        int len = 0;
        if (*p == ':') {
            kind = p[1];
            p = strchr(p + 1, ':');
            if (p)
                pop = (unsigned)strtoul(p + 1, NULL, 10);
        }
        if (addr < 0x401000 || addr >= 0x487000) {
            log_printf("stub: bad address in '%s'", tok);
            continue;
        }
        if (kind == '0') {
            code[len++] = 0x31; code[len++] = 0xC0; /* xor eax, eax */
            code[len++] = 0x31; code[len++] = 0xD2; /* xor edx, edx */
        } else if (kind == 'f') {
            code[len++] = 0xD9; code[len++] = 0xEE; /* fldz */
        }
        if (pop) {
            code[len++] = 0xC2; code[len++] = (uint8_t)pop; code[len++] = (uint8_t)(pop >> 8);
        } else {
            code[len++] = 0xC3;
        }
        if (hook_patch_bytes(addr, code, len))
            count++;
    }
    log_printf("stub: %d functions replaced by stubs", count);
    free(list);
}
