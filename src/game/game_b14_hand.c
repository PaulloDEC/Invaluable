/* Stage 14: hand-written support for the converted game flow (game_b14.c). */
#include <stdint.h>
#include "globals.h"
#include "game.h"

/* game_RunLevel calls this once per tick where the original calls app_PumpMessages at 0x422DBB.
   The replay check (src/hook/test.c) points it at its fingerprint probe, which then calls the
   original app_PumpMessages. */
void (__cdecl *g_tickPumpHook)(void) = (void (__cdecl *)(void))0x4415B0;
/* invaluable.exe: called while game_RunLevel waits for the next logic step (src/gfx/interp.c draws
   in-between frames there); NULL otherwise */
void (__cdecl *g_waitHook)(void);
/* set by that hook: this pass's own frame is not drawn (every frame comes from the hook) */
int g_inv_skipframe;
/* invaluable.exe: modern controls (src/input/controls.c). Called for each player at the start of
   game_UpdatePlayers' work on it, and once when a level has assigned the players' control sets. */
void (__cdecl *g_controlsHook)(int player);
void (__cdecl *g_levelStartHook)(void);
void (__cdecl *g_movieHook)(int);
float (__cdecl *g_wideHook)(void);
int g_overheadOnly;
unsigned (__cdecl *g_menuPressHook)(unsigned, void *);
/* ... and just before game_UpdatePlayers applies a player's forward (0) and sidestep (1) speeds */
void (__cdecl *g_moveHook)(int player, int which);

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
