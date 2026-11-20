/* Invaluable - x87 helpers that reproduce the original game's floating-point instructions.
 *
 * The game was compiled by MSVC 5.0 for the x87 FPU. Its maths must be reproduced exactly or
 * demos drift, so these helpers run the same instructions it does (fsin, fcos, fpatan,
 * fsqrt, fistp) instead of the C runtime's versions, which may use other methods.
 *
 * Rules used in the decompiled maths (see docs/NOTES.md, "Floating-point rules"):
 *   - A value the original keeps in an x87 register between operations is held in a double.
 *   - A value it stores to a 32-bit float in memory is a float.
 *   - Additions and subtractions keep the original's grouping exactly, as printed by
 *     tools/x87sym.py; Ghidra's C output loses that grouping.
 * x87 registers round to the FPU's precision setting (53 or 24 bits in this game), so a
 * double holds a register value exactly.
 */
#ifndef INV_X87_H
#define INV_X87_H

#ifndef _M_IX86
#error "x87.h needs 32-bit x86 MSVC (inline assembly)"
#endif

#pragma warning(push)
#pragma warning(disable : 4035) /* no return value: the result is left in st(0) */

static double x87_sin(double x)
{
    __asm {
        fld x
        fsin
    }
}

static double x87_cos(double x)
{
    __asm {
        fld x
        fcos
    }
}

/* fpatan: atan(y / x) using the signs of both, like atan2(y, x). */
static double x87_atan2(double y, double x)
{
    __asm {
        fld y
        fld x
        fpatan
    }
}

static double x87_sqrt(double x)
{
    __asm {
        fld x
        fsqrt
    }
}

#pragma warning(pop)

/* fistp with the FPU's current rounding mode (round to nearest even in this game). */
static int x87_round(float f)
{
    int r;
    __asm {
        fld f
        fistp r
    }
    return r;
}

/* Shorthand for keeping a product or sum at register precision. */
#define D(x) ((double)(x))

#endif
