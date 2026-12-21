/* Invaluable - objects and pick-ups at the sides of wide screens (invaluable.exe, [gfx] wide_view).
 *
 * The game draws and updates what is within 10400 units of the camera on x and z, enough for a 4:3
 * view. What a wider view shows beyond that is drawn here, in a second pass of the game's own
 * drawing functions. The first pass is exactly the original's, and whatever the second one touches
 * that the logic (or the rest of the frame) uses is put back: random numbers, hit-flash counters,
 * the pick-ups' "near the camera" flags (they decide which ones fall and make sounds) and angles.
 *
 * (Until 2026-12-22 the extra objects went into the game's draw list. The drawer takes each entry's
 * object number from the update list's table by its place in the draw list, so entries past the
 * update list's end were left out at random; and the list, 256 entries, could overflow.)
 */
#include <stdint.h>
#include <string.h>
#include "globals.h"
#include "game.h"

#define orig_DrawObjects ((void (__cdecl *)(void))0x42EE60)
#define orig_DrawPickups ((void (__cdecl *)(void))0x455CC0)

#define DRAW_LIST   ((float **)0x1BC0300) /* up to 0x1BC0700: 256 entries */
#define DRAW_NUMS   ((int32_t *)0x1B89E00) /* object numbers; the drawer skips 0-15, the players */
#define DRAW_COUNT  GVAR(int32_t, 0x1C088A0)
#define DRAW_ROOM   256
#define SECOND_LIGHT ((uint8_t *)0x125CAD6) /* 3 values, 4 bytes apart: the drawer changes them per object */

#define FLASH_WHITE GVAR(int32_t, 0x546510) /* draw models white; the drawer leaves the last object's */

#define PICKUP(i)    ((uint8_t *)0x11E0360 + (i) * 0x48)
#define PICKUPS      256
#define PICKUP_RANGE GVAR(double, 0x487CF0) /* 10400; only 0x455CC0 reads it */

float *g_wideObjs[WIDE_MAX];
int g_wideCount;

/* the random number states, as in interp.c: the C library's rand and the game's tables */
static void rand_get(uint32_t *o)
{
    o[0] = GVAR(uint32_t, 0x4CC5B4);
    o[1] = GVAR(uint32_t, 0x1EE2ECC);
    o[2] = GVAR(uint32_t, 0x1EE2EC0);
}
static void rand_put(const uint32_t *o)
{
    GVAR(uint32_t, 0x4CC5B4) = o[0];
    GVAR(uint32_t, 0x1EE2ECC) = o[1];
    GVAR(uint32_t, 0x1EE2EC0) = o[2];
}

void inv_draw_objects(void)
{
    static float *list[DRAW_ROOM];
    static int32_t nums[DRAW_ROOM];
    static float flash[DRAW_ROOM];
    uint8_t light[12], lightAfter[12];
    uint32_t rnd[3];
    int32_t count, white;
    int at, i, n;

    memcpy(light, SECOND_LIGHT, sizeof light);
    orig_DrawObjects();
    if (g_wideCount <= 0)
        return;

    memcpy(lightAfter, SECOND_LIGHT, sizeof lightAfter);
    memcpy(list, DRAW_LIST, sizeof list);
    memcpy(nums, DRAW_NUMS, sizeof nums);
    count = DRAW_COUNT;
    white = FLASH_WHITE;
    rand_get(rnd);
    for (at = 0; at < g_wideCount; at += n) {
        n = g_wideCount - at < DRAW_ROOM ? g_wideCount - at : DRAW_ROOM;
        for (i = 0; i < n; i++) {
            DRAW_LIST[i] = g_wideObjs[at + i];
            DRAW_NUMS[i] = 16; /* any number that isn't a player's */
            memcpy(&flash[i], (uint8_t *)g_wideObjs[at + i] + 0x98, 4);
        }
        DRAW_COUNT = n;
        memcpy(SECOND_LIGHT, light, sizeof light);
        orig_DrawObjects();
        for (i = 0; i < n; i++)
            memcpy((uint8_t *)g_wideObjs[at + i] + 0x98, &flash[i], 4);
    }
    memcpy(DRAW_LIST, list, sizeof list);
    memcpy(DRAW_NUMS, nums, sizeof nums);
    DRAW_COUNT = count;
    FLASH_WHITE = white;
    rand_put(rnd);
    memcpy(SECOND_LIGHT, lightAfter, sizeof lightAfter);
}

void inv_draw_pickups(void)
{
    static uint8_t flag[PICKUPS], angles[PICKUPS][8];
    static int16_t live[PICKUPS];
    float k = g_wideHook ? g_wideHook() : 1.0f;
    double range;
    uint32_t rnd[3];
    int32_t toggle;
    int i, any = 0;

    orig_DrawPickups();
    if (k <= 1.0f)
        return;

    range = PICKUP_RANGE;
    for (i = 0; i < PICKUPS; i++) {
        const float *p = (const float *)PICKUP(i);
        double dx = (double)p[0] - GVAR(float, 0x20A9C40), dz = (double)p[2] - GVAR(float, 0x20A9C48);
        flag[i] = *(PICKUP(i) + 0x44); /* set by the pass above: live and in the game's box */
        live[i] = *(int16_t *)(PICKUP(i) + 0x32);
        if (live[i] && !flag[i] && dx < range * k && dx > -range * k && dz < range * k && dz > -range * k)
            any = 1;
    }
    if (!any)
        return;

    for (i = 0; i < PICKUPS; i++) {
        memcpy(angles[i], PICKUP(i) + 0x28, 8);
        if (flag[i])
            *(int16_t *)(PICKUP(i) + 0x32) = 0; /* already drawn */
    }
    rand_get(rnd);
    toggle = GVAR(int32_t, 0x5465B0);
    PICKUP_RANGE = range * k;
    orig_DrawPickups();
    PICKUP_RANGE = range;
    GVAR(int32_t, 0x5465B0) = toggle;
    rand_put(rnd);
    for (i = 0; i < PICKUPS; i++) {
        memcpy(PICKUP(i) + 0x28, angles[i], 8);
        *(PICKUP(i) + 0x44) = flag[i];
        *(int16_t *)(PICKUP(i) + 0x32) = live[i];
    }
}
