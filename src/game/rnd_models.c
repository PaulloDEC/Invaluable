/* Invaluable - decompiled from go_start.exe, module rnd: loading the model list.
 *
 * Compiler note: the TMD model code (0x4496D0-0x44AFFF) was built with a different compiler
 * from the rest of the game, probably Intel C. Its functions pass arguments in eax, edx and
 * ecx and realign the stack to 16 bytes; each has a small cdecl entry stub just before it
 * that loads the stack arguments into those registers and falls through. Its strings live in
 * their own section (.data1). C code calls these functions through the stubs.
 */
#include <stdint.h>
#include <math.h>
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

/* ---- TMD parser (batch 5) ------------------------------------------------------------------ */

#define orig_FUN_00456680 ((void (__cdecl *)(const char *))0x456680) /* stores a status-text pointer */

/* Nudges one triangle's texture coordinates 1/512 towards their centre, as the original does
 * to stop textures bleeding at the edges. uv points at u0, v0, u1, v1, u2, v2. The tests use
 * the centre at register precision and each coordinate as stored; the third test of each
 * axis is written the other way round in the original, which only matters for NaN. */
static void mdl_NudgeUVs(float *uv)
{
    double cu = ((D(uv[2]) + uv[0]) + uv[4]) * k_tmdThird;
    double cv = ((D(uv[1]) + uv[3]) + uv[5]) * k_tmdThird;
    int k;

    for (k = 0; k < 6; k += 2) { /* u0, u1, u2 */
        if (!(uv[k] >= cu))
            uv[k] = (float)(D(k_tmdNudge) + uv[k]);
        if (k < 4) {
            if (uv[k] > cu)
                uv[k] = (float)(D(uv[k]) - k_tmdNudge);
        } else if (!(cu >= uv[k])) {
            uv[k] = (float)(D(uv[k]) - k_tmdNudge);
        }
    }
    for (k = 1; k < 6; k += 2) { /* v0, v1, v2 */
        if (!(uv[k] >= cv))
            uv[k] = (float)(D(k_tmdNudge) + uv[k]);
        if (k < 5) {
            if (uv[k] > cv)
                uv[k] = (float)(D(uv[k]) - k_tmdNudge);
        } else if (!(cv >= uv[k])) {
            uv[k] = (float)(D(uv[k]) - k_tmdNudge);
        }
    }
}

/* The texture page of a textured primitive, from the low 5 bits of its tsb word:
 * pairs 6/7, 8/9 ... 0xE/0xF -> 0..4, 0x16/0x17 ... 0x1A/0x1B -> 5..7 (all + texBase),
 * 0x1C/0x1D -> 0xFF, 0x1E/0x1F -> 0x1E, anything else -> texBase - 1. */
static short mdl_TexturePage(uint16_t tsb, int texBase)
{
    short page;
    switch (tsb & 0x1F) {
    case 6: case 7: page = 0; break;
    case 8: case 9: page = 1; break;
    case 0xA: case 0xB: page = 2; break;
    case 0xC: case 0xD: page = 3; break;
    case 0xE: case 0xF: page = 4; break;
    case 0x16: case 0x17: page = 5; break;
    case 0x18: case 0x19: page = 6; break;
    case 0x1A: case 0x1B: page = 7; break;
    case 0x1C: case 0x1D: page = 8; break;
    case 0x1E: case 0x1F: page = 9; break;
    default: page = -1; break;
    }
    if (page == 9)
        return 0x1E;
    if (page == 8)
        return 0xFF;
    return (short)(page + texBase);
}

/* Reads the 6 texture-coordinate bytes of a textured primitive (u0 v0 at +4, u1 v1 at +8,
 * u2 v2 at +0xC); bit 0 of the tsb word moves the u values to the right half of the page. */
static void mdl_ReadUVs(const uint8_t *prim, float *uv)
{
    unsigned u0 = prim[4], u1 = prim[8], u2 = prim[0xC];
    if (*(const uint16_t *)(prim + 0xA) & 1) {
        u0 = (u0 + 0x80) & 0xFF;
        u1 = (u1 + 0x80) & 0xFF;
        u2 = (u2 + 0x80) & 0xFF;
    }
    uv[0] = (float)(D((int)u0) * k_tmdUVScale);
    uv[1] = (float)(D((int)prim[5]) * k_tmdUVScale);
    uv[2] = (float)(D((int)u1) * k_tmdUVScale);
    uv[3] = (float)(D((int)prim[9]) * k_tmdUVScale);
    uv[4] = (float)(D((int)u2) * k_tmdUVScale);
    uv[5] = (float)(D((int)prim[0xD]) * k_tmdUVScale);
}

