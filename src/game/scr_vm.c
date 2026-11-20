/* Invaluable - decompiled from go_start.exe, module scr: the object script interpreter and
 * its opcode handlers.
 *
 * Most game logic runs as per-object bytecode (the levels' scr.dta files). The interpreter
 * reads 16-bit opcodes at g_scriptPC; bit 15 is a flag, the low 15 bits index the handler
 * table g_scriptOpTable (filled by scr_InitOpcodeTable). Handlers read their operands from
 * g_scriptPC and advance it. A handler sets g_scriptYield to end the object's turn for this
 * logic step; the PC is saved in the state block and execution resumes there next time.
 *
 * g_scriptState is the current object's state block (see lvl_setup.c), g_scriptObj the
 * object itself. State block fields used here:
 *   +0x84 script start, +0x88 script end, +0x90 resume PC, +0x94 PC of the last opcode run,
 *   +0xC4 script number (-1 = no script), +0xD8 per-opcode counter (reset to -1 whenever a
 *   different opcode runs, so "wait n steps" opcodes can count).
 */
#include <stdint.h>
#include "globals.h"
#include "game.h"

#define I32(p, off) (*(int32_t *)((uint8_t *)(p) + (off)))
#define U32(p, off) (*(uint32_t *)((uint8_t *)(p) + (off)))
#define I16(p, off) (*(int16_t *)((uint8_t *)(p) + (off)))
#define U8(p, off)  (*(uint8_t *)((uint8_t *)(p) + (off)))

#define orig_map_QueryCell  ((void (__cdecl *)(void *, void *))0x40EB20)
#define orig_FUN_0046f9f0   ((void (__cdecl *)(int))0x46F9F0)
#define orig_FUN_0046fc70   ((void (__cdecl *)(int))0x46FC70)
#define orig_FUN_0046f5e0   ((void (__cdecl *)(short *))0x46F5E0) /* turns the object towards angles */

/* Reads the next operand word and advances the PC. */
#define OPERAND_S16() (*(int16_t *)g_scriptPC++)
#define OPERAND_U16() (*g_scriptPC++)
/* Relative jump: the offset (in words) is counted from the word before it. */
#define JUMP_BY(n)    (g_scriptPC = (uint16_t *)((uint8_t *)g_scriptPC + (n) * 2 - 2))

/* 0x43ED50, 321 bytes. Runs the current object's script for one logic step. If the object
 * has flag 0x20000 set, its script is first run from the start until opcode 0x69 or until
 * the PC leaves the script (which also clears the flag); then it resumes from the saved PC
 * until a handler yields. */
void scr_RunObjectScript(void)
{
    uint8_t *st = g_scriptState;

    if (I32(st, 0xC4) == -1)
        return;
    if (U32(g_scriptObj, 0x10) & 0x20000) {
        int done = 0;
        g_scriptPC = *(uint16_t **)(st + 0x84);
        do {
            unsigned w = *g_scriptPC++;
            unsigned op = w & 0x7FFF;
            g_scriptOpFlag = w & 0x8000;
            if (op == 0x69) {
                done++;
            } else {
                g_scriptOpTable[op]();
                st = g_scriptState;
                if (g_scriptPC < *(uint16_t **)(st + 0x84) || g_scriptPC >= *(uint16_t **)(st + 0x88)) {
                    *(uint16_t **)(st + 0x90) = g_scriptPC;
                    U32(g_scriptObj, 0x10) &= 0xFFFDFFFF;
                    done++;
                    st = g_scriptState;
                }
            }
        } while (done == 0);
    }

    g_scriptYield = 0;
    g_scriptPC = *(uint16_t **)(st + 0x90);
    for (;;) {
        uint16_t *opAt = g_scriptPC;
        unsigned w = *opAt;
        g_scriptPC = opAt + 1;
        g_scriptOpFlag = w & 0x8000;
        if (*(uint16_t **)(st + 0x94) != opAt)
            I32(st, 0xD8) = -1;
        g_scriptOpTable[w & 0x7FFF]();
        if (g_scriptOpFlag) /* flagged opcodes never end the turn */
            g_scriptYield = 0;
        *(uint16_t **)(g_scriptState + 0x94) = opAt;
        st = g_scriptState;
        if (g_scriptYield)
            break;
    }
    *(uint16_t **)(st + 0x90) = g_scriptPC;
}

