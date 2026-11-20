/* Invaluable - decompiled from go_start.exe, module fe (frontend): hiscores and saves.
 *
 * Conventions for decompiled code:
 *   - Each function's comment gives its original address, size and tracker status.
 *   - Behaviour matches the original exactly. Any intentional difference is marked DEVIATION
 *     with the reason, and must not change results in normal play or demos.
 */
#include <stdio.h>
#include "globals.h"
#include "game.h"
#include "hook/log.h"

/* 0x424A60, 97 bytes. Loads the hiscore table and the save slots. */
void hs_Load(void)
{
    FILE *f;

    size_t n1 = 0, n2 = 0;

    f = fopen("misc\\hiscores.dta", "rb");
    /* DEVIATION: the original calls fread/fclose even if fopen fails, which crashes.
     * Skipping a missing file leaves the table as it was. */
    if (f) {
        n1 = fread(g_hiscoreTable, 100, 8, f);
        fclose(f);
    }

    f = fopen("misc\\savegame.dta", "rb");
    if (f) { /* DEVIATION: as above */
        n2 = fread(g_saveSlots, 8, 0x2C, f);
        fclose(f);
    }
    log_printf("[call] hs_Load: hiscores.dta %u/8 records, savegame.dta %u/44 records",
               (unsigned)n1, (unsigned)n2);
}

/* 0x424AD0, 97 bytes. Writes the hiscore table and the save slots. */
void hs_Save(void)
{
    FILE *f;

    size_t n1 = 0, n2 = 0;

    f = fopen("misc\\hiscores.dta", "wb");
    if (f) { /* DEVIATION: as in hs_Load */
        n1 = fwrite(g_hiscoreTable, 100, 8, f);
        fclose(f);
    }

    f = fopen("misc\\savegame.dta", "wb");
    if (f) { /* DEVIATION: as in hs_Load */
        n2 = fwrite(g_saveSlots, 8, 0x2C, f);
        fclose(f);
    }
    log_printf("[call] hs_Save: hiscores.dta %u/8 records, savegame.dta %u/44 records",
               (unsigned)n1, (unsigned)n2);
}
