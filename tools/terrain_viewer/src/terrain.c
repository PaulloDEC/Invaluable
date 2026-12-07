#include "terrain.h"
#include "bdf.h"

uint8_t g_cellEfx[65536], g_cellTil[65536], g_cellFlg[65536];
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int read_raw_file(const char* level, const char* prefix, const char* suffix, uint8_t* buffer) {
    char path[256];
    snprintf(path, sizeof(path), "%s/%s%s", level, prefix, suffix);
    size_t sz = 0;
    uint8_t *data = res_load(path, &sz);
    if (!data) return 0;
    if (sz >= 65536) {
        memcpy(buffer, data, 65536);
        free(data);
        return 1;
    }
    free(data);
    return 0;
}

static void cell_uvs(float u0, float v0, uint8_t f, float uv[4][2]) {
    const float a = 0.001953125f;
    const float b = 0.248046875f;
    float u3 = u0 + a, u2 = u0 + b, v1 = v0 + a, v3 = v0 + b, t;
    float c[4][2];
    int k;
    if (f & 1) { t = u2; u2 = u3; u3 = t; }
    if (f & 2) { t = v1; v1 = v3; v3 = t; }
    c[0][0] = u3; c[0][1] = v1;
    c[1][0] = u2; c[1][1] = v1;
    c[2][0] = u2; c[2][1] = v3;
    c[3][0] = u3; c[3][1] = v3;
    for (k = 0; k < 4; k++) {
        int from = (f & 4) ? (k + 1) & 3 : k;
        uv[k][0] = c[from][0];
        uv[k][1] = c[from][1];
    }
}

int load_terrain_mesh(const char* folder, const char* prefix, int y_flip,
                      Vertex** vertices, size_t* vertex_count, uint8_t map_out[256][256]) {
    uint8_t* map = (uint8_t*)malloc(65536);
    uint8_t* til = (uint8_t*)malloc(65536);
    uint8_t* flg = (uint8_t*)malloc(65536);
    uint8_t* red = (uint8_t*)malloc(65536);
    uint8_t* grn = (uint8_t*)malloc(65536);
    uint8_t* blu = (uint8_t*)malloc(65536);

    if (!map || !til || !flg || !red || !grn || !blu) {
        free(map); free(til); free(flg); free(red); free(grn); free(blu);
        return 0;
    }

    if (!read_raw_file(folder, prefix, "map.raw", map) ||
        !read_raw_file(folder, prefix, "til.raw", til) ||
        !read_raw_file(folder, prefix, "flg.raw", flg) ||
        !read_raw_file(folder, prefix, "red.raw", red) ||
        !read_raw_file(folder, prefix, "grn.raw", grn) ||
        !read_raw_file(folder, prefix, "blu.raw", blu)) {
        free(map); free(til); free(flg); free(red); free(grn); free(blu);
        return 0;
    }

    /* Cell draw handler (efx.raw): handlers 1-15 add the screen-space envmap pass (wet surfaces). */
    uint8_t *efx = (uint8_t *)calloc(65536, 1);
    if (efx && !read_raw_file(folder, prefix, "efx.raw", efx))
        memset(efx, 0, 65536);

    memcpy(map_out, map, 65536);
    
    size_t max_vertices = 255 * 255 * 6;
    *vertices = (Vertex*)malloc(max_vertices * sizeof(Vertex));
    if (!*vertices) {
        free(map); free(til); free(flg); free(red); free(grn); free(blu);
        return 0;
    }

    size_t v_idx = 0;
    float y_sign = y_flip ? 1.0f : -1.0f;

    for (int row = 0; row < 255; row++) {
        for (int col = 0; col < 255; col++) {
            int idx = row * 256 + col;
            uint8_t t = til[idx];
            uint8_t f = flg[idx];

            if (t >= 0xC0 || (f & 8) != 0) continue;

            float page = (float)(t >> 4);
            float u0 = (t & 3) * 0.25f;
            float v0 = ((t >> 2) & 3) * 0.25f;

            int i3 = row * 256 + col;
            int i0 = (row + 1) * 256 + col;
            int i1 = (row + 1) * 256 + col + 1;
            int i2 = row * 256 + col + 1;

            Vertex corners[4];
            float uvs[4][2];
            cell_uvs(u0, v0, f, uvs);
            int idxs[4] = {i0, i1, i2, i3};
            for (int k = 0; k < 4; k++) {
                int c_col = idxs[k] % 256;
                int c_row = idxs[k] / 256;

                corners[k].pos[0] = (float)(c_col * 512);
                corners[k].pos[1] = (float)(map[idxs[k]] * 32) * y_sign;
                corners[k].pos[2] = -(float)(c_row * 512);
                corners[k].page = page;
                corners[k].color[0] = red[idxs[k]] / 255.0f;
                corners[k].color[1] = grn[idxs[k]] / 255.0f;
                corners[k].color[2] = blu[idxs[k]] / 255.0f;
                corners[k].uv[0] = uvs[k][0];
                corners[k].uv[1] = uvs[k][1];
                /* c0 (0,0), c1 (1,0), c2 (1,1), c3 (0,1), as the game's second passes use them */
                corners[k].uv2[0] = (k == 1 || k == 2) ? 1.0f : 0.0f;
                corners[k].uv2[1] = (k >= 2) ? 1.0f : 0.0f;
                /* 2: envmap overlay (handlers 1-15), 3: envmap instead of the texture (handler 16) */
                corners[k].flags = (efx && efx[idx] >= 1 && efx[idx] <= 15) ? 2.0f : ((efx && efx[idx] == 16) ? 3.0f : 0.0f);
                /* 10 + n: bump-mapped cell with bump map n (handlers 32-95) */
                if (efx && efx[idx] >= 32 && efx[idx] <= 95) corners[k].flags = 10.0f + (float)(efx[idx] - 32);
                /* 4 + 0.5 x weight: glow overlay (handlers 97-111). Handler 96 + m (m = 1..14) drops
                   the corners whose bit is set in m (bit 0 = c0 ... bit 3 = c3); 111 keeps all four. */
                if (efx && efx[idx] >= 97 && efx[idx] <= 111) {
                    int mbits = efx[idx] == 111 ? 0 : efx[idx] - 96;
                    corners[k].flags = (mbits & (1 << k)) ? 4.0f : 4.5f;
                }
            }

            (*vertices)[v_idx++] = corners[0];
            (*vertices)[v_idx++] = corners[1];
            (*vertices)[v_idx++] = corners[2];
            (*vertices)[v_idx++] = corners[0];
            (*vertices)[v_idx++] = corners[2];
            (*vertices)[v_idx++] = corners[3];
        }
    }

    *vertex_count = v_idx;

    if (efx) {
        /* which cell handlers this level uses, for working out the rest of them */
        int hist[256] = {0}, k2;
        for (k2 = 0; k2 < 65536; k2++)
            if (til[k2] < 0xC0 && !(flg[k2] & 8)) hist[efx[k2]]++;
        printf("Cell handlers used (efx: cells):");
        for (k2 = 0; k2 < 256; k2++)
            if (hist[k2]) printf(" %d:%d", k2, hist[k2]);
        printf("\n");
    }
    /* copies for the P key */
    if (efx) memcpy(g_cellEfx, efx, 65536);
    memcpy(g_cellTil, til, 65536);
    memcpy(g_cellFlg, flg, 65536);
    free(efx);
    free(map); free(til); free(flg); free(red); free(grn); free(blu);
    return 1;
}