/* 0x449D3C (entry stub 0x449D30), about 3.2 KB. Converts a PlayStation TMD model file into
 * the game's own model format ("D3DM" ... "ENDM") and stores it with mem_Alloc in
 * g_modelData[id]. texBase is added to the texture page numbers. Also records the model's
 * extent (largest absolute vertex coordinate) in g_modelExtent[id].
 *
 * Output: "D3DM", vertex count, normal count, primitive count; vertices and normals as
 * 3 floats each; then one record per primitive (type 1: smooth textured triangle,
 * 2: flat textured triangle, 6: smooth coloured triangle, 5: flat coloured triangle). */
void mdl_ParseTMD(char *path, int id, int texBase)
{
    uint8_t *out = g_tmdOut;
    uint8_t *p, *prims;
    float *f;
    int nVerts, nNormals, nPrims, i, size;

    orig_FUN_00456680(GARR(char, 0x4A3BDC));
    res_LoadFile(path, 1, g_tmdFile);

    /* The object table's offsets become absolute pointers in place. */
    g_tmdVertTop += (int)g_tmdObject;
    g_tmdNormalTop += (int)g_tmdObject;
    g_tmdPrimTop += (int)g_tmdObject;
    nVerts = g_tmdNVerts;
    nNormals = g_tmdNNormals;
    nPrims = g_tmdNPrims;

    out[0] = 'D'; out[1] = '3'; out[2] = 'D'; out[3] = 'M';
    *(int *)(out + 4) = nVerts;
    *(int *)(out + 8) = nNormals;
    *(int *)(out + 0xC) = nPrims;
    g_modelExtent[id] = 0.0f;

    f = (float *)(out + 0x10);
    p = (uint8_t *)g_tmdVertTop;
    for (i = 0; i < nVerts; i++, p += 8, f += 3) {
        double x = D(*(short *)p) * k_tmdVertScaleX;
        double y = D(*(short *)(p + 2)) * k_tmdVertScaleY;
        double z = D(*(short *)(p + 4)) * k_tmdVertScaleZ;
        f[1] = (float)y;
        f[2] = (float)z;
        f[0] = (float)x;
        if (!(g_modelExtent[id] >= fabs(x)))
            g_modelExtent[id] = (float)fabs(x);
        if (!(g_modelExtent[id] >= fabs(y)))
            g_modelExtent[id] = (float)fabs(y);
        if (!(g_modelExtent[id] >= fabs(z)))
            g_modelExtent[id] = (float)fabs(z);
    }
    game_sprintf(g_memStatusText, "Extent %f", D(g_modelExtent[id]));
    orig_dbg_DrawText3(g_memStatusText, 0, 100);

    p = (uint8_t *)g_tmdNormalTop;
    for (i = 0; i < nNormals; i++, p += 8, f += 3) {
        f[1] = (float)(D(*(short *)(p + 2)) * k_tmdNormScaleY);
        f[2] = (float)(D(*(short *)(p + 4)) * k_tmdNormScaleZ);
        f[0] = (float)(D(*(short *)p) * k_tmdNormScaleX);
    }

    out = (uint8_t *)f;
    size = (int)(out - g_tmdOut);
    prims = (uint8_t *)g_tmdPrimTop;
    for (i = 0; i < nPrims; i++) {
        uint32_t kind = *(uint32_t *)prims;
        int *o = (int *)out;
        if (kind == 0x34000609) { /* smooth-shaded textured triangle */
            short page = mdl_TexturePage(*(uint16_t *)(prims + 0xA), texBase);
            o[0] = 1;
            o[1] = *(short *)(prims + 0x12); /* vertices */
            o[2] = *(short *)(prims + 0x16);
            o[3] = *(short *)(prims + 0x1A);
            o[4] = *(short *)(prims + 0x10); /* normals */
            o[5] = *(short *)(prims + 0x14);
            o[6] = *(short *)(prims + 0x18);
            o[7] = page;
            mdl_ReadUVs(prims, (float *)(o + 8));
            prims += 0x1C;
            if (page != 0xF)
                mdl_NudgeUVs((float *)(o + 8));
            out += 0x38;
            size += 0x38;
        } else if (kind == 0x24000507) { /* flat-shaded textured triangle */
            short page = mdl_TexturePage(*(uint16_t *)(prims + 0xA), texBase);
            o[0] = 2;
            o[1] = *(short *)(prims + 0x12); /* vertices */
            o[2] = *(short *)(prims + 0x14);
            o[3] = *(short *)(prims + 0x16);
            o[4] = *(short *)(prims + 0x10); /* normal */
            o[5] = page;
            mdl_ReadUVs(prims, (float *)(o + 6));
            prims += 0x18;
            if (page != 0xF)
                mdl_NudgeUVs((float *)(o + 6));
            out += 0x30;
            size += 0x30;
        } else if (kind == 0x30000406) { /* smooth-shaded coloured triangle */
            o[0] = 6;
            o[1] = *(short *)(prims + 0xA); /* vertices */
            o[2] = *(short *)(prims + 0xE);
            o[3] = *(short *)(prims + 0x12);
            o[4] = *(short *)(prims + 0x8); /* normals */
            o[5] = *(short *)(prims + 0xC);
            o[6] = *(short *)(prims + 0x10);
            out[0x1C] = prims[4]; /* r, g, b, 0 */
            out[0x1D] = prims[5];
            out[0x1E] = prims[6];
            out[0x1F] = 0;
            prims += 0x14;
            out += 0x20;
            size += 0x20;
        } else if (kind == 0x20000304) { /* flat-shaded coloured triangle */
            o[0] = 5;
            o[1] = *(short *)(prims + 0xA); /* vertices */
            o[2] = *(short *)(prims + 0xC);
            o[3] = *(short *)(prims + 0xE);
            o[4] = *(short *)(prims + 0x8); /* normal */
            out[0x14] = prims[4];
            out[0x15] = prims[5];
            out[0x16] = prims[6];
            out[0x17] = 0;
            prims += 0x10;
            out += 0x18;
            size += 0x18;
        } else {
            dbg_Log("Unknown primitive in model");
            break; /* the original ends the loop here */
        }
    }

    out[0] = 'E'; out[1] = 'N'; out[2] = 'D'; out[3] = 'M';
    size += 4;
    g_tmdLastModel = mem_Alloc(size);
    memcpy(g_tmdLastModel, g_tmdOut, (unsigned)size);
    g_modelData[id] = g_tmdLastModel;
}