/* ---- opcode handlers, batch 7 (opcodes 0-30) ----------------------------------------------- */

/* op 0, 0x46F1E0: end of script: stay on this opcode, no script, yield. */
void scr_op000(void)
{
    g_scriptPC--;
    I32(g_scriptState, 0xC4) = -1;
    g_scriptYield = 1;
    g_scriptOpFlag = 0;
}

/* op 1, 0x46F220: yield (end the turn). */
void scr_op001(void)
{
    g_scriptYield = 1;
}

/* op 3, 0x46F230: jump by the operand and yield. */
void scr_op003(void)
{
    int n = *(int16_t *)g_scriptPC;
    g_scriptYield = 1;
    JUMP_BY(n);
}

/* op 4, 0x46F250: wait: yield n times, then continue. */
void scr_op004(void)
{
    int n = OPERAND_S16();
    I32(g_scriptState, 0xD8)++;
    if (I32(g_scriptState, 0xD8) < n)
        g_scriptPC -= 2; /* back to this opcode */
    g_scriptYield = 1;
}

/* op 5, 0x46F290: three byte operands (low bytes of the words) to obj +0x80, +0x84, +0x88. */
void scr_op005(void)
{
    I32(g_scriptObj, 0x80) = U8(g_scriptPC, 0);
    g_scriptPC++;
    I32(g_scriptObj, 0x84) = U8(g_scriptPC, 0);
    g_scriptPC++;
    I32(g_scriptObj, 0x88) = U8(g_scriptPC, 0);
    g_scriptPC++;
}

/* op 6, 0x46F2F0: set the object's position (x and z are stored halved). */
void scr_op006(void)
{
    *(float *)(g_scriptObj + 0) = (float)(int)((unsigned)*g_scriptPC << 1);
    g_scriptPC++;
    *(float *)(g_scriptObj + 4) = (float)(int)*(int16_t *)g_scriptPC;
    g_scriptPC++;
    *(float *)(g_scriptObj + 8) = (float)(int)((unsigned)*g_scriptPC << 1);
    g_scriptPC++;
}

/* op 7, 0x46F360: set the object's angles. */
void scr_op007(void)
{
    I16(g_scriptObj, 0x18) = (int16_t)*g_scriptPC;
    g_scriptPC++;
    I16(g_scriptObj, 0x1A) = (int16_t)*g_scriptPC;
    g_scriptPC++;
    I16(g_scriptObj, 0x1C) = (int16_t)*g_scriptPC;
    g_scriptPC++;
}

/* op 8, 0x46F3C0 / op 9, 0x46F3D0: set / clear object flag 2. */
void scr_op008(void) { U32(g_scriptObj, 0x10) |= 2; }
void scr_op009(void) { U32(g_scriptObj, 0x10) &= ~2u; }

/* op 10, 0x46F3E0: set flag 4 (keep to the ground) and store the height above the ground. */
void scr_op010(void)
{
    float q[3];
    U32(g_scriptObj, 0x10) |= 4;
    q[0] = *(float *)(g_scriptObj + 0);
    q[1] = 30000.0f;
    q[2] = *(float *)(g_scriptObj + 8);
    orig_map_QueryCell(q, q); /* writes the ground height into q[1] */
    *(float *)(g_scriptState + 4) = (float)((double)q[1] - *(float *)(g_scriptObj + 4));
}

/* op 11, 0x46F440: clear flag 4. */
void scr_op011(void) { U32(g_scriptObj, 0x10) &= ~4u; }

/* op 12, 0x46F450: set the height above the ground. */
void scr_op012(void)
{
    *(float *)(g_scriptState + 4) = (float)(int)*(int16_t *)g_scriptPC;
    g_scriptPC++;
}

/* ops 13-16, 0x46F480..0x46F510: set loop counters 0-3. */
void scr_op013(void) { I16(g_scriptState, 0x1BC) = (int16_t)*g_scriptPC; g_scriptPC++; }
void scr_op014(void) { I16(g_scriptState, 0x1BE) = (int16_t)*g_scriptPC; g_scriptPC++; }
void scr_op015(void) { I16(g_scriptState, 0x1C0) = (int16_t)*g_scriptPC; g_scriptPC++; }
void scr_op016(void) { I16(g_scriptState, 0x1C2) = (int16_t)*g_scriptPC; g_scriptPC++; }

