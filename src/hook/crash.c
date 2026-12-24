/* Invaluable - crash reporter: logs access violations and similar faults to invaluable.log with
 * the address, the nearest hooked C function, the registers and likely return addresses, then
 * lets the fault continue as before. (Stage 14: game_RunLevel crashed in two demos.) */
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <windows.h>
#include "hook.h"
#include "log.h"
#include "crash.h"

static HMODULE g_self;
static int g_reports;

/* "game 0x421E80" or "dll+0x1234 (nearest hook function name+0x40)" */
static void describe(uint32_t a, char *out, size_t n)
{
    const HookDef *h, *best = NULL;
    uintptr_t base = (uintptr_t)g_self;
    if (a >= 0x401000 && a < 0x47CC20) {
        snprintf(out, n, "game 0x%06X", a);
        return;
    }
    for (h = g_hooks; h->name; h++)
        if ((uintptr_t)h->replacement <= a && (!best || (uintptr_t)h->replacement > (uintptr_t)best->replacement))
            best = h;
    if (a >= base && a < base + 0x400000) {
        snprintf(out, n, "dll+0x%X (after %s+0x%X)", (unsigned)(a - base), best ? best->name : "?",
                  best ? (unsigned)(a - (uintptr_t)best->replacement) : 0);
    } else {
        /* another module: its name and offset */
        HMODULE m = NULL;
        char path[MAX_PATH], *file;
        if (GetModuleHandleExA(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS | GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                               (LPCSTR)(uintptr_t)a, &m) && m && GetModuleFileNameA(m, path, sizeof path)) {
            file = strrchr(path, '\\');
            snprintf(out, n, "0x%08X (%s+0x%X)", a, file ? file + 1 : path, (unsigned)(a - (uintptr_t)m));
        } else {
            snprintf(out, n, "0x%08X", a);
        }
    }
}

static LONG CALLBACK handler(EXCEPTION_POINTERS *ep)
{
    DWORD code = ep->ExceptionRecord->ExceptionCode;
    CONTEXT *c = ep->ContextRecord;
    char where[160];
    uint32_t *sp;
    int k, found = 0;

    if (code != EXCEPTION_ACCESS_VIOLATION && code != EXCEPTION_INT_DIVIDE_BY_ZERO &&
        code != EXCEPTION_ILLEGAL_INSTRUCTION && code != EXCEPTION_STACK_OVERFLOW &&
        code != 0xC0000374 /* heap corruption */ && code != 0xC0000409 /* stack overrun */)
        return EXCEPTION_CONTINUE_SEARCH;
    if (g_reports++ >= 3)
        return EXCEPTION_CONTINUE_SEARCH;
    describe((uint32_t)c->Eip, where, sizeof where);
    {
        /* faults outside the game and this DLL are usually caught where they happen (Windows and
           driver DLLs probe memory this way), so they are reported as such, not as crashes */
        uint32_t ip = (uint32_t)c->Eip, base = (uint32_t)(uintptr_t)g_self;
        int ours = (ip >= 0x401000 && ip < 0x47CC20) || (ip >= base && ip < base + 0x400000);
        log_printf(ours ? "CRASH 0x%08X at %s (DLL base 0x%08X)"
                        : "exception 0x%08X at %s (in another module; usually handled there, not a crash) (DLL base 0x%08X)",
                   (unsigned)code, where, (unsigned)(uintptr_t)g_self);
    }
    if (code == EXCEPTION_ACCESS_VIOLATION && ep->ExceptionRecord->NumberParameters >= 2)
        log_printf("  %s address 0x%08X", ep->ExceptionRecord->ExceptionInformation[0] ? "writing" : "reading",
                   (unsigned)ep->ExceptionRecord->ExceptionInformation[1]);
    log_printf("  eax=%08X ebx=%08X ecx=%08X edx=%08X esi=%08X edi=%08X ebp=%08X esp=%08X",
               (unsigned)c->Eax, (unsigned)c->Ebx, (unsigned)c->Ecx, (unsigned)c->Edx,
               (unsigned)c->Esi, (unsigned)c->Edi, (unsigned)c->Ebp, (unsigned)c->Esp);
    sp = (uint32_t *)(uintptr_t)c->Esp;
    for (k = 0; k < 256 && found < 12; k++) {  /* words on the stack that point into code */
        uint32_t v;
        if (IsBadReadPtr(sp + k, 4))
            break;
        v = sp[k];
        if ((v >= 0x401000 && v < 0x47CC20) ||
            (v >= (uint32_t)(uintptr_t)g_self && v < (uint32_t)(uintptr_t)g_self + 0x60000)) {
            describe(v, where, sizeof where);
            log_printf("  [esp+0x%03X] %s", k * 4, where);
            found++;
        }
    }
    return EXCEPTION_CONTINUE_SEARCH;
}

void crash_init(HMODULE self)
{
    g_self = self;
    AddVectoredExceptionHandler(1, handler);
}
