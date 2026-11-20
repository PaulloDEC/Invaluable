/* Invaluable - decompiled from go_start.exe, module rnd: loading the model list.
 *
 * Compiler note: the TMD model code (0x4496D0-0x44AFFF) was built with a different compiler
 * from the rest of the game, probably Intel C. Its functions pass arguments in eax, edx and
 * ecx and realign the stack to 16 bytes; each has a small cdecl entry stub just before it
 * that loads the stack arguments into those registers and falls through. Its strings live in
 * their own section (.data1). C code calls these functions through the stubs.
 */
#include <stdint.h>
#include <string.h>
#include "globals.h"
#include "game.h"
#include "crt.h"
#include "x87.h"

#define orig_dbg_DrawText3 ((void (__cdecl *)(const char *, int, int))0x407A40)
/* cdecl entry stubs of the register-argument TMD parsers */
#define orig_mdl_ParseTMD       ((void (__cdecl *)(char *, int, int))0x449D30)  /* -> 0x449D3C */
#define orig_mdl_ParseTMDChrome ((void (__cdecl *)(char *, int))0x44A9F0)       /* -> 0x44A9F8 */
#define orig_mdl_ParseTMDType2  ((void (__cdecl *)(char *, int, int))0x44AE10)  /* -> 0x44AE1C */

/* models.dta record: 18 bytes */
#define MDL_REC(i)       (g_mdlList + (i) * 0x12)
#define MDL_NAME(i)      ((char *)MDL_REC(i))           /* "12345678.TMD" */
#define MDL_TYPE(i)      (MDL_REC(i)[0x0D])             /* 0 = normal, 1 = chrome, 2 = ? */
#define MDL_ID(i)        (*(short *)(MDL_REC(i) + 0x0E))
#define MDL_EXTRA(i)     (*(short *)(MDL_REC(i) + 0x10))

/* Replaces the 3 characters after the first '.' in the first 9 characters of a record's
 * name, in place (the original renames 12345678.TMD to .CLD, then to .SPR). */
static void mdl_SetExtension(short i, char a, char b, char c)
{
    short k;
    for (k = 0; k < 9; k++) {
        char *name = MDL_NAME(i);
        if (name[k] == '.') {
            name[k + 1] = a;
            name[k + 2] = b;
            name[k + 3] = c;
            k = 200;
        }
    }
}

/* 0x4496D0, 1613 bytes. Loads tmd\models.dta and the level's own models.dta, counts the
 * models of each type, then loads every model (TMD) with its collision boxes (CLD) and
 * sprites/lights (SPR). */
void mdl_LoadModels(void)
{
    char path[256];
    short count, i, n;

    res_LoadFile(g_mdlListPath, 1, g_mdlList);
    orig_dbg_DrawText3(g_mdlListPath, 0, 0);
    g_mdlCount = (short)((unsigned)g_fileSize / 0x12);
    g_mdlBytesLoaded = 0;
    game_sprintf(path, "%s\\models.dta", g_levelNames + g_demoNumber16 * 6);
    res_LoadFile(path, 1, g_mdlList + g_fileSize);
    orig_dbg_DrawText3(path, 0, 0);

    count = (short)(g_mdlCount + (short)((unsigned)g_fileSize / 0x12));
    g_mdlCountType2 = 0;
    g_mdlCountType1 = 0;
    g_mdlCountType0 = 0;
    g_mdlCount = count;
    for (i = 0; i < count; i++)
        if (MDL_TYPE(i) == 0)
            g_mdlCountType0++;
    for (i = 0; i < count; i++)
        if (MDL_TYPE(i) == 1)
            g_mdlCountType1++;
    for (i = 0; i < count; i++)
        if (MDL_TYPE(i) == 2)
            g_mdlCountType2++;

    memset(g_mdlIndexById, 0, 0x400 * 4);
    memset(g_cldList, 0xFF, 0x800 * 4);
    memset(g_cldCounts, 0, 0x200 * 4);
    g_cldTotal = 0;
    g_cldNext = g_cldData;
    memset(g_sprList, 0xFF, 0x800 * 4);
    memset(g_sprCounts, 0, 0x200 * 4);
    g_sprNext = g_sprData;
    g_sprTotal = 0;

    for (i = 0; i < g_mdlCount; i++) {
        int type = MDL_TYPE(i);
        int id = MDL_ID(i);

        game_sprintf(g_mdlPath, "TMD\\%s", MDL_NAME(i));
        orig_dbg_DrawText3(g_mdlPath, 0, 0);

        if ((short)type == 0) {
            g_mdlIndexById[id] = i;
            orig_mdl_ParseTMD(g_mdlPath, id, MDL_EXTRA(i));
            g_mdlBytesLoaded += g_memLastAlloc;

            mdl_SetExtension(i, 'C', 'L', 'D');
            game_sprintf(g_mdlPath, "CLD\\%s", MDL_NAME(i));
            orig_dbg_DrawText3(g_mdlPath, 0, 0x1E);
            if ((uint8_t)file_Exists(g_mdlPath)) {
                uint8_t *p;
                short k;
                res_LoadFile(g_mdlPath, 1, g_cldNext);
                n = (short)(g_fileSize >> 5); /* 32-byte collision entries */
                for (k = 0, p = g_cldNext; k < n; k++, p += 0x20) {
                    uint16_t kind = *(uint16_t *)p;
                    if (kind == 0 || kind == 2) { /* radius -> radius squared */
                        float *r = (float *)(p + 0x10);
                        *r = (float)(D(*r) * *r);
                    }
                }
                g_cldList[id] = g_cldNext;
                g_cldCounts[id] = (uint8_t)n;
                g_cldTotal = (short)(g_cldTotal + n);
                g_cldNext += n * 0x20;
            }

            mdl_SetExtension(i, 'S', 'P', 'R');
            game_sprintf(g_mdlPath, "SPR\\%s", MDL_NAME(i));
            orig_dbg_DrawText3(g_mdlPath, 0, 0x3C);
            if ((uint8_t)file_Exists(g_mdlPath)) {
                res_LoadFile(g_mdlPath, 1, g_sprNext);
                n = (short)((unsigned)g_fileSize / 0x14); /* 20-byte sprite entries */
                g_sprList[id] = g_sprNext;
                g_sprCounts[id] = (uint8_t)((unsigned)g_fileSize / 0x14);
                g_sprTotal = (short)(g_sprTotal + n);
                g_sprNext += n * 0x14;
            }
        } else if ((short)type == 1) {
            orig_dbg_DrawText3(g_mdlPath, 0, 0);
            orig_mdl_ParseTMDChrome(g_mdlPath, id);
        } else if ((short)type == 2) {
            orig_dbg_DrawText3(g_mdlPath, 0, 0);
            orig_mdl_ParseTMDType2(g_mdlPath, id, MDL_EXTRA(i));
            g_mdlBytesLoaded += g_memLastAlloc;
        }
    }
}
