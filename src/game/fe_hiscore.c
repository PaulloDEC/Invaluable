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

/* 0x424A60, 97 bytes. Loads the hiscore table and the save slots. */
void hs_Load(void)
{
    FILE *f;

    f = fopen("misc\\hiscores.dta", "rb");
    /* DEVIATION: the original calls fread/fclose even if fopen fails, which crashes.
     * Skipping a missing file leaves the table as it was. */
    if (f) {
        fread(g_hiscoreTable, 100, 8, f);
        fclose(f);
    }

    f = fopen("misc\\savegame.dta", "rb");
    if (f) { /* DEVIATION: as above */
        fread(g_saveSlots, 8, 0x2C, f);
        fclose(f);
    }
}

/* 0x424AD0, 97 bytes. Writes the hiscore table and the save slots. */
void hs_Save(void)
{
    FILE *f;

    f = fopen("misc\\hiscores.dta", "wb");
    if (f) { /* DEVIATION: as in hs_Load */
        fwrite(g_hiscoreTable, 100, 8, f);
        fclose(f);
    }

    f = fopen("misc\\savegame.dta", "wb");
    if (f) { /* DEVIATION: as in hs_Load */
        fwrite(g_saveSlots, 8, 0x2C, f);
        fclose(f);
    }
}