/* ops 17, 18, 20, 21 (0x46FE40..0x46FE70): call shared helpers with 0 or 1. */
void scr_op017(void) { orig_FUN_0046f9f0(0); }
void scr_op018(void) { orig_FUN_0046fc70(0); }
void scr_op020(void) { orig_FUN_0046f9f0(1); }
void scr_op021(void) { orig_FUN_0046fc70(1); }

/* op 19, 0x4703D0: byte operand to state +0x19C; copy the object's angles to state +0x9C. */
void scr_op019(void)
{
    I32(g_scriptState, 0x19C) = U8(g_scriptPC, 0);
    g_scriptPC++;
    I32(g_scriptState, 0x9C) = I32(g_scriptObj, 0x18);
    I16(g_scriptState, 0xA0) = I16(g_scriptObj, 0x1C);
}

/* op 22, 0x475FA0: random value: base, range, then two offsets that locate a word in the
 * script itself (counted from this opcode); writes base + rnd % (range + 1) there. Scripts
 * keep their variables in their own bytecode. */
void scr_op022(void)
{
    int base, range, off1, off2;
    uint8_t *at;
    base = *(int16_t *)g_scriptPC;
    g_scriptPC++;
    range = *(int16_t *)g_scriptPC;
    g_scriptPC++;
    off1 = *(int16_t *)g_scriptPC;
    at = (uint8_t *)g_scriptPC + off1 * 2 - 6; /* = this opcode + off1 words */
    g_scriptPC++;
    off2 = *(int16_t *)g_scriptPC;
    g_scriptPC++;
    at += off2 * 2;
    *(int16_t *)at = (int16_t)((int)(rng_Next() & 0xFFFF) % (range + 1) + base);
}

/* op 23, 0x470420: wait while no player is alive; then set the flags at 0x532154/0x532088. */
void scr_op023(void)
{
    if ((I32(0x1C6EB68, 0) && I32(0x1C6EB88, 0) > -1) ||
        (I32(0x1C6ED76, 0) && I32(0x1C6ED96, 0) > -1)) {
        I32(0x532154, 0) = 1;
        I32(0x532088, 0) = 0;
        return;
    }
    g_scriptYield = 1;
    g_scriptPC--;
}

/* op 24, 0x470480 / op 25, 0x470490: set / clear a value in both player records. */
void scr_op024(void) { I32(0x1C6EB6C, 0) = 30000; I32(0x1C6ED7A, 0) = 30000; }
void scr_op025(void) { I32(0x1C6EB6C, 0) = 0; I32(0x1C6ED7A, 0) = 0; }

/* op 26, 0x4704A0: for n steps, turn towards the point at 0x1B89DE0 (yields each step). */
void scr_op026(void)
{
    short angles[4];
    int n = OPERAND_S16();
    I32(g_scriptState, 0xD8)++;
    if (I32(g_scriptState, 0xD8) < n) {
        g_scriptPC -= 2;
        vec_AnglesTo((float *)g_scriptObj, (float *)0x1B89DE0, angles);
        orig_FUN_0046f5e0(angles);
    }
    g_scriptYield = 1;
}

/* ops 27-30, 0x470520..0x470610: decrement loop counter 0-3; while it's above zero, jump by
 * the operand; otherwise skip it. Both yield. */
static void scr_LoopCounter(int off)
{
    I16(g_scriptState, off)--;
    if (I16(g_scriptState, off) > 0) {
        int n = *(int16_t *)g_scriptPC;
        g_scriptYield = 1;
        JUMP_BY(n);
    } else {
        g_scriptPC++;
        g_scriptYield = 1;
    }
}
void scr_op027(void) { scr_LoopCounter(0x1BC); }
void scr_op028(void) { scr_LoopCounter(0x1BE); }
void scr_op029(void) { scr_LoopCounter(0x1C0); }
void scr_op030(void) { scr_LoopCounter(0x1C2); }

/* ---- opcode handlers, batch 8 (opcodes 31-75) ---------------------------------------------- */

