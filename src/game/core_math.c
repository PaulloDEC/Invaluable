/* Invaluable - decompiled from go_start.exe, module math: matrices, vectors and angles.
 *
 * Matrices are 3x3 floats stored row by row (m[0..8]). Angles are 16-bit: 65536 steps per
 * turn, used as indexes into the game's sin and cos tables.
 *
 * Every floating-point expression follows the original instruction order exactly (from
 * tools/x87sym.py) so results match bit for bit; see x87.h for the rules.
 */
#include <math.h>
#include <stdlib.h>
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

/* ---- batch 2 ------------------------------------------------------------------------------ */

/* 0x401200, 452 bytes. Like mat3_FromAngles but in a different order: out = Ry * Rx * Rz. */
void mat3_FromAnglesYXZ(float *out, const short *angles)
{
    float rz[9], rx[9], ry[9], tmp[9];
    double a;
    float s, c;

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

    mat3_Multiply(tmp, ry, rx);
    mat3_Multiply(out, tmp, rz);
}

/* 0x401620, 692 bytes. Sets the camera position and angles for the frame, adds a random
 * shake when g_camShakeOn is set, caches the view sin/cos values and builds the camera
 * matrix. */
void cam_SetView(const float *pos, const short *angles)
{
    uint16_t vx, vy, vz;
    float *m = g_camMatrix;
    float t;

    g_camPos[0] = pos[0];
    g_camPos[1] = pos[1];
    g_camPos[2] = pos[2];
    g_camAngles[0] = angles[0];
    g_camAngles[1] = angles[1];
    g_camAngles[2] = angles[2];

    /* The original skips the shake when g_camShake is 0 or NaN. */
    if (g_camShakeOn && g_camShake == g_camShake && g_camShake != 0.0f) {
        int i;
        i = x87_round((float)(int)((rng_Next() & 0x1F) - 0xF));
        g_camPos[0] = (float)(D(i) * g_camShake + g_camPos[0]);
        i = x87_round((float)(int)((rng_Next() & 0x1F) - 0xF));
        g_camPos[1] = (float)(D(i) * g_camShake + g_camPos[1]);
        i = x87_round((float)(int)((rng_Next() & 0x1F) - 0xF));
        g_camPos[2] = (float)(D(i) * g_camShake + g_camPos[2]);
        i = x87_round((float)(int)((rng_Next() & 0x7F) - 0x3F));
        g_camAngles[0] += (short)x87_round((float)(D(i) * g_camShake));
        i = x87_round((float)(int)((rng_Next() & 0x7F) - 0x3F));
        g_camAngles[1] += (short)x87_round((float)(D(i) * g_camShake));
        i = x87_round((float)(int)((rng_Next() & 0x7F) - 0x3F));
        g_camAngles[2] += (short)x87_round((float)(D(i) * g_camShake));
    }

    /* The view rotates the world the opposite way: ~a = -a - 1. */
    vx = (uint16_t)~g_camAngles[0];
    vy = (uint16_t)~g_camAngles[1];
    vz = (uint16_t)~g_camAngles[2];
    g_camViewAngles[0] = vx;
    g_camViewAngles[1] = vy;
    g_camViewAngles[2] = vz;
    g_camCosX = g_cosTable[vx];
    g_camSinX = g_sinTable[vx];
    g_camCosY = g_cosTable[vy];
    g_camSinY = g_sinTable[vy];
    g_camCosZ = g_cosTable[vz];
    g_camSinZ = g_sinTable[vz];

    mat3_FromAngles(m, g_camAngles);
    t = m[3]; m[3] = m[1]; m[1] = t; /* transpose */
    t = m[6]; m[6] = m[2]; m[2] = t;
    t = m[7]; m[7] = m[5]; m[5] = t;
}

/* Invaluable (set by invaluable.exe, [gfx] perspective=original): build the projection as at
 * 640x480, scaled by screen height / 480. The original puts the eye half the screen width behind the
 * view (depth z projects by cx / (z + cx)), so at higher resolutions the perspective got much flatter
 * than the original's, and the per-vertex depth the game gives the hardware for texture perspective
 * (1 / (0.018 + z / 16000), an eye about 288 units back) stopped matching it. At 640x480 the two
 * are the same. */
int g_inv_projFix;

/* 0x401980, 402 bytes. Builds the sin/cos tables and the per-depth projection tables for
 * the current screen size. */
