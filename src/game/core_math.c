/* Invaluable - decompiled from go_start.exe, module math: matrices, vectors and angles.
 *
 * Matrices are 3x3 floats stored row by row (m[0..8]). Angles are 16-bit: 65536 steps per
 * turn, used as indexes into the game's sin and cos tables.
 *
 * Every floating-point expression follows the original instruction order exactly (from
 * tools/x87sym.py) so results match bit for bit; see x87.h for the rules.
 */
#include <math.h>
#include "globals.h"
#include "game.h"
#include "x87.h"

/* 0x401000, 61 bytes. Rotation about the Y axis by an angle in radians. */
void mat3_RotY(float *m, float radians)
{
    float s = (float)x87_sin(radians);
    float c = (float)x87_cos(radians);
    m[1] = 0.0f;
    m[3] = 0.0f;
    m[5] = 0.0f;
    m[7] = 0.0f;
    m[4] = 1.0f;
    m[0] = c;
    m[2] = -s;
    m[8] = c;
    m[6] = s;
}

/* 0x401040, 446 bytes. Builds a rotation matrix from three 16-bit angles:
 * out = Rz * Rx * Ry, with angles[0] = x, angles[1] = y, angles[2] = z. */
void mat3_FromAngles(float *out, const short *angles)
{
    float rz[9], rx[9], ry[9], tmp[9];
    double a;
    float s, c;

    /* The original takes sin of the angle in radians as computed (in a register) and cos of
     * the same value after storing it as a float; both are kept here. */
    a = D(angles[2]) * k_angleToRad;
    s = (float)x87_sin(a);
    c = (float)x87_cos((float)a);
    rz[0] = c;    rz[1] = s;    rz[2] = 0.0f;
    rz[3] = -s;   rz[4] = c;    rz[5] = 0.0f;
    rz[6] = 0.0f; rz[7] = 0.0f; rz[8] = 1.0f;

    a = D(angles[0]) * k_angleToRad;
    s = (float)x87_sin(a);
    c = (float)x87_cos((float)a);
    rx[0] = 1.0f; rx[1] = 0.0f; rx[2] = 0.0f;
    rx[3] = 0.0f; rx[4] = c;    rx[5] = s;
    rx[6] = 0.0f; rx[7] = -s;   rx[8] = c;

    a = D(angles[1]) * k_angleToRad;
    s = (float)x87_sin(a);
    c = (float)x87_cos((float)a);
    ry[0] = c;    ry[1] = 0.0f; ry[2] = -s;
    ry[3] = 0.0f; ry[4] = 1.0f; ry[5] = 0.0f;
    ry[6] = s;    ry[7] = 0.0f; ry[8] = c;

    mat3_Multiply(tmp, rz, rx);
    mat3_Multiply(out, tmp, ry);
}

/* 0x4013D0, 41 bytes. Transposes a matrix in place. */
void mat3_Transpose(float *m)
{
    float t;
    t = m[3]; m[3] = m[1]; m[1] = t;
    t = m[6]; m[6] = m[2]; m[2] = t;
    t = m[5]; m[5] = m[7]; m[7] = t;
}

/* 0x401400, 45 bytes. A scaling matrix (sx, sy, sz on the diagonal).
 * The scales are passed as raw 32-bit values and copied, so no rounding is involved. */
void mat3_Scale(float *m, float sx, float sy, float sz)
{
    m[7] = 0.0f;
    m[6] = 0.0f;
    m[5] = 0.0f;
    m[3] = 0.0f;
    m[2] = 0.0f;
    m[1] = 0.0f;
    m[4] = sy;
    m[0] = sx;
    m[8] = sz;
}

/* 0x401430, 66 bytes. A matrix with 1, 0, 1 on the diagonal and -v.x/v.y, -v.z/v.y in the
 * middle row: it flattens points onto a plane along direction v (probably for shadows). */
void mat3_Flatten(float *m, const float *v)
{
    m[8] = 1.0f;
    m[0] = 1.0f;
    m[7] = 0.0f;
    m[6] = 0.0f;
    m[2] = 0.0f;
    m[1] = 0.0f;
    m[4] = 0.0f;
    m[3] = -(v[0] / v[1]);
    m[5] = -(v[2] / v[1]);
}

/* 0x401480, 303 bytes. out = a * b. out may be the same as a or b only in the way the
 * original allows (each element is stored before the next is computed). */
void mat3_Multiply(float *out, const float *a, const float *b)
{
    out[0] = (float)((D(b[3]) * a[1] + D(b[6]) * a[2]) + D(a[0]) * b[0]);
    out[1] = (float)((D(a[0]) * b[1] + D(b[7]) * a[2]) + D(b[4]) * a[1]);
    out[2] = (float)((D(a[0]) * b[2] + D(a[1]) * b[5]) + D(a[2]) * b[8]);
    out[3] = (float)((D(b[0]) * a[3] + D(b[3]) * a[4]) + D(b[6]) * a[5]);
    out[4] = (float)((D(b[1]) * a[3] + D(b[7]) * a[5]) + D(b[4]) * a[4]);
    out[5] = (float)((D(a[5]) * b[8] + D(a[4]) * b[5]) + D(a[3]) * b[2]);
    out[6] = (float)((D(b[0]) * a[6] + D(a[8]) * b[6]) + D(a[7]) * b[3]);
    out[7] = (float)((D(a[8]) * b[7] + D(a[7]) * b[4]) + D(a[6]) * b[1]);
    out[8] = (float)((D(a[6]) * b[2] + D(a[7]) * b[5]) + D(a[8]) * b[8]);
}