/* Entry from the original's register calling convention (eax = path, edx = id, ecx = texBase). */
__declspec(naked) void mdl_ParseTMD_reg(void)
{
    __asm {
        push ecx
        push edx
        push eax
        call mdl_ParseTMD
        add esp, 12
        ret
    }
}

/* Reads a loaded TMD's object table (making its offsets absolute), writes the converted
 * header with the given 4-character tag, and converts the vertices and normals into
 * g_tmdOut. Returns the position after the normals. vs/ns are the scale constants used by
 * the caller's copy of this code (the original has three copies; their values are equal). */
static uint8_t *mdl_ConvertVertsNormals(char tag3, const double *vs, const float *ns)
{
    uint8_t *out = g_tmdOut, *p;
    float *f;
    int nVerts, nNormals, i;

    g_tmdVertTop += (int)g_tmdObject;
    g_tmdNormalTop += (int)g_tmdObject;
    g_tmdPrimTop += (int)g_tmdObject;
    nVerts = g_tmdNVerts;
    nNormals = g_tmdNNormals;
    out[0] = 'D'; out[1] = '3'; out[2] = 'D'; out[3] = tag3;
    *(int *)(out + 4) = nVerts;
    *(int *)(out + 8) = nNormals;
    *(int *)(out + 0xC) = g_tmdNPrims;

    f = (float *)(out + 0x10);
    for (i = 0, p = (uint8_t *)g_tmdVertTop; i < nVerts; i++, p += 8, f += 3) {
        f[1] = (float)(D(*(short *)(p + 2)) * vs[1]);
        f[2] = (float)(D(*(short *)(p + 4)) * vs[2]);
        f[0] = (float)(D(*(short *)p) * vs[0]);
    }
    for (i = 0, p = (uint8_t *)g_tmdNormalTop; i < nNormals; i++, p += 8, f += 3) {
        f[1] = (float)(D(*(short *)(p + 2)) * ns[1]);
        f[2] = (float)(D(*(short *)(p + 4)) * ns[2]);
        f[0] = (float)(D(*(short *)p) * ns[0]);
    }
    return (uint8_t *)f;
}

