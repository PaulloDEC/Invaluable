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
