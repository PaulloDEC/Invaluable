/* Stage 14: hand-written support for the converted game flow (game_b14.c). */
#include <stdint.h>
#include "globals.h"
#include "game.h"

/* game_RunLevel calls this once per tick where the original calls app_PumpMessages at 0x422DBB.
   The replay check (src/hook/test.c) points it at its fingerprint probe, which then calls the
   original app_PumpMessages. */
void (__cdecl *g_tickPumpHook)(void) = (void (__cdecl *)(void))0x4415B0;

/* Called with a reason (1: quit/demo-end flag 0x5320AC, 2: the end-of-level test) when the C level
   loop ends; test.c logs it with the flags involved. NULL = nothing. */
void (__cdecl *g_levelExitHook)(int reason) = 0;

/* 0x43A150 (pick a weighted choice from a table): when no filled entry matches, the original reads
   stack it never wrote (the unfilled entries of its local array, an uninitialised local at
   esp-0x104, and the words at its return-address slot). This entry stub copies the stack as it is
   on entry, esp-0x104 .. esp+0x10, before anything (even a prologue push) changes it; the C body
   starts from that copy. Only eax and edx are used, which the caller doesn't keep. */
uint8_t g_43a150_entry[0x114];

__declspec(naked) void __cdecl fn_0043a150(short *param_1)
{
    __asm {
        mov eax, -0x104
    copy_loop:
        mov edx, [esp + eax]
        mov dword ptr g_43a150_entry[eax + 0x104], edx
        add eax, 4
        cmp eax, 0x10
        jl copy_loop
        jmp fn_0043a150_body
    }
}

/* 0x43B120 (choose an object's next action from its type's tables): its only local comes from
   `push ecx`, and where no table entry fits the object's energy it passes that slot (the caller's
   ecx) to 0x43A150 as the table. The stub keeps ecx for the C body. */
uint32_t g_43b120_ecx;

__declspec(naked) void __cdecl fn_0043b120(void)
{
    __asm {
        mov g_43b120_ecx, ecx
        jmp fn_0043b120_body
    }
}
