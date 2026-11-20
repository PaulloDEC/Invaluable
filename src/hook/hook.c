/* Invaluable - function hooking for go_start.exe. See hook.h. */
#include <string.h>
#include <windows.h>
#include "hook.h"
#include "log.h"

int hook_check_bytes(uint32_t addr, const uint8_t *expect, int len)
{
    return memcmp((const void *)(uintptr_t)addr, expect, (size_t)len) == 0;
}

int hook_patch_bytes(uint32_t addr, const uint8_t *bytes, int len)
{
    DWORD old;
    void *p = (void *)(uintptr_t)addr;
    if (!VirtualProtect(p, (SIZE_T)len, PAGE_EXECUTE_READWRITE, &old))
        return 0;
    memcpy(p, bytes, (size_t)len);
    VirtualProtect(p, (SIZE_T)len, old, &old);
    FlushInstructionCache(GetCurrentProcess(), p, (SIZE_T)len);
    return 1;
}

int hook_install(const HookDef *def)
{
    uint8_t jmp[5];
    int32_t rel;

    if (!hook_check_bytes(def->address, def->expect, (int)sizeof(def->expect))) {
        log_printf("  %-24s 0x%06X  SKIPPED: original bytes do not match", def->name, def->address);
        return 0;
    }
    rel = (int32_t)((uintptr_t)def->replacement - (def->address + 5));
    jmp[0] = 0xE9;
    memcpy(&jmp[1], &rel, 4);
    if (!hook_patch_bytes(def->address, jmp, 5)) {
        log_printf("  %-24s 0x%06X  FAILED: could not write", def->name, def->address);
        return 0;
    }
    log_printf("  %-24s 0x%06X  hooked", def->name, def->address);
    return 1;
}
