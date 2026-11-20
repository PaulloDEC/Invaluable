/* Invaluable - decompiled from go_start.exe, module lvl: level setup.
 *
 * lvl_Setup builds the level's object table from its placement records (one per object in
 * the level's obj files) and the object-type table, gives "active" types an extra state
 * block, then applies per-type set-up for multi-part and special objects.
 *
 * Layouts (offsets in bytes; names to come as the object code is decompiled):
 *   placement record  0x1B358E0 + i * 0x48   (count in g_lvlObjCount)
 *   object            0x1B8AE20 + i * 0xB0   (LVL_OBJ)
 *   object type       0x1BB7A60 + type * 0x44
 *   state block       0x1B48940 + n * 0x204  (block 0 is a shared dummy)
 * The per-type section was translated from Ghidra's output with a script that turns its
 * address arithmetic into object offsets; several cases write to neighbouring objects
 * (the parts of one multi-part object), which shows up as offsets outside 0..0xAF.
 */
#include <stdint.h>
#include "globals.h"
#include "game.h"

#define orig_scr_InitOpcodeTable ((void (__cdecl *)(void))0x47A780)
#define orig_map_QueryCell       ((void (__cdecl *)(void *, void *))0x40EB20)
#define orig_FUN_0042f830        ((void (__cdecl *)(void *, void *))0x42F830)
#define orig_FUN_00432b30        ((void (__cdecl *)(void *, int))0x432B30)
#define orig_FUN_0042fae0        ((void (__cdecl *)(int, int, int, int))0x42FAE0)

#define LVL_OBJ(i)   ((uint8_t *)0x1B8AE20 + (i) * 0xB0)
#define LVL_REC(i)   ((uint8_t *)0x1B358E0 + (i) * 0x48)
#define LVL_TYPE(t)  ((uint8_t *)0x1BB7A60 + (t) * 0x44)
#define LVL_STATE(n) ((uint8_t *)0x1B48940 + (n) * 0x204)
#define g_lvlObjCount GVAR(int, 0x1C0A16C)
#define g_lvlStateCount GVAR(int, 0x1BB6E4C)
#define g_lvlGroupId GVAR(int, 0x1BC074C)

#define I32(p, off) (*(int32_t *)((uint8_t *)(p) + (off)))
#define U32(p, off) (*(uint32_t *)((uint8_t *)(p) + (off)))
#define I16(p, off) (*(int16_t *)((uint8_t *)(p) + (off)))
#define U16(p, off) (*(uint16_t *)((uint8_t *)(p) + (off)))
#define U8(p, off)  (*(uint8_t *)((uint8_t *)(p) + (off)))
#define A32(off)    I32(puVar7, off)

/* Forward copy of n dwords that may overlap (rep movsd); with dst = src + 3 dwords it
 * repeats the first 3 dwords through the buffer. */
static void copy_dwords_forward(uint32_t *dst, const uint32_t *src, int n)
{
    while (n--)
        *dst++ = *src++;
}

/* Is v in the 0xFF-terminated list of ints at list (searched up to end)? Returns 1 or 0;
 * if the list has no terminator before end, returns prev, as the original keeps its old
 * flag value. */
static int in_type_list(const int32_t *list, const int32_t *end, int v, int prev)
{
    for (; list < end; list++) {
        if (*list == 0xFF)
            return 0;
        if (*list == v)
            return 1;
    }
    return prev;
}