/* 0x44A9F8 (entry stub 0x44A9F0), 943 bytes. Applies chrome (environment mapping) to a model
 * already converted by mdl_ParseTMD: smooth textured triangles become type 4 and flat
 * textured triangles type 3. It also re-converts the TMD's vertices and normals into
 * g_tmdOut, which is then left unused, as in the original. */
void mdl_ParseTMDChrome(char *path, int id)
{
    uint8_t *prims, *m;
    int nPrims, i;

    res_LoadFile(path, 1, g_tmdFile);
    mdl_ConvertVertsNormals('M', &k_tmdChromeVertX, &k_tmdChromeNormX);

    nPrims = g_tmdNPrims;
    for (i = 0; i < nPrims; i++)
        g_chromePrimKind[i] = 0;
    prims = (uint8_t *)g_tmdPrimTop;
    for (i = 0; i < nPrims; i++) {
        uint32_t kind = *(uint32_t *)prims;
        if (kind == 0x34000609) {
            prims += 0x1C;
            g_chromePrimKind[i] = 1;
        } else if (kind == 0x24000507) {
            prims += 0x18;
            g_chromePrimKind[i] = 2;
        } else if (kind == 0x30000406) {
            prims += 0x14;
            g_chromePrimKind[i] = 0;
        } else if (kind == 0x20000304) {
            prims += 0x10;
            g_chromePrimKind[i] = 0;
        } else {
            dbg_Log("Unknown primitive in model");
            break;
        }
    }

    orig_dbg_DrawText3(g_strApplyingChrome, 1, (int)g_tmdFile);
    m = (uint8_t *)g_modelData[id];
    if (m[0] == 'D' && m[1] == '3' && m[2] == 'D' && m[3] == 'M') {
        int nModelPrims = *(int *)(m + 0xC);
        int nVerts = *(int *)(m + 4);
        int nNormals = *(int *)(m + 8);
        uint8_t *p = m + 0x10;

        orig_dbg_DrawText3(g_strApplyingChromeVerts, 1, (int)g_tmdFile);
        for (i = 0; i < nVerts; i++)
            p += 0xC;
        orig_dbg_DrawText3(g_strApplyingChromeNorms, 1, (int)g_tmdFile);
        for (i = 0; i < nNormals; i++, p += 0xC) { /* leaves the last normal in g_chromeNormal */
            g_chromeNormal[0] = ((uint32_t *)p)[0];
            g_chromeNormal[1] = ((uint32_t *)p)[1];
            g_chromeNormal[2] = ((uint32_t *)p)[2];
        }
        orig_dbg_DrawText3(g_strApplyingChromePrims, 1, (int)g_tmdFile);
        for (i = 0; i < nModelPrims; i++) {
            switch (*(int *)p) {
            case 1:
                if (g_chromePrimKind[i] == 1)
                    *(int *)p = 4;
                if (g_chromePrimKind[i] == 2)
                    *(int *)p = 3;
                p += 0x38;
                break;
            case 2:
                p += 0x30;
                break;
            case 5:
                p += 0x18;
                break;
            case 6:
                p += 0x20;
                break;
            default: /* types 3 and 4 (and anything else) don't advance, as in the original */
                break;
            }
        }
    }
}

__declspec(naked) void mdl_ParseTMDChrome_reg(void)
{
    __asm {
        push edx
        push eax
        call mdl_ParseTMDChrome
        add esp, 8
        ret
    }
}

/* 0x44AE1C (entry stub 0x44AE10), 469 bytes. Converts a TMD's vertices and normals only
 * ("D3DS": no primitives, probably a shadow or collision shape) and stores the copy in
 * g_modelDataS[id]. The third argument is unused. */
void mdl_ParseTMDType2(char *path, int id, int unused)
{
    uint8_t *end;
    int size;
    (void)unused;

    res_LoadFile(path, 1, g_tmdFile);
    end = mdl_ConvertVertsNormals('S', &k_tmdType2VertX, &k_tmdType2NormX);
    size = (int)(end - g_tmdOut);
    g_tmdLastModel = mem_Alloc(size);
    memcpy(g_tmdLastModel, g_tmdOut, (unsigned)size & ~3u); /* the original copies whole dwords */
    g_modelDataS[id] = g_tmdLastModel;
}

__declspec(naked) void mdl_ParseTMDType2_reg(void)
{
    __asm {
        push ecx
        push edx
        push eax
        call mdl_ParseTMDType2
        add esp, 12
        ret
    }
}