#define g_curObjIndex      GVAR(int, 0x1BC0264)  /* index of the object whose script is running */
#define g_objTableCount    GVAR(int, 0x1BC1BC8)
#define SCR_OBJ(i)         ((uint8_t *)0x1B8AE20 + (i) * 0xB0)
#define g_p1PosX           GVAR(float, 0x1C0A178) /* player positions tested by the area opcodes */
#define g_p1PosZ           GVAR(float, 0x1C0A174)
#define g_p2PosX           GVAR(float, 0x1BC2BE8)
#define g_p2PosZ           GVAR(float, 0x1BC2BE0)

#define orig_FUN_00470760  ((void (__cdecl *)(void *, void *, int))0x470760)
#define orig_FUN_00470880  ((void (__cdecl *)(void *, void *, int))0x470880)
#define orig_FUN_00465be0  ((void (__cdecl *)(void *, void *, int, int, int))0x465BE0)
#define orig_FUN_00460a90  ((void (__cdecl *)(void *, int, int, int))0x460A90)
#define orig_FUN_004608d0  ((void (__cdecl *)(void *, void *, int))0x4608D0)
#define orig_FUN_0045f380  ((void (__cdecl *)(int, void *))0x45F380)

/* x87 comparison results as the original tests them (C0 is also set for NaN). */
static int lt(float a, float b) { return !(a >= b); }  /* a < b, or unordered */
static int le(float a, float b) { return !(a > b); }   /* a <= b, or unordered */

/* Jump n words from the current PC (after the operands) and yield. */
static void scr_JumpYield(int n)
{
    g_scriptPC = (uint16_t *)((uint8_t *)g_scriptPC + n * 2);
    g_scriptYield = 1;
}

/* Script object index operand: -1 means the running object. */
static int scr_ObjIndex(int i)
{
    return i == -1 ? g_curObjIndex : i;
}

/* op 31, 0x476040: byte operand to obj +0x9C. */
void scr_op031(void)
{
    I32(g_scriptObj, 0x9C) = U8(g_scriptPC, 0);
    g_scriptPC++;
}

/* ops 32-37, 0x470700..0x470750: turn by the object's turn speed (obj +0x44). */
void scr_op032(void) { I16(g_scriptObj, 0x18) += I16(g_scriptObj, 0x44); }
void scr_op033(void) { I16(g_scriptObj, 0x18) -= I16(g_scriptObj, 0x44); }
void scr_op034(void) { I16(g_scriptObj, 0x1A) += I16(g_scriptObj, 0x44); }
void scr_op035(void) { I16(g_scriptObj, 0x1A) -= I16(g_scriptObj, 0x44); }
void scr_op036(void) { I16(g_scriptObj, 0x1C) += I16(g_scriptObj, 0x44); }
void scr_op037(void) { I16(g_scriptObj, 0x1C) -= I16(g_scriptObj, 0x44); }

/* ops 38-43, 0x470990..0x470A30: turn one angle towards a target in the state block. */
void scr_op038(void) { orig_FUN_00470760(g_scriptObj + 0x18, g_scriptState + 0xC8, 1); }
void scr_op039(void) { orig_FUN_00470880(g_scriptObj + 0x18, g_scriptState + 0xC8, 1); }
void scr_op040(void) { orig_FUN_00470760(g_scriptObj + 0x1A, g_scriptState + 0xCC, 1); }
void scr_op041(void) { orig_FUN_00470880(g_scriptObj + 0x1A, g_scriptState + 0xCC, 1); }
void scr_op042(void) { orig_FUN_00470760(g_scriptObj + 0x1C, g_scriptState + 0xD0, 1); }
void scr_op043(void) { orig_FUN_00470880(g_scriptObj + 0x1C, g_scriptState + 0xD0, 1); }

/* op 44, 0x475410: switch the state's mode (+0x15C) to 1, clearing +0x104 on a change. */
void scr_op044(void)
{
    if (I32(g_scriptState, 0x15C) != 1) {
        I32(g_scriptState, 0x104) = 0;
        I32(g_scriptState, 0x15C) = 1;
    }
}

/* op 45, 0x475440. */
void scr_op045(void)
{
    int n = OPERAND_S16();
    orig_FUN_00465be0(g_scriptState + 0x24, g_scriptState + 0xAC, n, g_curObjIndex, 0);
}

/* Reads an area from four word operands (x0, z0, x1, z1, stored halved; the far edges are
 * exclusive) and a jump offset. */
