/* Stage 13 batch 1: functions written by hand from the disassembly (Ghidra's C for them was
   unusable: a 16-bit return value, and stack vectors it split or lost). */
#include <stdint.h>
#include "globals.h"
#include "game.h"
#include "x87.h"

#define G(t, a) (*(t *)(a))
/* Rounds to float through memory. MSVC rounds on casts anyway; clang (the emulator build) keeps
   x87 values at full precision across a cast unless they are stored. */
static float rf(double x) { volatile float f = (float)x; return f; }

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

/* 0x41AC40: auto-aim. Finds the nearest live, aimable object (flag 2 at +0x14, energy at +0x34
   non-zero; in single player, owned by a player: owner > 15) within 8000 units (XZ distance)
   that lies in front of the player (after turning into the player's frame: |x| < 400, or 300
   when 0x5465AC is set, and z >= 30). Its owner (or slot, with 0x5465AC) goes to 0x1186540 and
   the angles towards it to 0x1186BA8 (pitch clamped to +/-2000, or +/-3500), 0x1186BAA (yaw) and
   0x1186BAC (yaw relative to the player); with no target they keep the player's own angles.
   Ghidra kept the best distance as two halves of a double; it is a double here. */
#define fn_41a420_ ((void (__cdecl *)(int))0x41A420)
#define fn_432010_ ((void (__cdecl *)(void))0x432010)
void fn_0041ac40(int pl, int16_t *ang)
{
    int count = G(int, 0x1BC888C), i, o;
    int16_t to[3];
    float p[3], t[3];
    double best, dist;
    uint8_t net = G(uint8_t, 0x5465AC);
    if (net) {
        count = 0x10;
        fn_41a420_(pl);
        fn_432010_();
    }
    o = pl * 0x20E;
    G(uint32_t, &p[0]) = G(uint32_t, 0x1C6EA80 + o);
    p[1] = (float)((double)G(float, 0x1C6EA84 + o) - (double)G(float, 0x487890));
    G(uint32_t, &p[2]) = G(uint32_t, 0x1C6EA88 + o);
    if (G(int, 0x1BC888C) == 0 || G(int, 0x1C6EB68 + o) == 0)
        return;
    G(int, 0x1186540) = -1;
    G(uint32_t, &best) = 0;
    ((uint32_t *)&best)[1] = 0x40BF4000;  /* 8000.0 */
    G(int16_t, 0x1186BA8) = ang[0];
    G(int16_t, 0x1186BAA) = ang[1];
    G(int16_t, 0x1186BAC) = ang[2];
    for (i = 0; i < count; i++) {
        uint8_t *ob = ((uint8_t **)0x1BC07A0)[i];
        int lim;
        if (G(int, ob + 0x34) == 0 || !(G(uint8_t, ob + 0x14) & 2))
            continue;
        if (!net && ((int *)0x1B47920)[i] <= 0xF)
            continue;
        G(uint32_t, &t[0]) = G(uint32_t, ob);
        t[1] = (float)((double)G(int, ob + 0x50) + (double)G(float, ob + 4));
        G(uint32_t, &t[2]) = G(uint32_t, ob + 8);
        dist = vec_DistXZ(p, t);
        if (dist >= best)  /* test ah,1: carries on when less or unordered */
            continue;
        vec_AnglesTo(p, t, to);
        t[0] = (float)((double)t[0] - (double)p[0]);
        t[2] = (float)((double)t[2] - (double)p[2]);
        vec_RotateY(t, (unsigned short)-ang[1]);
        {
            double a = t[0] < 0 ? -(double)t[0] : (double)t[0];
            if (a >= G(double, net ? 0x4878A8 : 0x487898))
                continue;
        }
        if (!((double)t[2] >= (double)G(float, 0x4878A0)))
            continue;
        best = dist;
        G(int, 0x1186540) = net ? i : ((int *)0x1B47920)[i];
        lim = net ? 0xDAC : 2000;
        if (to[0] > lim)
            to[0] = (int16_t)lim;
        if (to[0] < -lim)
            to[0] = (int16_t)-lim;
        G(int16_t, 0x1186BA8) = to[0];
        G(int16_t, 0x1186BAA) = to[1];
        G(int16_t, 0x1186BAC) = (int16_t)(to[1] - ang[1]);
    }
}

/* 0x434690: where a target (b) lies relative to the current object (a, facing +0x1A, type +0x68
   indexes a range table at 0x48DD40, 0x208 bytes per type): 2 = out of range or ahead, 3 = behind
   (more than 21000 angle units off), 4/5 = to one side (12000+ off, within the nearer range).
   x87 detail: the squared distance uses each difference unrounded times its float copy. */
int fn_00434690(float *a, float *b)
{
    uint8_t *ob = G(uint8_t *, 0x1B89154);
    double t = (double)G(float, 0x48DD40 + (G(int, ob + 0x68) - 5) * 0x208);
    double dx = (double)b[0] - (double)a[0], dz = (double)b[2] - (double)a[2];
    float dxf = rf(dx), dzf = rf(dz), r2 = rf(t * t), d2f;
    double d2 = dz * (double)dzf + dx * (double)dxf;
    int16_t ang[3], d;
    int ad;
    d2f = rf(d2);
    if (!(d2 < (double)r2 * G(double, 0x487B08)))
        return 2;
    vec_AnglesTo(a, b, ang);
    d = (int16_t)(G(int16_t, ob + 0x1A) - ang[1]);
    ad = d < 0 ? -d : d;
    if (ad > 21000)
        return 3;
    if (ad < 12000 || !((double)d2f < (double)r2 * G(double, 0x487B10)))
        return 2;
    return 4 + (d < 0);
}
