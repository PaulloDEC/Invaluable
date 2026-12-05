/* Stage 14: hand-written support for the converted game flow (game_b14.c). */
#include <stdint.h>
#include "globals.h"
#include "game.h"

/* game_RunLevel calls this once per tick where the original calls app_PumpMessages at 0x422DBB.
   The replay check (src/hook/test.c) points it at its fingerprint probe, which then calls the
   original app_PumpMessages. */
void (__cdecl *g_tickPumpHook)(void) = (void (__cdecl *)(void))0x4415B0;