static void scr_ReadArea(float *x0, float *z0, float *x1, float *z1, int *jump, int back)
{
    *x0 = (float)(int)((unsigned)*g_scriptPC << 1); g_scriptPC++;
    *z0 = (float)(int)((unsigned)*g_scriptPC << 1); g_scriptPC++;
    *x1 = (float)(int)((unsigned)*g_scriptPC * 2 + 2); g_scriptPC++;
    *z1 = (float)(int)((unsigned)*g_scriptPC * 2 + 2); g_scriptPC++;
    *jump = *(int16_t *)g_scriptPC - back;
    g_scriptPC++;
}

static int scr_InArea(float px, float pz, float x0, float z0, float x1, float z1)
{
    return !lt(px, x0) && lt(px, x1) && !lt(pz, z0) && lt(pz, z1);
}

/* op 46, 0x470D90: jump if either player is inside the area. */
void scr_op046(void)
{
    float x0, z0, x1, z1;
    int jump;
    scr_ReadArea(&x0, &z0, &x1, &z1, &jump, 6);
    if (scr_InArea(g_p1PosX, g_p1PosZ, x0, z0, x1, z1) || scr_InArea(g_p2PosX, g_p2PosZ, x0, z0, x1, z1))
        scr_JumpYield(jump);
}

/* op 47, 0x470EC0: jump if both players are inside the area. */
void scr_op047(void)
{
    float x0, z0, x1, z1;
    int jump;
    scr_ReadArea(&x0, &z0, &x1, &z1, &jump, 6);
    if (scr_InArea(g_p1PosX, g_p1PosZ, x0, z0, x1, z1) && scr_InArea(g_p2PosX, g_p2PosZ, x0, z0, x1, z1))
        scr_JumpYield(jump);
}

/* op 48, 0x471250: jump if object n's energy (+0x34) is 0. */
void scr_op048(void)
{
    int i = OPERAND_S16();
    int jump = OPERAND_S16() - 3;
    i = scr_ObjIndex(i);
    if (I32(SCR_OBJ(i), 0x34) == 0)
        scr_JumpYield(jump);
}

/* op 49, 0x471410: jump if the running object's energy is below a percentage of its maximum
 * (+0x30); energy 30000 means "use +0x38". */
void scr_op049(void)
{
    int pct = OPERAND_S16();
    int jump = OPERAND_S16() - 3;
    int e = I32(g_scriptObj, 0x34);
    if (e == 30000)
        e = I32(g_scriptObj, 0x38);
    if (e * 100 / I32(g_scriptObj, 0x30) < pct)
        scr_JumpYield(jump);
}

/* op 50, 0x471310: jump if objects a..b all have energy 0. */
void scr_op050(void)
{
    int a = OPERAND_S16();
    int b = OPERAND_S16();
    int jump = OPERAND_S16() - 4;
    int k;
    a = scr_ObjIndex(a);
    b = scr_ObjIndex(b);
    if (a > b)
        return;
    for (k = a; k <= b; k++)
        if (I32(SCR_OBJ(k), 0x34) != 0)
            return;
    scr_JumpYield(jump);
}

/* op 51, 0x475480. */
void scr_op051(void)
{
    int a = OPERAND_S16();
    int b = OPERAND_S16();
    orig_FUN_00460a90(g_scriptState + 0x24, a, 0, b);
}

/* op 52, 0x471820: set the state's area (x0, z0, x1, z1 at +0x48, +0x50, +0x54, +0x5C). */
void scr_op052(void)
{
    *(float *)(g_scriptState + 0x48) = (float)(int)((unsigned)*g_scriptPC << 1); g_scriptPC++;
    *(float *)(g_scriptState + 0x50) = (float)(int)((unsigned)*g_scriptPC << 1); g_scriptPC++;
    *(float *)(g_scriptState + 0x54) = (float)(int)((unsigned)*g_scriptPC << 1); g_scriptPC++;
    *(float *)(g_scriptState + 0x5C) = (float)(int)((unsigned)*g_scriptPC << 1); g_scriptPC++;
}

/* op 53, 0x471960: loop counter 0 = random 0..n. */
void scr_op053(void)
{
    int r = (int)(rng_Next() & 0xFFFF);
    I16(g_scriptState, 0x1BC) = (int16_t)(r % (*(int16_t *)g_scriptPC + 1));
    g_scriptPC++;
}