/* 0x4015B0, 105 bytes. out = m * v (column vector). */
void mat3_TransformVec(const float *m, const float *v, float *out)
{
    out[0] = (float)((D(v[0]) * m[0] + D(m[6]) * v[2]) + D(m[3]) * v[1]);
    out[1] = (float)((D(m[1]) * v[0] + D(m[4]) * v[1]) + D(m[7]) * v[2]);
    out[2] = (float)((D(m[2]) * v[0] + D(m[8]) * v[2]) + D(m[5]) * v[1]);
}

/* 0x4018E0, 155 bytes. The 16-bit pitch and yaw that point from b towards a.
 * out[0] = pitch, out[1] = yaw, out[2] = 0. */
void vec_AnglesTo(const float *a, const float *b, short *out)
{
    /* Differences as the original holds them in registers. */
    double dz = D(a[2]) - b[2];
    double dx = D(a[0]) - b[0];
    double dy = D(a[1]) - b[1];
    double adz = fabs(dz), adx = fabs(dx);
    double horiz;

    /* The longer of |dx| and |dz| stands in for the horizontal distance. When |dz| wins, the
     * original reloads it from a float; when they tie (or are NaN), |dx| is used. */
    if (adz > adx)
        horiz = (float)adz;
    else
        horiz = adx;

    out[0] = (short)x87_round((float)(x87_atan2((float)dy, horiz) * k_radToAngle));
    out[1] = (short)x87_round((float)-(x87_atan2((float)dz, (float)dx) * k_radToAngle - k_minusQuarter));
    out[2] = 0;
}

/* 0x401B20, 104 bytes. Rotates v about the X axis (turns y towards z). */
void vec_RotateX(float *v, unsigned short angle)
{
    g_rotTmpB = v[1];
    g_rotAngleX = angle;
    v[1] = (float)(D(g_cosTable[angle]) * g_rotTmpB - D(g_sinTable[angle]) * v[2]);
    v[2] = (float)(D(g_sinTable[g_rotAngleX]) * g_rotTmpB + D(g_cosTable[g_rotAngleX]) * v[2]);
}

/* 0x401B90, 102 bytes. Rotates v about the Y axis. */
void vec_RotateY(float *v, unsigned short angle)
{
    g_rotTmpA = v[0];
    g_rotAngleY = angle;
    v[0] = (float)(D(g_cosTable[angle]) * g_rotTmpA + D(g_sinTable[angle]) * v[2]);
    v[2] = (float)(D(g_cosTable[g_rotAngleY]) * v[2] - D(g_sinTable[g_rotAngleY]) * g_rotTmpA);
}

/* 0x401C00, 102 bytes. Rotates v about the Z axis (turns x towards y). */
void vec_RotateZ(float *v, unsigned short angle)
{
    g_rotTmpA = v[0];
    g_rotAngleZ = angle;
    v[0] = (float)(D(g_cosTable[angle]) * g_rotTmpA - D(g_sinTable[angle]) * v[1]);
    v[1] = (float)(D(g_sinTable[g_rotAngleZ]) * g_rotTmpA + D(g_cosTable[g_rotAngleZ]) * v[1]);
}

/* 0x401C70, 239 bytes. Rotates v about Z, then X, then Y. */
void vec_RotateXYZ(float *v, unsigned int ax, unsigned int ay, unsigned int az)
{
    ax &= 0xFFFF;
    ay &= 0xFFFF;
    az &= 0xFFFF;

    g_rotTmpA = v[0];
    v[0] = (float)(D(g_rotTmpA) * g_cosTable[az] - D(v[1]) * g_sinTable[az]);
    v[1] = (float)(D(v[1]) * g_cosTable[az] + D(g_rotTmpA) * g_sinTable[az]);

    g_rotTmpB = v[1];
    v[1] = (float)(D(g_rotTmpB) * g_cosTable[ax] - D(g_sinTable[ax]) * v[2]);
    g_rotTmpA = v[0];
    v[2] = (float)(D(g_rotTmpB) * g_sinTable[ax] + D(g_cosTable[ax]) * v[2]);

    v[0] = (float)(D(g_rotTmpA) * g_cosTable[ay] + D(g_sinTable[ay]) * v[2]);
    v[2] = (float)(D(g_cosTable[ay]) * v[2] - D(g_rotTmpA) * g_sinTable[ay]);
}

/* 0x402240, 88 bytes. Moves pos by dist along the direction given by angles
 * (angles[0] = pitch, angles[1] = yaw). */
void vec_MoveByAngles(float *pos, const unsigned short *angles, float dist)
{
    unsigned short pitch = angles[0], yaw = angles[1];
    double flat;

    pos[1] = (float)(D(pos[1]) - D(g_sinTable[pitch]) * dist);
    flat = D(g_cosTable[pitch]) * dist; /* horizontal part, kept at register precision */
    pos[0] = (float)(D(g_sinTable[yaw]) * flat + pos[0]);
    pos[2] = (float)(D(g_cosTable[yaw]) * flat + pos[2]);
}

/* 0x404F60, 51 bytes. Distance between a and b in the horizontal (x, z) plane.
 * Returns double because the original leaves the unrounded result in st(0). */
double vec_DistXZ(const float *a, const float *b)
{
    double dx = D(a[0]) - b[0];
    double dz = D(a[2]) - b[2];
    /* The original multiplies dx by a float copy of itself. */
    return x87_sqrt(dx * (float)dx + dz * dz);
}