/* 0x430640, 6603 bytes. */
void lvl_Setup(void)
{
    int i, n, inList = 0, inList2 = 0;
    int local_28, local_24, iVar9, iVar13, iVar12;
    int16_t uVar6, local_10;
    int32_t uVar11;
    uint32_t uVar15;
    int *piVar10, *piVar17;
    int32_t *puVar7, *puVar19;
    int local_18;
    uint8_t *o;
    int32_t *p;

    /* Player positions -> two 0x2FA-dword tables, repeated (the copy overlaps on purpose). */
    U32(0x1B89180, 0) = U32(0x1C6EA80, 0);
    U32(0x1B89180, 4) = U32(0x1C6EA80, 4);
    U32(0x1B89180, 8) = U32(0x1C6EA80, 8);
    copy_dwords_forward((uint32_t *)0x1B8918C, (const uint32_t *)0x1B89180, 0x2FA);
    U32(0x1C09140, 0) = U32(0x1C6EA80, 0);
    U32(0x1C09140, 4) = U32(0x1C6EA80, 4);
    U32(0x1C09140, 8) = U32(0x1C6EA80, 8);
    copy_dwords_forward((uint32_t *)0x1C0914C, (const uint32_t *)0x1C09140, 0x2FA);
    for (p = (int32_t *)0x1B8AE20, n = 0xB000; n; n--) /* object table */
        *p++ = 0;
    for (p = (int32_t *)0x1B48940, n = 0x10200; n; n--) /* state blocks */
        *p++ = 0;

    iVar12 = 0;
    if (I32(0x1C6EB68, 0))
        iVar12 = I32(0x1C6EB88, 0) + 1;
    if (I32(0x1C6ED76, 0))
        iVar12 = iVar12 + I32(0x1C6ED96, 0) + 1;
    I32(0x1B358D0, 0) = I32(0x1B89144, 0); /* the old value */
    I32(0x1B89144, 0) = iVar12;
    I32(0x1BC1BC8, 0) = g_lvlObjCount;
    I32(0x49F148, 0) = 1;
    I32(0x49F14C, 0) = 1;
    I32(0x49F0F4, 0) = I32(0x1C0A5EC, 0);
    I32(0x1C2BF08, 0) = I32(0x1C0A5F4, 0);
    I32(0x1BC1BC0, 0) = I32(0x1C0A620, 0);
    I32(0x1185F7C, 0) = 0;
    I32(0x1185F80, 0) = -1;
    I32(0x1185F88, 0) = 0;
    I32(0x1185F84, 0) = 0;
    I32(0x1C0ADF0, 0) = -1;
    I32(0x1B89D84, 0) = -1;
    I32(0x1C08CD0, 0) = 0;
    I32(0x1C0A6C4, 0) = 0;
    I32(0x1C0A5C8, 0) = 0;
    I32(0x1C088A0, 0) = 0;
    I32(0x1C0BA40, 0) = 0;
    I32(0x1B89160, 0) = 0;
    I32(0x1B89DC0, 0) = 0;
    I32(0x1C0A680, 0) = 0;
    I32(0x1C0A5A4, 0) = 0;
    I32(0x1C0A164, 0) = 0;
    I32(0x1C0A6C8, 0) = 0;
    I32(0x1B89DE0, 0) = 0;
    I32(0x1B89DE4, 0) = 0;
    I32(0x1B89DE8, 0) = 0;
    I32(0x1B89DD0, 0) = 0;
    I32(0x1B89DD4, 0) = 0;
    I32(0x1B89DD8, 0) = 0;
    I32(0x532168, 0) = 0;
    I32(0x1D14400, 0) = 0;
    I32(0x1BC1BD0, 0) = 0;
    I32(0x1BC1BD4, 0) = 0;
    I32(0x1BC1BD8, 0) = 0;
    I16(0x1BB6E38, 0) = 0;
    I16(0x1BB6E3A, 0) = 0;
    I16(0x1BB6E3C, 0) = 0;
    I32(0x1BC02A4, 0) = -1;
    I32(0x1BC02E0, 0) = -1;
    I32(0x1BC02E4, 0) = -1;
    I32(0x1BC02E8, 0) = -1;
    I32(0x1BC8884, 0) = 0;
    I32(0x1BC02B0, 0) = 0;
    I32(0x1C0BA50, 0) = 0;
    I32(0x1BC0740, 0) = 0;
    I32(0x1B358C4, 0) = 6;
    I32(0x1BC02C0, 0) = I32(0x1C0A624, 0);
    I32(0x1BB6E48, 0) = I32(0x1C0A628, 0);
    I32(0x1C08CDC, 0) = 0;
    I32(0x1C08CF0, 0) = 0;
    I32(0x1C08CE4, 0) = 0;
    I32(0x1B89140, 0) = 0;
    I32(0x1B48920, 0) = 0;
    I32(0x1B89148, 0) = 0;
    I32(0x1C09128, 0) = 0;
    I32(0x1C09120, 0) = 0;
    I32(0x1B478E0, 0) = 0;
    I32(0x1B478E8, 0) = 0;
    I32(0x1BC0290, 0) = 0;
    I32(0x1C09124, 0) = -1;
    I32(0x1BC02C4, 0) = 0;
    I32(0x1C0A5C0, 0) = 0;
    I32(0x1C0A5BC, 0) = 0;
    I32(0x1C08CCC, 0) = 0;
    I32(0x1C0912C, 0) = 0;
    I32(0x1BC3C44, 0) = 0;
    I32(0x1BC3C48, 0) = 0;
    I32(0x1C0A5B0, 0) = 0;
    I32(0x1C0A5CC, 0) = 0;
    I32(0x1BC02AC, 0) = 0x3C;
    I32(0x1BC3C40, 0) = 0x3C;
    I32(0x1C08CE8, 0) = 0;
    for (p = (int32_t *)0x1BC0760, n = 8; n; n--)
        *p++ = 0;
    I32(0x1C08CD4, 0) = 0;
    I32(0x1BC02EC, 0) = 0;
    I32(0x1BC0748, 0) = 0;
    I32(0x1BC0270, 0) = -1;
    I32(0x1BC0274, 0) = -1;
    I32(0x1BC0278, 0) = -1;
    orig_scr_InitOpcodeTable();
    g_lvlStateCount = 0;
    I32(0x1B48A04, 0) = -1;
    I32(0x1B48A40, 0) = -1;
    for (o = (uint8_t *)0x1B8AE2C; o < (uint8_t *)0x1BB6E2C; o += 0xB0) {
        I32(o, 0x28) = 0;
        I32(o, 0) = 0x1B48940; /* every object starts on the dummy state block */
    }

    /* Largest group id used by the placement records (short at +0x26). */
    g_lvlGroupId = 0;
    {
        int best = 0;
        for (i = 0; i < g_lvlObjCount; i++)
            if (I16(LVL_REC(i), 0x26) > best)
                best = I16(LVL_REC(i), 0x26);
        if (g_lvlObjCount > 0)
            g_lvlGroupId = best;
    }

    /* Objects from their placement records and types. */
    for (i = 0; i < g_lvlObjCount; i++) {
        uint8_t *rec = LVL_REC(i), *ty = LVL_TYPE(I16(rec, 0x24));
        int typeId, special = I16(ty, 0x26);
        o = LVL_OBJ(i);

        I32(o, 0x00) = I32(rec, 0x00); /* position */
        I32(o, 0x04) = I32(rec, 0x04);
        I32(o, 0x08) = I32(rec, 0x08);
        I32(o, 0x18) = I32(rec, 0x1C); /* angles */
        I16(o, 0x1C) = I16(rec, 0x20);
        I32(o, 0x6C) = special;
        U32(o, 0x10) = (uint32_t)U16(rec, 0x2C) & 0xFFDCFFF7;
        I32(o, 0x40) = I16(rec, 0x26);
        I32(o, 0x58) = I16(rec, 0x36);
        I32(o, 0x24) = I16(ty, 0x02);
        typeId = I16(ty, 0x00);
        I32(o, 0x68) = typeId;
        I32(o, 0x20) = I16(ty, 0x02);
        I32(o, 0x2C) = I16(rec, 0x38);
        I32(o, 0x34) = I16(ty, 0x04);
        I32(o, 0x30) = I16(ty, 0x04);
        I32(o, 0x38) = I16(ty, 0x04);
        I32(o, 0x3C) = I16(ty, 0x06);
        I32(o, 0x70) = U8(ty, 0x16);
        I32(o, 0x74) = U8(ty, 0x18);
        I32(o, 0x28) = I16(ty, 0x08);
        if (special == 0) {
            I32(o, 0x5C) = I16(ty, 0x1C);
            I32(o, 0x60) = I16(ty, 0x1E);
        } else {
            I32(o, 0x5C) = I16(rec, 0x3A);
            I32(o, 0x60) = I16(rec, 0x3C);
        }
        I32(o, 0x7C) = 0;
        I32(o, 0x4C) = I16(ty, 0x20);
        I32(o, 0x98) = 0;
        I32(o, 0x9C) = I16(rec, 0x34);
        I32(o, 0x78) = 0;
        I32(o, 0x14) = U16(ty, 0x12);
        I32(o, 0x64) = 0;
        I32(o, 0x80) = U8(rec, 0x2E);
        I32(o, 0x50) = -100;
        I32(o, 0x84) = U8(rec, 0x30);
        I32(o, 0x88) = U8(rec, 0x32);
        I32(o, 0x8C) = U8(rec, 0x3E);
        I32(o, 0x90) = U8(rec, 0x40);
        I32(o, 0x94) = U8(rec, 0x42);
        I32(o, 0x44) = I16(ty, 0x0E);
        I32(o, 0x48) = I16(ty, 0x14);
        I32(o, 0x54) = U16(ty, 0x28);

        /* Types in the list at 0x4A2088 get their own state block. */
        inList = in_type_list((int32_t *)0x4A2088, (int32_t *)0x4A23A8, typeId, inList);
        if (!inList) {
            I32(o, 0x0C) = 0x1B48940;
        } else {
            uint8_t *st;
            n = ++g_lvlStateCount;
            st = LVL_STATE(n);
            I32(o, 0x0C) = (int32_t)st;
            I32(st, 0x24) = I32(o, 0x00);
            I32(st, 0x28) = I32(o, 0x04);
            I32(st, 0x2C) = I32(o, 0x08);
            I32(st, 0xAC) = I32(o, 0x18);
            I16(st, 0xB0) = I16(o, 0x1C);
            I32(st, 0x00) = 0;
            I32(st, 0x08) = 0;
            if ((U8(o, 0x10) & 4) == 0) {
                I32(st, 0x04) = 0;
            } else {
                /* Height above the ground: the map query writes the ground height into q[1]. */
                float q[3];
                q[0] = *(float *)(o + 0x00);
                q[1] = 30000.0f;
                q[2] = *(float *)(o + 0x08);
                orig_map_QueryCell(q, q);
                *(float *)(st + 0x04) = (float)((double)q[1] - *(float *)(o + 0x04));
            }
            I32(st, 0x40) = 0x501502F9;
            I32(st, 0x9C) = I32(o, 0x18);
            I16(st, 0xA0) = I16(o, 0x1C);
            I16(st, 0xA4) = 0;
            I16(st, 0xA6) = 0;
            I16(st, 0xA8) = 0;
            I32(st, 0x18) = I32(o, 0x00);
            I32(st, 0x1C) = I32(o, 0x04);
            I32(st, 0x20) = I32(o, 0x08);
            *(float *)(st + 0x60) = (float)I16(ty, 0x0A);
            I32(st, 0x70) = 0;
            I32(st, 0x74) = 0;
            *(float *)(st + 0x78) = (float)((double)I16(ty, 0x0C) * GVAR(float, 0x487A8C));
            I32(st, 0xC8) = 0;
            I32(st, 0xCC) = 0;
            I32(st, 0xD0) = 0;
            I32(st, 0xD4) = I16(ty, 0x10);
            I32(st, 0x178) = 0;
            I32(st, 0xF0) = 0;
            I32(st, 0x188) = 0;
            I32(st, 0x190) = 0;
            I32(st, 0x198) = 0;
            I32(st, 0xE0) = -1;
            I32(st, 0xE4) = -1;
            I16(st, 0x1BC) = 0;
            I16(st, 0x1BE) = 0;
            I16(st, 0x1C0) = 0;
            I16(st, 0x1C2) = 0;
            I32(st, 0xDC) = 100;
            I32(st, 0xD8) = -1;
            I32(st, 0x100) = I16(rec, 0x28);
            I32(st, 0x19C) = U8(ty, 0x22);
            I32(st, 0x1A4) = 0;
            I32(st, 0x1A0) = U8(ty, 0x24);
            I32(st, 0x10C) = 0;
            I32(st, 0x110) = 0;
            I32(st, 0x114) = 0;
            I32(st, 0x118) = 0;
            I32(st, 0x11C) = 0;
            I32(st, 0x13C) = 0;
            I32(st, 0x140) = 0;
            I32(st, 0x144) = 0;
            I32(st, 0x148) = 0;
            I32(st, 0x14C) = 0;
            I32(st, 0x48) = I32(rec, 0x0C);
            I32(st, 0x50) = I32(rec, 0x10);
            I32(st, 0x54) = I32(rec, 0x14);
            I32(st, 0x5C) = I32(rec, 0x18);
            I32(st, 0x170) = 0xFF;
            if (I32(st, 0x100) >= 0)
                orig_FUN_0042f830(o, st);
            I32(st, 0x94) = -1;
            I32(st, 0xC4) = I16(rec, 0x2A);
            if (I32(st, 0xC4) != -1) {
                int v = I32(st, 0xC4);
                I32(st, 0x90) = 0x1BC88A0 + (I16(0x1BC88A4, v * 4) + I16(0x1BC88A6, v * 4)) * 2;
            }
            I32(st, 0xB4) = I32(o, 0x18);
            I16(st, 0xB8) = I16(o, 0x1C);
        }
        orig_FUN_00432b30(o, I32(o, 0x28));
        inList2 = in_type_list((int32_t *)0x4A2158, (int32_t *)0x4A2478, typeId, inList2);
        if (inList2)
            orig_FUN_0042fae0(i, typeId, 0, 0);
    }

    /* Per-type set-up (translated from Ghidra; see the file comment). */
  local_28 = 0;
  if (0 < GVAR(int, 0x1C0A16C)) {
    do {
      o = LVL_OBJ(local_28);
      iVar13 = *(int *)(o + 0x68);
      puVar7 = *(int32_t **)(o + 0xC);
      if ((iVar13 == 8) || (iVar13 == 0x15)) goto LAB_00431f85;
      if (iVar13 == 0xb) {
        *(int32_t *)(o - 0x90) = 0x3a;
        *(int32_t *)(o - 0x8C) = 0x3a;
        uVar11 = *(int32_t *)(o + 0x34);
        *(int32_t *)(o - 0x80) = uVar11;
        *(int32_t *)(o - 0x7C) = uVar11;
        *(int32_t *)(o - 0x9C) = 0;
        *(int32_t *)(o - 0x74) = 0;
        *(uint32_t *)(o - 0xA0) = *(uint32_t *)(o + 0x10) & 0xfffcfff6;
        *(int32_t *)(o - 0x50) = *(int32_t *)(o + 0x60);
        *(int32_t *)(o - 0x64) = 0;
        *(short *)(o + 0x18) = 0;
        *(short *)(o + 0x1A) = *(int16_t *)(o - 0x96);
        *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb;
        piVar10 = (int *)(o - 0x70);
        if ((*(int *)(o - 0x70) == 0) &&
           (iVar13 = GVAR(int, 0x1BC074C) + 1, GVAR(int, 0x1BC074C) = iVar13, local_28 + -1 <= local_28)) {
          iVar9 = (local_28 - (local_28 + -1)) + 1;
          do {
            *piVar10 = iVar13;
            piVar10 = piVar10 + 0x2c;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
      else if (iVar13 == 0xd) {
        *(int32_t *)(o - 0x90) = 10;
        *(int32_t *)(o - 0x8C) = 10;
        uVar11 = *(int32_t *)(o + 0x34);
        *(int32_t *)(o - 0x80) = uVar11;
        *(int32_t *)(o - 0x7C) = uVar11;
        *(int32_t *)(o - 0x9C) = 0;
        *(int32_t *)(o - 0x74) = 0;
        *(uint32_t *)(o - 0xA0) = *(uint32_t *)(o + 0x10) & 0xfffcfff6;
        *(int32_t *)(o - 0x50) = *(int32_t *)(o + 0x60);
        *(int32_t *)(o - 0x5C) = *(int32_t *)(o + 0x54);
        *(int32_t *)(o - 0x54) = 0xffffffff;
        *(int32_t *)(o - 0x64) = 0;
        *(short *)(o + 0x18) = 0;
        *(short *)(o + 0x1A) = *(int16_t *)(o - 0x96);
        uVar11 = *(int32_t *)(o + 0x34);
        *(int32_t *)(o + 0xE0) = uVar11;
        *(int32_t *)(o + 0xE4) = uVar11;
        *(int32_t *)(o + 0xD0) = 0xb;
        *(int32_t *)(o + 0xD4) = 0xb;
        *(int32_t *)(o + 0xC4) = 0;
        *(int32_t *)(o + 0xEC) = 0;
        *(uint32_t *)(o + 0xC0) = *(uint32_t *)(o + 0x10) & 0xfffcfff2;
        *(int32_t *)(o + 0x110) = *(int32_t *)(o + 0x60);
        *(int32_t *)(o + 0x104) = *(int32_t *)(o + 0x54);
        *(int32_t *)(o + 0x10C) = 0xffffffff;
        *(int32_t *)(o + 0xFC) = 0;
        uVar11 = *(int32_t *)(o + 0x34);
        *(int32_t *)(o + 0x190) = uVar11;
        *(int32_t *)(o + 0x194) = uVar11;
        *(int32_t *)(o + 0x180) = 0xc;
        *(int32_t *)(o + 0x184) = 0xc;
        *(int32_t *)(o + 0x174) = 1;
        *(int32_t *)(o + 0x19C) = 0;
        *(uint32_t *)(o + 0x170) = *(uint32_t *)(o + 0x10) & 0xfffcfff2;
        *(int32_t *)(o + 0x1E0) = 0xff;
        *(int32_t *)(o + 0x1E4) = 0xff;
        *(int32_t *)(o + 0x1E8) = 0xff;
        *(int32_t *)(o + 0x1C0) = *(int32_t *)(o + 0x60);
        *(int32_t *)(o + 0x1B4) = *(int32_t *)(o + 0x54);
        piVar10 = (int *)(o - 0x70);
        *(int32_t *)(o + 0x1BC) = 0xffffffff;
        *(int32_t *)(o + 0x1AC) = 0;
        if (*piVar10 == 0) {
          iVar13 = GVAR(int, 0x1BC074C) + 1;
          GVAR(int, 0x1BC074C) = iVar13;
          if (local_28 + -1 <= local_28 + 2) {
            iVar9 = ((local_28 + 2) - (local_28 + -1)) + 1;
            do {
              *piVar10 = iVar13;
              piVar10 = piVar10 + 0x2c;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
        }
      }
      else if (iVar13 == 0x10) {
        *(int32_t *)(o - 0x90) = 0x37;
        *(int32_t *)(o - 0x8C) = 0x37;
        uVar11 = *(int32_t *)(o + 0x34);
        *(int32_t *)(o - 0x80) = uVar11;
        *(int32_t *)(o - 0x7C) = uVar11;
        *(int32_t *)(o - 0x9C) = 0;
        *(int32_t *)(o - 0x74) = 0;
        *(uint32_t *)(o - 0xA0) = *(uint32_t *)(o + 0x10) & 0xfffcfff6;
        *(int32_t *)(o - 0x50) = *(int32_t *)(o + 0x60);
        *(int32_t *)(o - 0x64) = 0;
        *(short *)(o + 0x18) = 0;
        *(short *)(o + 0x1A) = *(int16_t *)(o - 0x96);
        piVar10 = (int *)(o - 0x70);
        *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb;
        if ((*piVar10 == 0) && (GVAR(int, 0x1BC074C) = GVAR(int, 0x1BC074C) + 1, local_28 + -1 <= local_28)) {
          iVar13 = (local_28 - (local_28 + -1)) + 1;
          do {
            *piVar10 = GVAR(int, 0x1BC074C);
            piVar10 = piVar10 + 0x2c;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
      else if (iVar13 == 0x17) {
        *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb | 0x14408000;
        A32(0x164) = 0;
        A32(0x144) = 0x24;
        uVar15 = rng_Next();
        A32(0x14C) = 100;
        A32(0x148) = (uVar15 & 0x1f) + 0xdc;
LAB_0043172b:
        uVar15 = rng_Next();
        A32(0x13C) = uVar15 & 0x4000;
        uVar15 = rng_Next();
        A32(0x140) = uVar15 & 0x4000;
      }
      else if (iVar13 == 0x18) {
        A32(0x1A0) = 0xc0;
        iVar13 = local_28 + -1;
        A32(0x100) = iVar13;
        *(short *)(o + 0x18) = 0;
        *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb;
        piVar10 = (int *)(o - 0x70);
        *(short *)(o + 0x1A) = 0;
        *(short *)(o + 0x1C) = 0;
        A32(0x0) = 0;
        A32(0x4) = 0xc3dd8000;
        A32(0x8) = 0;
        if ((*piVar10 == 0) && (iVar9 = GVAR(int, 0x1BC074C) + 1, GVAR(int, 0x1BC074C) = iVar9, iVar13 <= local_28))
        {
          iVar13 = (local_28 - iVar13) + 1;
          do {
            *piVar10 = iVar9;
            piVar10 = piVar10 + 0x2c;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
      else if (iVar13 == 0x1a) {
        A32(0x1A0) = 2;
        iVar13 = local_28 + -2;
        A32(0x100) = iVar13;
        *(short *)(o + 0x18) = 0;
        *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb;
        *(short *)(o + 0x1A) = *(int16_t *)(o - 0x146);
        *(short *)(o + 0x1C) = 0;
        *(int32_t *)(o - 0x98) = *(int32_t *)(o + 0x18);
        *(int16_t *)(o - 0x94) = *(short *)(o + 0x1C);
        uVar11 = *(int32_t *)(o + 0x34);
        *(int32_t *)(o - 0x80) = uVar11;
        *(int32_t *)(o - 0x7C) = uVar11;
        *(int32_t *)(o - 0x90) = 0xe;
        *(int32_t *)(o - 0x8C) = 0xe;
        *(int32_t *)(o - 0x9C) = 2;
        *(uint32_t *)(o - 0xA0) = *(uint32_t *)(o + 0x10) & 0xfffcfff6;
        *(int32_t *)(o - 0x50) = *(int32_t *)(o + 0x60);
        piVar10 = (int *)(o - 0x120);
        *(int32_t *)(o - 0x64) = 1000;
        if ((*piVar10 == 0) && (GVAR(int, 0x1BC074C) = GVAR(int, 0x1BC074C) + 1, iVar13 <= local_28)) {
          iVar13 = (local_28 - iVar13) + 1;
          do {
            *piVar10 = GVAR(int, 0x1BC074C);
            piVar10 = piVar10 + 0x2c;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
      else if (iVar13 == 0x1b) {
        A32(0x1A0) = 2;
        iVar13 = local_28 + -2;
        A32(0x100) = iVar13;
        *(short *)(o + 0x18) = 0;
        *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb;
        *(short *)(o + 0x1A) = *(int16_t *)(o - 0x146);
        *(short *)(o + 0x1C) = 0;
        A32(0x4) = 0x42480000;
        A32(0x8) = 0x42480000;
        A32(0x0) = 0;
        *(int32_t *)(o - 0x98) = *(int32_t *)(o + 0x18);
        *(int16_t *)(o - 0x94) = *(short *)(o + 0x1C);
        uVar11 = *(int32_t *)(o + 0x34);
        *(int32_t *)(o - 0x80) = uVar11;
        *(int32_t *)(o - 0x7C) = uVar11;
        *(int32_t *)(o - 0x90) = 0x42;
        *(int32_t *)(o - 0x8C) = 0x42;
        *(int32_t *)(o - 0x9C) = 2;
        *(uint32_t *)(o - 0xA0) = *(uint32_t *)(o + 0x10) & 0xfffcfff6;
        *(int32_t *)(o - 0x50) = *(int32_t *)(o + 0x60);
        piVar10 = (int *)(o - 0x120);
        *(int32_t *)(o - 0x64) = 1000;
        if ((*piVar10 == 0) && (GVAR(int, 0x1BC074C) = GVAR(int, 0x1BC074C) + 1, iVar13 <= local_28)) {
          iVar13 = (local_28 - iVar13) + 1;
          do {
            *piVar10 = GVAR(int, 0x1BC074C);
            piVar10 = piVar10 + 0x2c;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
      else if (iVar13 == 0x1c) {
        *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb | 0x14400000;
        A32(0x164) = 0;
        iVar13 = *(int *)(o + 0xBC);
        *(int *)((uint8_t *)iVar13 + 0x100) = local_28;
        *(int32_t *)((uint8_t *)iVar13 + 0x1a0) = 0xc0;
        *(int16_t *)(o + 0xC8) = 0;
        *(int16_t *)(o + 0xCA) = 0;
        *(int16_t *)(o + 0xCC) = 0;
        *(int32_t *)(o + 0xD0) = 0x12;
        *(int32_t *)(o + 0xD4) = 0x12;
        *(int32_t *)(o + 0xB0) = *(int32_t *)(o + 0x0);
        *(int32_t *)(o + 0xB4) = *(int32_t *)(o + 0x4);
        *(int32_t *)(o + 0xB8) = *(int32_t *)(o + 0x8);
        uVar11 = *(int32_t *)(o + 0x34);
        *(int32_t *)(o + 0xE0) = uVar11;
        *(int32_t *)(o + 0xE4) = uVar11;
        *(int32_t *)(o + 0xC4) = 0;
        *(int32_t *)(o + 0xEC) = 0;
        *(uint32_t *)(o + 0xC0) = *(uint32_t *)(o + 0x10) & 0xfffcfff2;
        *(int32_t *)(o + 0x104) = *(int32_t *)(o + 0x54);
        *(int32_t *)(o + 0x110) = *(int32_t *)(o + 0x60);
        *(int32_t *)(o + 0x120) = *(int32_t *)(o + 0x74);
        *(int32_t *)(o + 0x124) = *(int32_t *)(o + 0x74);
        piVar10 = (int *)(o + 0x40);
        *(int32_t *)(o + 0x10C) = 0xffffffff;
        *(int32_t *)(o + 0xFC) = 0;
        if (*piVar10 == 0) {
          GVAR(int, 0x1BC074C) = GVAR(int, 0x1BC074C) + 1;
          iVar13 = 2;
          if (local_28 <= local_28 + 1) {
            do {
              *piVar10 = GVAR(int, 0x1BC074C);
              piVar10 = piVar10 + 0x2c;
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
          }
        }
      }
      else if (iVar13 == 0x20) {
        A32(0x1A0) = 2;
        iVar13 = local_28 + -1;
        A32(0x100) = iVar13;
        *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb;
        *(uint32_t *)(o + 0x14) = *(uint32_t *)(o + 0x14) & 0xfffffffd;
        *(int32_t *)(o + 0x54) = 0;
        *(short *)(o + 0x18) = 0;
        *(short *)(o + 0x1A) = *(int16_t *)(o - 0x96);
        *(short *)(o + 0x1C) = 0;
        *(int32_t *)(o + 0xC8) = *(int32_t *)(o + 0x18);
        *(int16_t *)(o + 0xCC) = *(short *)(o + 0x1C);
        uVar11 = *(int32_t *)(o + 0x34);
        *(int32_t *)(o + 0xE0) = uVar11;
        *(int32_t *)(o + 0xE4) = uVar11;
        *(int32_t *)(o + 0xD0) = 0x1ef;
        *(int32_t *)(o + 0xD4) = 0x1ef;
        *(int32_t *)(o + 0xC4) = 0;
        *(uint32_t *)(o + 0xC0) = *(uint32_t *)(o + 0x10) & 0xfffcfff6;
        *(int32_t *)(o + 0x110) = *(int32_t *)(o + 0x60);
        piVar10 = (int *)(o - 0x70);
        *(int32_t *)(o + 0xFC) = 0;
        *(int32_t *)(o + 0xEC) = 0;
        if (*piVar10 == 0) {
          iVar9 = GVAR(int, 0x1BC074C) + 1;
          GVAR(int, 0x1BC074C) = iVar9;
          if (iVar13 <= local_28 + 3) {
            iVar13 = ((local_28 + 3) - iVar13) + 1;
            do {
              *piVar10 = iVar9;
              piVar10 = piVar10 + 0x2c;
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
          }
        }
      }
      else if (iVar13 == 0x2a) {
LAB_00431f85:
        *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb | 0x14400000;
LAB_00431f94:
        A32(0x164) = 0;
      }
      else if (iVar13 == 0x2b) {
        *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb | 0x14408000;
        A32(0x144) = 100;
        A32(0x148) = 0x96;
        A32(0x14C) = 300;
        A32(0x164) = 1;
        *(int32_t *)(o + 0x58) = 0x3f;
      }
      else {
        if (iVar13 == 0x2c) {
          *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb | 0x14408000;
          A32(0x144) = 0x14;
          A32(0x148) = 200;
          A32(0x14C) = 0x3c;
          goto LAB_00431f94;
        }
        if (iVar13 == 0x2d) {
          *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb | 0x14408000;
          A32(0x164) = 1;
          A32(0x144) = 0x5a;
          A32(0x148) = 200;
          A32(0x14C) = 400;
          goto LAB_0043172b;
        }
        if (iVar13 == 0x2e) {
          *(uint32_t *)(o + 0x14) = *(uint32_t *)(o + 0x14) | 0x20;
          piVar10 = (int *)(o + 0x250);
          *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb | 0x14408000;
          A32(0x14C) = 0x46;
          A32(0x148) = 0x96;
          A32(0x144) = 0x32;
          A32(0x164) = 0;
          *(int32_t *)(o + 0xB0) = *(int32_t *)(o + 0x0);
          *(int32_t *)(o + 0xB4) = *(int32_t *)(o + 0x4);
          *(int32_t *)(o + 0xB8) = *(int32_t *)(o + 0x8);
          *(int32_t *)(o + 0x160) = *(int32_t *)(o + 0x0);
          *(int32_t *)(o + 0x164) = *(int32_t *)(o + 0x4);
          *(int32_t *)(o + 0x168) = *(int32_t *)(o + 0x8);
          *(int32_t *)(o + 0x210) = *(int32_t *)(o + 0x0);
          *(int32_t *)(o + 0x214) = *(int32_t *)(o + 0x4);
          *(int32_t *)(o + 0x218) = *(int32_t *)(o + 0x8);
          *(int32_t *)(o + 0x2C0) = *(int32_t *)(o + 0x0);
          *(int32_t *)(o + 0x2C4) = *(int32_t *)(o + 0x4);
          *(int32_t *)(o + 0x2C8) = *(int32_t *)(o + 0x8);
          *(int16_t *)(o + 0xC8) = 0;
          *(int16_t *)(o + 0xCA) = 0;
          *(int16_t *)(o + 0xCC) = 0;
          *(int32_t *)(o + 0x178) =
               *(int32_t *)(o + 0xC8);
          *(int16_t *)(o + 0x17C) =
               *(int16_t *)(o + 0xCC);
          *(int32_t *)(o + 0x228) =
               *(int32_t *)(o + 0xC8);
          *(int16_t *)(o + 0x22C) =
               *(int16_t *)(o + 0xCC);
          *(int32_t *)(o + 0x2D8) =
               *(int32_t *)(o + 0xC8);
          *(int16_t *)(o + 0x2DC) =
               *(int16_t *)(o + 0xCC);
          *(int32_t *)(o + 0xC4) = 2;
          *(int32_t *)(o + 0x174) = 2;
          *(int32_t *)(o + 0x224) = 2;
          *(int32_t *)(o + 0x2D4) = 2;
          *(int16_t *)(o + 0xCA) = 0xc000;
          puVar7 = *(int32_t **)(o + 0xBC);
          A32(0x100) = local_28;
          A32(0x1A0) = 0xc0;
          A32(0x10C) = 0;
          A32(0x0) = 0xc4340000;
          A32(0x4) = 0xc1f80000;
          A32(0x8) = 0xc3730000;
          *(int16_t *)(o + 0x22A) = 0x4000;
          puVar7 = *(int32_t **)(o + 0x21C);
          A32(0x100) = local_28;
          A32(0x1A0) = 0xc0;
          A32(0x10C) = 1;
          A32(0x0) = 0x44340000;
          A32(0x4) = 0xc1f80000;
          A32(0x8) = 0xc3730000;
          *(int16_t *)(o + 0x17A) = 0xc000;
          *(int32_t *)(o + 0x180) = 0x1e6;
          *(int32_t *)(o + 0x184) = 0x1e6;
          iVar13 = *(int *)(o + 0x16C);
          *(int *)((uint8_t *)iVar13 + 0x100) = local_28;
          *(int32_t *)((uint8_t *)iVar13 + 0x1a0) = 0xc0;
          *(int32_t *)(o + 0x1C0) =
               *(int32_t *)(o + 0x110);
          *(int32_t *)(o + 0x190) =
               *(int32_t *)(o + 0xE4);
          *(int32_t *)(o + 0x194) =
               *(int32_t *)(o + 0xE4);
          *(int32_t *)(o + 0x1D4) =
               *(int32_t *)(o + 0x124);
          *(int32_t *)(o + 0x1D0) =
               *(int32_t *)(o + 0x120);
          *(int32_t *)(o + 0x1AC) = 0;
          *(int32_t *)(o + 0x19C) = 0;
          if ((*(int *)(o + 0xF0) == 0) &&
             (GVAR(int, 0x1BC074C) = GVAR(int, 0x1BC074C) + 1, local_28 + 1 <= local_28 + 2)) {
            piVar17 = (int *)(o + 0xF0);
            local_18 = 2;
            do {
              *piVar17 = GVAR(int, 0x1BC074C);
              piVar17 = piVar17 + 0x2c;
              local_18 = local_18 + -1;
            } while (local_18 != 0);
          }
          *(int16_t *)(o + 0x2DA) = 0x4000;
          *(int32_t *)(o + 0x2E0) = 0x1e6;
          *(int32_t *)(o + 0x2E4) = 0x1e6;
          iVar13 = *(int *)(o + 0x2CC);
          *(int *)((uint8_t *)iVar13 + 0x100) = local_28;
          *(int32_t *)((uint8_t *)iVar13 + 0x1a0) = 0xc0;
          uVar11 = *(int32_t *)(o + 0x244);
          *(int32_t *)(o + 0x2F0) = uVar11;
          *(int32_t *)(o + 0x2F4) = uVar11;
          if (*piVar10 == 0) {
            GVAR(int, 0x1BC074C) = GVAR(int, 0x1BC074C) + 1;
            if (local_28 + 3 <= local_28 + 4) {
              local_18 = ((local_28 + 4) - (local_28 + 3)) + 1;
              piVar17 = piVar10;
              do {
                *piVar17 = GVAR(int, 0x1BC074C);
                piVar17 = piVar17 + 0x2c;
                local_18 = local_18 + -1;
              } while (local_18 != 0);
            }
          }
          *(int32_t *)(o + 0x320) = *(int32_t *)(o + 0x110);
          *(int32_t *)(o + 0x334) = *(int32_t *)(o + 0x124);
          *(int32_t *)(o + 0x330) = *(int32_t *)(o + 0x120);
          *(int32_t *)(o + 0x30C) = 0;
          *(int32_t *)(o + 0x2FC) = 0;
          if ((*(int *)(o + 0xF0) == 0) &&
             (GVAR(int, 0x1BC074C) = GVAR(int, 0x1BC074C) + 1, local_28 + 1 <= local_28 + 2)) {
            piVar17 = (int *)(o + 0xF0);
            local_18 = 2;
            do {
              *piVar17 = GVAR(int, 0x1BC074C);
              piVar17 = piVar17 + 0x2c;
              local_18 = local_18 + -1;
            } while (local_18 != 0);
          }
          if (*piVar10 == 0) {
            iVar13 = GVAR(int, 0x1BC074C) + 1;
            GVAR(int, 0x1BC074C) = iVar13;
            if (local_28 + 3 <= local_28 + 4) {
              iVar9 = ((local_28 + 4) - (local_28 + 3)) + 1;
              do {
                *piVar10 = iVar13;
                piVar10 = piVar10 + 0x2c;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
          }
        }
        else if (iVar13 == 0x30) {
          *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb | 0x408000;
          A32(0x164) = 0;
          A32(0x144) = 0x1e;
          A32(0x148) = 200;
          A32(0x14C) = 100;
        }
        else {
          if (iVar13 == 0x32) goto LAB_00431f85;
          if (iVar13 == 0x33) {
            *(int32_t *)(o + 0x5C) = 0xffffffff;
            *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) & 0xfffffffb | 0x14408000;
            GVAR(int, 0x1BC02C8) = local_28;
            *(uint32_t *)(o + 0x14) = *(uint32_t *)(o + 0x14) & 0xfffffffd;
            GVAR(int, 0x1BC0700) = 0xffffffff;
            *(int32_t *)(o + 0x54) = 1;
            A32(0x164) = 0;
            A32(0x144) = 0x50;
            A32(0x148) = 0xaa;
            A32(0x14C) = 100;
            A32(0x110) = 5;
            puVar7 = *(int32_t **)(o + 0xBC);
            local_24 = 0;
            A32(0x100) = local_28;
            A32(0x1A0) = 0xc0;
            *(int16_t *)(o + 0xC8) = 0;
            *(int16_t *)(o + 0xCA) = 0;
            *(int16_t *)(o + 0xCC) = 0;
            *(int32_t *)(o + 0xB0) = *(int32_t *)(o + 0x0);
            *(int32_t *)(o + 0xB4) = *(int32_t *)(o + 0x4);
            *(int32_t *)(o + 0xB8) = *(int32_t *)(o + 0x8);
            A32(0x0) = 0;
            A32(0x4) = 0xc3c00000;
            A32(0x8) = 0;
            *(int32_t *)(o + 0xD0) = 0x1df;
            *(int32_t *)(o + 0xD4) = 0x1df;
            *(int32_t *)(o + 0xE0) = 30000;
            *(int32_t *)(o + 0xE4) = 30000;
            *(int32_t *)(o + 0xC4) = 0;
            *(int32_t *)(o + 0xEC) = 0;
            *(uint32_t *)(o + 0xC0) = *(uint32_t *)(o + 0x10) & 0xfffcfff6;
            *(uint32_t *)(o + 0xC4) =
                 *(uint32_t *)(o + 0xC4) & 0xfffffffd;
            *(int32_t *)(o + 0x110) = *(int32_t *)(o + 0x60);
            *(int32_t *)(o + 0x104) = 1;
            *(int32_t *)(o + 0x10C) = 0xffffffff;
            *(int32_t *)(o + 0xFC) = 1000;
            puVar7 = (int *)(o + 0x420);
            do {
              puVar19 = (int32_t *)A32(0xC);
              puVar19[0x40] = local_28;
              puVar19[0x68] = 0xc0;
              A32(0x0) = *(int32_t *)(o + 0x0);
              A32(0x4) = *(int32_t *)(o + 0x4);
              A32(0x8) = *(int32_t *)(o + 0x8);
              *(int16_t *)(puVar7 + 6) = 0;
              uVar6 = (int16_t)(int)*(float *)((uint8_t *)0x4A22E0 + local_24); /* __ftol: truncate */
              *(int16_t *)((uint8_t *)puVar7 + 0x1a) = uVar6;
              *(int16_t *)(puVar7 + 7) = 0;
              *puVar19 = *(int32_t *)((uint8_t *)0x004A22C0 + local_24);
              puVar19[1] = 0x42480000;
              puVar19[2] = *(int32_t *)((uint8_t *)0x004A22D0 + local_24);
              A32(0x20) = 0x1de;
              A32(0x24) = 0x1de;
              A32(0x30) = 2000;
              A32(0x34) = 2000;
              A32(0x14) = 2;
              A32(0x3C) = 0x2ee;
              A32(0x10) = *(uint32_t *)(o + 0x10) & 0xfffcfff6;
              A32(0x60) = *(int32_t *)(o + 0x60);
              A32(0x54) = 1;
              A32(0x50) = 0;
              A32(0x70) = *(int32_t *)(o + 0x70);
              A32(0x74) = 0x1f;
              A32(0x5C) = 0xffffffff;
              A32(0x4C) = 1000;
              puVar19 = (int32_t *)A32(0x2CC);
              puVar19[0x40] = local_28;
              puVar19[0x68] = 0xc0;
              A32(0x2C0) = *(int32_t *)(o + 0x0);
              A32(0x2C4) = *(int32_t *)(o + 0x4);
              A32(0x2C8) = *(int32_t *)(o + 0x8);
              *(int16_t *)(puVar7 + 0xb6) = 0;
              uVar6 = (int16_t)(int)*(float *)((uint8_t *)0x4A22E0 + local_24); /* __ftol: truncate */
              *(int16_t *)((uint8_t *)puVar7 + 0x2da) = uVar6;
              uVar15 = rng_Next();
              *(short *)(puVar7 + 0xb7) = (short)((uint32_t)(uVar15 & 0xffff) % 3000) + -0x5dc;
              *puVar19 = *(int32_t *)((uint8_t *)0x004A22C0 + local_24);
              puVar19[1] = 0x42480000;
              puVar19[2] = *(int32_t *)((uint8_t *)0x004A22D0 + local_24);
              uVar15 = rng_Next();
              uVar11 = 0x1d9;
              if ((uVar15 & 1) == 0) {
                uVar11 = 0x1da;
              }
              A32(0x2E0) = uVar11;
              A32(0x2E4) = uVar11;
              A32(0x2F0) = 30000;
              A32(0x2F4) = 30000;
              A32(0x2D4) = 0;
              A32(0x2FC) = 0;
              A32(0x2D0) = *(uint32_t *)(o + 0x10) & 0xfffcfff4;
              A32(0x320) = *(int32_t *)(o + 0x60);
              A32(0x314) = 1;
              A32(0x330) = *(int32_t *)(o + 0x70);
              A32(0x334) = 0x1f;
              A32(0x31C) = 0xffffffff;
              A32(0x30C) = 1000;
              puVar19 = (int32_t *)A32(-0x2B4);
              puVar19[0x40] = local_28;
              puVar19[0x68] = 0xc0;
              A32(-0x2C0) = *(int32_t *)(o + 0x0);
              A32(-0x2BC) = *(int32_t *)(o + 0x4);
              A32(-0x2B8) = *(int32_t *)(o + 0x8);
              local_10 = (int16_t)(local_28 << 0xe);
              *(int16_t *)(puVar7 + -0xaa) = 0;
              *(int16_t *)((uint8_t *)puVar7 + -0x2a6) = local_10;
              *(int16_t *)(puVar7 + -0xa9) = 0;
              iVar13 = local_24 + 4;
              A32(-0x2B0) = A32(-0x2B0) & 0xfffffffb;
              uVar11 = *(int32_t *)((uint8_t *)0x004A22F0 + local_24);
              A32(-0x2AC) = 0;
              A32(-0x26C) = 1;
              A32(-0x264) = 0xffffffff;
              *puVar19 = uVar11;
              puVar19[1] = 0xc3e08000;
              puVar19[2] = *(int32_t *)((uint8_t *)0x4A2300 + local_24);
              puVar7 = puVar7 + 0x2c;
              local_24 = iVar13;
            } while (iVar13 < 0x10);
          }
          else if (iVar13 == 100) {
            *(uint32_t *)(o + 0x10) = *(uint32_t *)(o + 0x10) | 0x8000;
            uVar15 = rng_Next();
            A32(0x13C) = uVar15 & 0x4000;
            uVar15 = rng_Next();
            A32(0x140) = uVar15 & 0x4000;
            uVar15 = rng_Next();
            A32(0x144) = (uVar15 & 0xf) + 0x3c;
            uVar15 = rng_Next();
            A32(0x148) = (uVar15 & 0xf) + 0xa0;
            uVar15 = rng_Next();
            A32(0x104) = 0;
            A32(0x14C) = (uVar15 & 0xf) + 0xf0;
            *(int32_t *)(o + 0x4C) = 1000;
          }
          else if (iVar13 == 0x66) {
            *(int32_t *)(o + 0x74) = 0x27;
            A32(0x10C) = 0;
            A32(0xDC) = 100;
            orig_FUN_00432b30(o, 0);
            *(int32_t *)(o + 0x4C) = 1000;
          }
        }
      }
      local_28 = local_28 + 1;
    } while (local_28 < GVAR(int, 0x1C0A16C));
  }

    /* The first 16 objects (players and their parts). */
    {
        char flag = GVAR(char, 0x5465AC);
        for (o = LVL_OBJ(0); o < LVL_OBJ(16); o += 0xB0) {
            I32(o, 0x20) = 0x28;
            I32(o, 0x24) = 0x28;
            I32(o, 0x70) = 1;
            I32(o, 0x74) = 1;
            U32(o, 0x10) |= 2;
            I32(o, 0x40) = 0;
            I32(o, 0x3C) = 0;
            I32(o, 0x5C) = -1;
            if (flag)
                U32(o, 0x14) |= 2;
        }
    }
}