/* op 54, 0x4719E0: loop counter 0 += n. */
void scr_op054(void)
{
    I16(g_scriptState, 0x1BC) += (int16_t)*g_scriptPC;
    g_scriptPC++;
}

/* op 55, 0x471E20: jump if loop counter 0 equals n. */
void scr_op055(void)
{
    int v = OPERAND_S16();
    int jump = OPERAND_S16() - 3;
    if (I16(g_scriptState, 0x1BC) == v)
        scr_JumpYield(jump);
}

/* op 56, 0x471F60: jump if the chosen player (+0x198: 0 = player 1) is inside the state's
 * area (edges inclusive at the far side). */
void scr_op056(void)
{
    uint8_t *st = g_scriptState;
    int jump = OPERAND_S16() - 2;
    float px, pz;
    if (I32(st, 0x198) == 0) {
        px = g_p1PosX;
        pz = g_p1PosZ;
    } else {
        px = g_p2PosX;
        pz = g_p2PosZ;
    }
    if (!lt(px, *(float *)(st + 0x48)) && le(px, *(float *)(st + 0x54)) &&
        !lt(pz, *(float *)(st + 0x50)) && le(pz, *(float *)(st + 0x5C)))
        scr_JumpYield(jump);
}

/* op 57, 0x476070 / op 58, 0x476080: set / clear bits 0-1 of 0x1C0A5F0. */
void scr_op057(void) { U32(0x1C0A5F0, 0) |= 3; }
void scr_op058(void) { U32(0x1C0A5F0, 0) &= ~3u; }

/* op 59, 0x472020: move obj +0x80/+0x84/+0x88 linearly to (a, b, c) over n steps. */
void scr_op059(void)
{
    uint8_t *st;
    int a = OPERAND_S16();
    int b = OPERAND_S16();
    int c = OPERAND_S16();
    int n = OPERAND_S16();
    if (n < 1)
        n = 1;
    st = g_scriptState;
    if (I32(st, 0xD8) == -1) { /* first step: remember the start */
        I32(st, 0x17C) = I32(g_scriptObj, 0x80);
        I32(st, 0x180) = I32(g_scriptObj, 0x84);
        I32(st, 0x184) = I32(g_scriptObj, 0x88);
        I32(st, 0xF4) = a - I32(g_scriptObj, 0x80);
        I32(st, 0xF8) = b - I32(g_scriptObj, 0x84);
        I32(st, 0xFC) = c - I32(g_scriptObj, 0x88);
    }
    I32(st, 0xD8)++;
    I32(g_scriptObj, 0x80) = I32(st, 0xF4) * I32(st, 0xD8) / n + I32(st, 0x17C);
    I32(g_scriptObj, 0x84) = I32(st, 0xF8) * I32(st, 0xD8) / n + I32(st, 0x180);
    I32(g_scriptObj, 0x88) = I32(st, 0xFC) * I32(st, 0xD8) / n + I32(st, 0x184);
    if (I32(st, 0xD8) < n)
        g_scriptPC -= 5; /* back to this opcode */
    g_scriptYield = 1;
}

/* op 60, 0x472330: clear 0x532170 and 0x1C08CD0. */
void scr_op060(void)
{
    I32(0x532170, 0) = 0;
    I32(0x1C08CD0, 0) = 0;
}

/* op 61, 0x472340: set 0x532170 and a position at 0x1D09700 (x and z halved). */
void scr_op061(void)
{
    I32(0x532170, 0) = 1;
    *(float *)0x1D09700 = (float)(int)((unsigned)*g_scriptPC << 1); g_scriptPC++;
    *(float *)0x1D09704 = (float)(int)*(int16_t *)g_scriptPC; g_scriptPC++;
    *(float *)0x1D09708 = (float)(int)((unsigned)*g_scriptPC << 1); g_scriptPC++;
}

/* op 62, 0x4723B0: set 0x532170 and three words at 0x1C6C5A8. */
void scr_op062(void)
{
    I32(0x532170, 0) = 1;
    I16(0x1C6C5A8, 0) = (int16_t)*g_scriptPC; g_scriptPC++;
    I16(0x1C6C5AA, 0) = (int16_t)*g_scriptPC; g_scriptPC++;
    I16(0x1C6C5AC, 0) = (int16_t)*g_scriptPC; g_scriptPC++;
}

