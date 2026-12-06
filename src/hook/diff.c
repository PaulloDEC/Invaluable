/* Invaluable - in-game differential check of one hook (stage 14).
 *
 * INVALUABLE_DIFF=<hook name> (demo_check.py --diff) installs that hook through a thunk: each call
 * from demo tick INVALUABLE_DIFF_FROM on (default 0) runs the original function and the C version
 * from the same state and compares what they leave in the game's writable image (its data and bss
 * sections), and eax with INVALUABLE_DIFF_EAX=1 (for functions that return a value). The first call that differs is logged to invaluable.log (lines starting with
 * "diff:") with every differing address, and checking stops; the C version's result is kept, so the
 * run goes on as a normal "on" run. Up to 8 stack arguments are passed on (cdecl); functions with
 * register arguments or float returns are not supported. Heap memory is not compared or restored.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>
#include "hook.h"
#include "log.h"
#include "diff.h"

#define GVAR(type, addr) (*(volatile type *)(uintptr_t)(addr))
#define DEMO_TICK GVAR(uint32_t, 0x531A44)

typedef uint32_t (__cdecl *Fn8)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

static const HookDef *g_def;
static uint8_t *g_lo, *g_before, *g_after;
static size_t g_size;
static long g_from;
static int g_done, g_calls, g_eax;

static void patch_to(const void *target)
{
    uint8_t jmp[5];
    int32_t rel = (int32_t)((uintptr_t)target - (g_def->address + 5));
    jmp[0] = 0xE9;
    memcpy(&jmp[1], &rel, 4);
    hook_patch_bytes(g_def->address, jmp, 5);
}

static void diff_thunk(void);

static void report(uint32_t ea, uint32_t eb)
{
    size_t i = 0, runs = 0, bytes = 0;
    log_printf("diff: %s differs at demo tick %u (call %d): eax orig=%08X C=%08X",
               g_def->name, DEMO_TICK, g_calls, ea, eb);
    while (i < g_size) {
        size_t j, k;
        char a[40], b[40];
        if (g_after[i] == g_lo[i]) {
            i++;
            continue;
        }
        j = i;
        while (j < g_size && (g_after[j] != g_lo[j] || (j + 1 < g_size && g_after[j + 1] != g_lo[j + 1])
                              || (j + 2 < g_size && g_after[j + 2] != g_lo[j + 2])))
            j++;
        bytes += j - i;
        if (runs < 60) {
            a[0] = b[0] = 0;
            for (k = i; k < j && k < i + 12; k++) {
                sprintf(a + strlen(a), "%02X", g_after[k]);
                sprintf(b + strlen(b), "%02X", g_lo[k]);
            }
            log_printf("diff:   %08X +%u  before %02X%02X%02X%02X  orig %s  C %s",
                       (unsigned)((uintptr_t)g_lo + i), (unsigned)(j - i),
                       g_before[i], i + 1 < g_size ? g_before[i + 1] : 0, i + 2 < g_size ? g_before[i + 2] : 0,
                       i + 3 < g_size ? g_before[i + 3] : 0, a, b);
        }
        runs++;
        i = j;
    }
    log_printf("diff: %u differing ranges, %u bytes", (unsigned)runs, (unsigned)bytes);
}

static uint32_t __cdecl diff_call(const uint32_t *args)
{
    Fn8 c = (Fn8)g_def->replacement;
    uint32_t a[8], ea, eb;
    memcpy(a, args, sizeof a);
    if (g_done || (long)DEMO_TICK < g_from)
        return c(a[0], a[1], a[2], a[3], a[4], a[5], a[6], a[7]);
    g_calls++;
    memcpy(g_before, g_lo, g_size);
    /* the original: put its first bytes back for the call */
    hook_patch_bytes(g_def->address, g_def->expect, 5);
    ea = ((Fn8)(uintptr_t)g_def->address)(a[0], a[1], a[2], a[3], a[4], a[5], a[6], a[7]);
    patch_to((const void *)diff_thunk);
    memcpy(g_after, g_lo, g_size);
    memcpy(g_lo, g_before, g_size);
    memcpy(a, args, sizeof a);
    eb = c(a[0], a[1], a[2], a[3], a[4], a[5], a[6], a[7]);
    if ((g_eax && ea != eb) || memcmp(g_after, g_lo, g_size) != 0) {
        report(ea, eb);
        g_done = 1;
    }
    return eb;
}

static __declspec(naked) void diff_thunk(void)
{
    __asm {
        lea eax, [esp + 4]
        push eax
        call diff_call
        add esp, 4
        ret
    }
}

int diff_install(const HookDef *def)
{
    const BYTE *base = (const BYTE *)GetModuleHandleA(NULL);
    const IMAGE_NT_HEADERS32 *nt = (const IMAGE_NT_HEADERS32 *)(base + ((const IMAGE_DOS_HEADER *)base)->e_lfanew);
    const IMAGE_SECTION_HEADER *sec = IMAGE_FIRST_SECTION(nt);
    char from[32];
    int i;
    DWORD lo = 0;

    for (i = 0; i < nt->FileHeader.NumberOfSections; i++)
        if ((sec[i].Characteristics & IMAGE_SCN_MEM_WRITE) && (!lo || sec[i].VirtualAddress < lo))
            lo = sec[i].VirtualAddress;
    if (!lo || !hook_check_bytes(def->address, def->expect, (int)sizeof(def->expect)))
        return 0;
    g_lo = (uint8_t *)base + lo;
    g_size = nt->OptionalHeader.SizeOfImage - lo;
    g_before = (uint8_t *)VirtualAlloc(NULL, g_size, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    g_after = (uint8_t *)VirtualAlloc(NULL, g_size, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    if (!g_before || !g_after)
        return 0;
    g_from = 0;
    if (GetEnvironmentVariableA("INVALUABLE_DIFF_FROM", from, sizeof from))
        g_from = atol(from);
    /* eax only means something for functions that return a value */
    g_eax = GetEnvironmentVariableA("INVALUABLE_DIFF_EAX", from, sizeof from) && from[0] == '1';
    g_def = def;
    patch_to((const void *)diff_thunk);
    log_printf("diff: checking %s against the original from demo tick %ld (memory %08X-%08X)",
               def->name, g_from, (unsigned)(uintptr_t)g_lo, (unsigned)((uintptr_t)g_lo + g_size));
    return 1;
}
