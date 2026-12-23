/* Invaluable: projected shadows drawn under fire, glows and sparks (invaluable.exe only).
 *
 * The game queues every polygon in "buckets" (count 0x1185890, pointers 0x7C1708, up to 7000 each) and
 * 0x459050 draws them at the end of the frame in the order of the table at 0x4AFD50 (0x159 entries).
 * Projected shadows (bucket 0xB0) come almost last, after everything that is added to the picture
 * (buckets 0x20-0x3F and 0x60-0x7F: flames, glows, sparks). Those leave nothing in the depth buffer, so a
 * shadow darkened the flame in front of it.
 *
 * Moving the shadows before those buckets isn't enough: the ground's own light pools and wet sheen are in
 * the same buckets, and a shadow should darken them. So the part of each bucket queued by the terrain
 * drawer (0x40F960) is drawn first, then the shadows, then the rest.
 *
 * 0x459050 is still the game's own code. It is run three times with a shortened table; it sets its
 * states up afresh each time, empties the buckets it draws when the table isn't full length, and puts
 * the length back. The rare flush in the middle of a frame (a full bucket, from 0x457C60) keeps the
 * original order.
 */
#include <stdint.h>
#include <string.h>
#include "globals.h"
#include "game.h"

#define FLUSH  ((int (__cdecl *)(void))0x459050)
#define COUNT  ((uint16_t *)0x1185890)
#define TABLE  ((int *)0x4AFD50)
#define LENGTH GVAR(int, 0x4B0AF0)
#define LIST(b) ((void **)(0x7C1708 + (b) * 28000))
#define FULL   0x159
#define UP_TO_SPRITES 326 /* the original order up to and including bucket 0x7F */

int g_shadowFix = 1; /* [gfx] shadow_fix (also ddgl.c: their real depth) */
static uint16_t g_from[0x80], g_to[0x80]; /* the terrain's part of each bucket */

static int added(int b) { return (b >= 0x20 && b < 0x40) || (b >= 0x60 && b < 0x80); }

void inv_terrain_mark(int after)
{
    memcpy(after ? g_to : g_from, COUNT, sizeof g_to);
}

int inv_flush_frame(void)
{
    static void *tmp[7000];
    static int table[FULL];
    int rest[0x80] = { 0 }, b, n;
    if (!g_shadowFix || !COUNT[0xB0] || LENGTH != FULL)
        return FLUSH();
    memcpy(table, TABLE, sizeof table);

    /* 1: the original order up to the sprites, with only the terrain's part of the added buckets */
    for (b = 0; b < 0x80; b++) {
        int c = COUNT[b], from = g_from[b], to = g_to[b];
        void **list = LIST(b);
        if (!added(b) || !c || c > 7000)
            continue;
        if (to > c) to = c;
        if (from > to) from = to;
        if (from) { /* the terrain's to the front */
            memcpy(tmp, list, from * sizeof *list);
            memmove(list, list + from, (to - from) * sizeof *list);
            memcpy(list + (to - from), tmp, from * sizeof *list);
        }
        COUNT[b] = (uint16_t)(to - from);
        rest[b] = c - (to - from);
    }
    {
        int ground[0x80];
        for (b = 0; b < 0x80; b++)
            ground[b] = COUNT[b];
        LENGTH = UP_TO_SPRITES;
        FLUSH();

        /* 2: the shadows */
        TABLE[0] = 0xB0;
        LENGTH = 1;
        FLUSH();

        /* 3: everything else that is added, then the original's last buckets. 0x40 (now empty) and
           0x60 are also where the flush switches its states over. */
        for (b = 0; b < 0x80; b++)
            if (rest[b]) {
                memmove(LIST(b), LIST(b) + ground[b], rest[b] * sizeof(void *));
                COUNT[b] = (uint16_t)rest[b];
            }
    }
    n = 0;
    for (b = 0x20; b < 0x40; b++) TABLE[n++] = b;
    TABLE[n++] = 0x40;
    for (b = 0x60; b < 0x80; b++) TABLE[n++] = b;
    TABLE[n++] = 0x144;
    TABLE[n++] = 0xB1;
    for (b = 0xA0; b < 0xB0; b++) TABLE[n++] = b;
    LENGTH = n;
    b = FLUSH();
    memcpy(TABLE, table, sizeof table);
    LENGTH = FULL;
    return b;
}