void math_InitTables(void)
{
    int i;
    double k = D(g_screenH) / 480.0; /* g_inv_projFix: the 640x480 projection, this much larger */

    g_viewCentreX = (float)(D(g_screenW) * k_half);
    g_viewCentreY = (float)(D(g_screenH) * k_half);

    for (i = 0; i < 0x10000; i++) {
        double a = ((D(i) * k_360) * k_1over65536) * k_degToRad;
        g_sinTable[i] = (float)x87_sin(a);
        g_cosTable[i] = (float)x87_cos(a);
    }
    /* Each table is filled outwards from index 0xFFFF: linear below it, 1/x above it. */
    for (i = 0; i < 0xFFFF; i++) {
        g_projScale[0xFFFE - i] = (float)((D(i) / g_viewCentreX - k_minus1) * k_projNear);
        g_projScale640[0xFFFE - i] = (float)((D(i) * k_1over320 - k_minus1) * k_projNear);
        if (g_inv_projFix)
            g_projScale[0xFFFE - i] = (float)(((D(i) * k_1over320 - k_minus1) * k_projNear) * k);
    }
    for (i = 0; i < 0xF82F; i++) {
        g_projScale[0xFFFF + i] = (float)(D(k_projNear) / (D(i) / g_viewCentreX - k_minus1));
        g_projScale640[0xFFFF + i] = (float)(D(k_projNear) / (D(i) * k_1over320 - k_minus1));
        if (g_inv_projFix)
            g_projScale[0xFFFF + i] = (float)((D(k_projNear) / (D(i) * k_1over320 - k_minus1)) * k);
    }
    for (i = 0; i < 0xFFFF; i++)
        g_projScaleY[0xFFFF + i] = (float)(D(k_projNear) / (D(i) / g_viewCentreY - k_minus1));
    for (i = 0; i < 0xFFFF; i++)
        g_projScaleY[0xFFFE - i] = (float)((D(i) / g_viewCentreY - k_minus1) * k_projNear);
}

/* 0x401D60, 243 bytes. Rotates v about Y, then X, then Z. */
void vec_RotateYXZ(float *v, unsigned int ax, unsigned int ay, unsigned int az)
{
    ay &= 0xFFFF;
    ax &= 0xFFFF;
    az &= 0xFFFF;

    g_rotTmpA = v[0];
    v[0] = (float)(D(v[2]) * g_sinTable[ay] + D(g_rotTmpA) * g_cosTable[ay]);
    g_rotTmpB = v[1];
    v[2] = (float)(D(v[2]) * g_cosTable[ay] - D(g_rotTmpA) * g_sinTable[ay]);

    v[1] = (float)(D(g_rotTmpB) * g_cosTable[ax] - D(v[2]) * g_sinTable[ax]);
    g_rotTmpA = v[0];
    v[2] = (float)(D(v[2]) * g_cosTable[ax] + D(g_rotTmpB) * g_sinTable[ax]);

    v[0] = (float)(D(g_rotTmpA) * g_cosTable[az] - D(v[1]) * g_sinTable[az]);
    v[1] = (float)(D(v[1]) * g_cosTable[az] + D(g_rotTmpA) * g_sinTable[az]);
}

/* 0x401E60, 184 bytes. Rotates a camera-relative vector into view space with the cached
 * view angles (Y, then X, then Z). The middle argument is unused. */
void cam_RotateToView(const float *in, int unused, float *out)
{
    (void)unused;
    out[0] = (float)(D(in[0]) * g_camCosY + D(g_camSinY) * in[2]);
    out[2] = (float)(D(in[2]) * g_camCosY - D(in[0]) * g_camSinY);
    g_rotTmpB = in[1];
    g_rotTmpA = out[0];
    out[1] = (float)(D(g_camCosX) * g_rotTmpB - D(out[2]) * g_camSinX);
    out[2] = (float)(D(g_camSinX) * g_rotTmpB + D(out[2]) * g_camCosX);
    out[0] = (float)(D(g_camCosZ) * g_rotTmpA - D(out[1]) * g_camSinZ);
    out[1] = (float)(D(g_camSinZ) * g_rotTmpA + D(out[1]) * g_camCosZ);
}

/* The shared part of cam_WorldToView and cam_WorldToView640: world point -> view space.
 * Returns the depth-table index; x and y come back unrounded (as the original holds them),
 * z as stored. */
static int cam_ToViewSpace(const float *p, double *x, double *y, float *z)
{
    uint16_t ax = g_camViewAngles[0], ay = g_camViewAngles[1], az = g_camViewAngles[2];
    double dz, z1, x1, y2;
    int idx;

    g_rotTmpA = (float)(D(p[0]) - g_camPos[0]);
    g_rotTmpB = (float)(D(p[1]) - g_camPos[1]);
    dz = D(p[2]) - g_camPos[2];

    z1 = dz * g_cosTable[ay] - D(g_sinTable[ay]) * g_rotTmpA;
    x1 = dz * g_sinTable[ay] + D(g_cosTable[ay]) * g_rotTmpA;
    y2 = D(g_cosTable[ax]) * g_rotTmpB - z1 * g_sinTable[ax];
    g_rotTmpA = (float)x1;
    *z = (float)(D((float)z1) * g_cosTable[ax] + D(g_rotTmpB) * g_sinTable[ax]);
    *x = D((float)x1) * g_cosTable[az] - y2 * g_sinTable[az];
    *y = D((float)y2) * g_cosTable[az] + x1 * g_sinTable[az];

    idx = x87_round(*z) + 0xFFFF;
    if (idx > 0x12EDF)
        idx = 0x12EDF;
    if (idx < 0xD11F)
        idx = 0xD11F;
    return idx;
}