/* op 63, 0x4725B0: set +0x7C = 16 on object n (if it has energy), or on every object of its
 * group (+0x40) that has energy. */
void scr_op063(void)
{
    int i = scr_ObjIndex(OPERAND_S16());
    uint8_t *o = SCR_OBJ(i);
    int group = I32(o, 0x40);
    if (group == 0) {
        if (I32(o, 0x34) != 0)
            I32(o, 0x7C) = 0x10;
    } else {
        int k;
        for (k = 0; k < g_objTableCount; k++) {
            o = SCR_OBJ(k);
            if (I32(o, 0x40) == group && I32(o, 0x34) != 0)
                I32(o, 0x7C) = 0x10;
        }
    }
}

/* op 64, 0x472630: add to object n's energy, not below 0. */
void scr_op064(void)
{
    int i = scr_ObjIndex(OPERAND_S16());
    int v = OPERAND_S16();
    uint8_t *o = SCR_OBJ(i);
    I32(o, 0x34) += v;
    if (I32(o, 0x34) < 0)
        I32(o, 0x34) = 0;
}

/* op 65, 0x472690: jump if object n's loop counter 0 equals v. */
void scr_op065(void)
{
    int i = OPERAND_S16();
    int v, jump;
    i = scr_ObjIndex(i);
    v = OPERAND_S16();
    jump = OPERAND_S16() - 4;
    if (I16(*(uint8_t **)(SCR_OBJ(i) + 0x0C), 0x1BC) == v)
        scr_JumpYield(jump);
}

/* op 66, 0x470FF0: jump unless both players are inside the area. */
void scr_op066(void)
{
    float x0, z0, x1, z1;
    int jump;
    scr_ReadArea(&x0, &z0, &x1, &z1, &jump, 6);
    if (!(scr_InArea(g_p1PosX, g_p1PosZ, x0, z0, x1, z1) && scr_InArea(g_p2PosX, g_p2PosZ, x0, z0, x1, z1)))
        scr_JumpYield(jump);
}

/* op 67, 0x4754C0. */
void scr_op067(void)
{
    int n = OPERAND_S16();
    orig_FUN_004608d0(g_scriptState + 0x24, g_scriptState + 0xAC, n);
}

/* op 68, 0x4754F0: set the state's position (+0x24; x and z halved). */
void scr_op068(void)
{
    *(float *)(g_scriptState + 0x24) = (float)(int)((unsigned)*g_scriptPC << 1); g_scriptPC++;
    *(float *)(g_scriptState + 0x28) = (float)(int)*(int16_t *)g_scriptPC; g_scriptPC++;
    *(float *)(g_scriptState + 0x2C) = (float)(int)((unsigned)*g_scriptPC << 1); g_scriptPC++;
}

/* ops 69-72, 0x472850..0x472910: jump if flag byte 0x11E0243..0x11E0246 is clear. */
static void scr_JumpIfFlagClear(uint8_t flag)
{
    int jump = OPERAND_S16() - 2;
    if (flag == 0)
        scr_JumpYield(jump);
}
void scr_op069(void) { scr_JumpIfFlagClear(U8(0x11E0243, 0)); }
void scr_op070(void) { scr_JumpIfFlagClear(U8(0x11E0244, 0)); }
void scr_op071(void) { scr_JumpIfFlagClear(U8(0x11E0245, 0)); }
void scr_op072(void) { scr_JumpIfFlagClear(U8(0x11E0246, 0)); }

/* op 73, 0x472A50. */
void scr_op073(void)
{
    int n = OPERAND_S16();
    orig_FUN_0045f380(n, g_scriptObj);
}

/* op 74, 0x472AD0: set object n's energy (+0x34), raising its maximum (+0x30) to match
 * (30000 is "unlimited" and leaves the maximum alone). */
void scr_op074(void)
{
    int i = OPERAND_S16();
    int v;
    uint8_t *o;
    i = scr_ObjIndex(i);
    v = OPERAND_S16();
    o = SCR_OBJ(i);
    I32(o, 0x34) = v;
    if (v != 30000 && v > I32(o, 0x30))
        I32(o, 0x30) = v;
}

/* op 75 (also 352), 0x472C40: state +0x60 = n. */
void scr_op075(void)
{
    *(float *)(g_scriptState + 0x60) = (float)(int)*(int16_t *)g_scriptPC;
    g_scriptPC++;
}
