/* Stage 13 batch 1: functions written by hand from the disassembly (Ghidra's C for them was
   unusable: a 16-bit return value, and stack vectors it split or lost). */
#include <stdint.h>
#include "globals.h"
#include "game.h"
#include "x87.h"

#define G(t, a) (*(t *)(a))

#define crt_rand ((uint32_t (__cdecl *)(void))0x47D110)
#define snd_PlayAt_ ((void (__cdecl *)(int, float *))0x45F380)
#define fn_452240_ ((void (__cdecl *)(float *, int16_t *, uint32_t, float))0x452240)
#define fn_44b020_ ((void (__cdecl *)(float *, int16_t *, int))0x44B020)
#define math_RoundToInt_ ((int (__stdcall *)(float))0x464090)

/* 0x40E510: the byte of map layer *(0x1DBCC4C) under a position (x, z >> 9), or 0 outside the
   map (0 <= x, z < limit). Returns it in ax; callers only use the low 16 bits. */
int fn_0040e510(float *p)
{
    double lo = G(double, 0x487630);
    float hi = G(float, 0x487638);
    uint8_t *map = G(uint8_t *, 0x1DBCC4C);
    float x = p[0];
    int a, b;
    uint32_t i;
    if (!(x >= lo) || !(x < hi) || !(p[2] >= lo) || !(p[2] < hi))
        return 0;  /* (test ah,1: the NaN cases fail too) */
    a = math_RoundToInt_(x);
    b = math_RoundToInt_(p[2]);
    i = (uint32_t)(((b >> 1) & ~0xFF) + (a >> 9));
    return (int)((i & 0xFFFF0000u) | map[i]);
}

/* 0x41D990: a player's death burst: a sound at the player (y lowered), a call to 0x452240 and
   six effects (0x44B020) fanned out around the y axis. */
void fn_0041d990(int pl)
{
    int16_t ang[3];
    float pos[3];
    int o = pl * 0x20E;
    G(uint32_t, &pos[0]) = G(uint32_t, 0x1C6EA80 + o);
    G(uint32_t, &pos[2]) = G(uint32_t, 0x1C6EA88 + o);
    pos[1] = (float)((double)G(float, 0x1C6EA84 + o) - (double)G(float, 0x4879A8));
    snd_PlayAt_((int)(crt_rand() & 3) + 0x16, pos);
    ang[0] = 0;
    ang[1] = (int16_t)crt_rand();
    ang[2] = 0;
    fn_452240_(pos, (int16_t *)0x1D09718, 0x4380, 1.0f);
    ang[0] = 0x1F40;
    ang[1] = 0;
    ang[2] = 0;
    fn_44b020_(pos, ang, 0x12);
    ang[1] += 0x1F40;
    fn_44b020_(pos, ang, 0x13);
    ang[1] += 0x3E80;
    fn_44b020_(pos, ang, 0x12);
    ang[1] += 0x1F40;
    fn_44b020_(pos, ang, 0x14);
    ang[1] += 0xFA0;
    fn_44b020_(pos, ang, 0x14);
    ang[1] += 0x3E80;
    fn_44b020_(pos, ang, 0x15);
}

/* 0x41A7C0: scaled distance between two points, or a cap (the double at 0x4877A8) when any axis
   differs by that much or more. dx and dy are stored as floats (fst) before scaling; dz stays in
   a register. The tests pass on less-than or unordered (test ah,1). */
double fn_0041a7c0(float *a, float *b)
{
    double cap = G(double, 0x4877A8), k = G(double, 0x487880);
    double d;
    float dx, dy;
    d = (double)a[0] - (double)b[0];
    dx = (float)d;
    if ((d < 0 ? -d : d) >= cap)
        return cap;
    d = (double)a[1] - (double)b[1];
    dy = (float)d;
    if ((d < 0 ? -d : d) >= cap)
        return cap;
    d = (double)a[2] - (double)b[2];
    if ((d < 0 ? -d : d) >= cap)
        return cap;
    {
        double x = (double)dx * k, y = (double)dy * k, z = d * k;
        return x87_sqrt((x * x + y * y) + z * z) * G(double, 0x487888);
    }
}