/* 0x401F20, 398 bytes. Projects a world point to the screen: out = screen x, screen y,
 * view depth. Both axes use the same width-based scale (see docs/NOTES.md, stage 4b). */
void cam_WorldToView(const float *p, float *out)
{
    double x, y;
    float z;
    int idx = cam_ToViewSpace(p, &x, &y, &z);
    out[0] = (float)(D((float)x) * g_projScale[idx] + g_viewCentreX);
    out[2] = z;
    out[1] = (float)(D((float)y) * g_projScale[idx] + g_viewCentreY);
}

/* 0x4020B0, 398 bytes. As cam_WorldToView, but for a fixed 640x480 screen. */
void cam_WorldToView640(const float *p, float *out)
{
    double x, y;
    float z;
    int idx = cam_ToViewSpace(p, &x, &y, &z);
    out[0] = (float)(D((float)x) * g_projScale640[idx] - k_minus320);
    out[2] = z;
    out[1] = (float)(D((float)y) * g_projScale640[idx] - k_minus240);
}

/* 0x4037A0, 216 bytes. Terrain height at (g_heightQueryX, g_heightQueryZ), interpolated
 * across the triangle of the map cell the point is in. Writes g_heightResult (height * 32);
 * leaves it unchanged outside the 256x256 map. */
void map_GetHeight(void)
{
    int x = g_heightQueryX, z = g_heightQueryZ;
    int fx, fz, lowerTri, mid, a, b;
    int h00, h01, h10, h11;
    const uint8_t *cell;

    if ((z & 0xFFFE0000) || (x & 0xFFFE0000))
        return;
    fx = x & 0x1FF;
    fz = z & 0x1FF;
    lowerTri = (0x1FF - fx) > fz;
    cell = g_heightMap + ((x >> 1) & ~0xFF) + (z >> 9);
    h00 = cell[0] * 32;
    h01 = cell[1] * 32;
    h10 = cell[0x100] * 32;
    h11 = cell[0x101] * 32;
    mid = (h10 + h01) / 2;
    if (lowerTri)
        h11 = mid * 2 - h00;
    else
        h00 = mid * 2 - h11;
    a = (((h10 - h00) * fx) >> 9) + h00;
    b = ((h11 - h01) * fx) >> 9;
    g_heightResult = a - (((a - b - h01) * fz) >> 9);
}

/* 0x404FA0, 286 bytes. Moves cur towards target by up to |step| on each axis selected in
 * axes (bit 0 = x, 1 = y, 2 = z), without overshooting. Always returns 7. */
int vec_StepTowards(float *cur, const float *target, float sx, float sy, float sz, unsigned char axes)
{
    float step[3];
    int k;

    step[0] = (float)fabs(sx);
    step[1] = (float)fabs(sy);
    step[2] = (float)fabs(sz);
    for (k = 0; k < 3; k++) {
        double v;
        if (!(axes & (1 << k)))
            continue;
        if (target[k] > cur[k]) {
            v = D(step[k]) + cur[k];
            cur[k] = (float)v;
            if (v > target[k]) /* compared before rounding, as the original does */
                cur[k] = target[k];
        } else if (!(target[k] >= cur[k])) { /* target < cur (or NaN, as the original) */
            v = D(cur[k]) - step[k];
            cur[k] = (float)v;
            if (!(v >= target[k]))
                cur[k] = target[k];
        }
    }
    return 7;
}

/* 0x4050C0, 123 bytes. Moves an angle pair towards a target by step: [0] linearly without
 * overshooting, [1] the short way round the circle (16-bit wrap-around). */
void ang_StepTowards(short *cur, const short *target, int step)
{
    short c = cur[0], s = (short)step, d;

    if (c < target[0]) {
        cur[0] = (short)(c + s);
        if ((short)(c + s) > target[0])
            cur[0] = target[0];
    } else if (c > target[0]) {
        cur[0] = (short)(c - s);
        if (target[0] > (short)(c - s))
            cur[0] = target[0];
    }

    c = cur[1];
    d = (short)(c - target[1]);
    if (abs(d) < step)
        cur[1] = target[1];
    else if (d >= 0)
        cur[1] = (short)(c - s);
    else
        cur[1] = (short)(s + c);
}
