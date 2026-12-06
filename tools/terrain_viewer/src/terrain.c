#include "terrain.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

FILE* open_file_case_insensitive(const char* folder, const char* prefix, const char* suffix) {
    char path[1024];
    /* Try exactly as provided */
    snprintf(path, sizeof(path), "%s/%s%s", folder, prefix, suffix);
    FILE* f = fopen(path, "rb");
    if (f) return f;

    /* Try lower-case suffix and prefix */
    char lower_prefix[256], lower_suffix[256];
    strncpy(lower_prefix, prefix, 255); lower_prefix[255] = '\0';
    strncpy(lower_suffix, suffix, 255); lower_suffix[255] = '\0';
    for (int i = 0; lower_prefix[i]; i++) lower_prefix[i] = tolower(lower_prefix[i]);
    for (int i = 0; lower_suffix[i]; i++) lower_suffix[i] = tolower(lower_suffix[i]);
    snprintf(path, sizeof(path), "%s/%s%s", folder, lower_prefix, lower_suffix);
    f = fopen(path, "rb");
    if (f) return f;

    /* Try upper-case suffix and prefix */
    char upper_prefix[256], upper_suffix[256];
    strncpy(upper_prefix, prefix, 255); upper_prefix[255] = '\0';
    strncpy(upper_suffix, suffix, 255); upper_suffix[255] = '\0';
    for (int i = 0; upper_prefix[i]; i++) upper_prefix[i] = toupper(upper_prefix[i]);
    for (int i = 0; upper_suffix[i]; i++) upper_suffix[i] = toupper(upper_suffix[i]);
    snprintf(path, sizeof(path), "%s/%s%s", folder, upper_prefix, upper_suffix);
    f = fopen(path, "rb");
    if (f) return f;

    /* Mixed: prefix as given with an upper-case suffix (e.g. city1g10.PCX) */
    snprintf(path, sizeof(path), "%s/%s%s", folder, prefix, upper_suffix);
    return fopen(path, "rb");
}

static int read_raw_file(const char* folder, const char* prefix, const char* suffix, uint8_t* buffer) {
    FILE* f = open_file_case_insensitive(folder, prefix, suffix);
    if (!f) return 0;
    size_t read = fread(buffer, 1, 65536, f);
    fclose(f);
    return (read == 65536);
}

static void apply_corner_uv(Vertex* v, int corner, float u0, float v0, uint8_t f) {
    float a = 0.001953125f;
    float b = 0.248046875f;
    float du, dv;

    if (corner == 0)      { du = b; dv = a; }
    else if (corner == 1) { du = a; dv = a; }
    else if (corner == 2) { du = a; dv = b; }
    else                  { du = b; dv = b; }

    /* The prompt instructions:
       if (f & 1): for every corner, swap u (a becomes b, b becomes a)
       if (f & 2): for every corner, swap v (a becomes b, b becomes a)
       if (f & 4): for every corner, swap u and v offsets */
    if (f & 1) du = (du == a) ? b : a;
    if (f & 2) dv = (dv == a) ? b : a;
    if (f & 4) {
        float temp = du;
        du = dv;
        dv = temp;
    }

    v->uv[0] = u0 + du;
    v->uv[1] = v0 + dv;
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

    memcpy(map_out, map, 65536);
    
    /* Maximum possible triangles = 255 * 255 * 2 = 130050. Vertices = 390150. */
    size_t max_vertices = 255 * 255 * 6;
    *vertices = (Vertex*)malloc(max_vertices * sizeof(Vertex));
    if (!*vertices) {
        free(map); free(til); free(flg); free(red); free(grn); free(blu);
        return 0;
    }

    size_t v_idx = 0;
    float y_sign = y_flip ? -1.0f : 1.0f;

    for (int row = 0; row < 255; row++) {
        for (int col = 0; col < 255; col++) {
            int idx = row * 256 + col;
            uint8_t t = til[idx];
            uint8_t f = flg[idx];

            if (t >= 0xC0 || (f & 8) != 0) continue;

            float page = (float)(t >> 4);
            float u0 = (t & 3) * 0.25f;
            float v0 = ((t >> 2) & 3) * 0.25f;

            /* Corner indices */
            int i3 = row * 256 + col;
            int i0 = (row + 1) * 256 + col;
            int i1 = (row + 1) * 256 + col + 1;
            int i2 = row * 256 + col + 1;

            Vertex corners[4];
            int idxs[4] = {i0, i1, i2, i3};
            for (int k = 0; k < 4; k++) {
                int c_col = idxs[k] % 256;
                int c_row = idxs[k] / 256;

                corners[k].pos[0] = (float)(c_col * 512);
                corners[k].pos[1] = (float)(map[idxs[k]] * 32) * y_sign;
                /* the game's z runs into the screen with x to the right; OpenGL looks down -z, so negate z to
                   avoid a mirrored picture */
                corners[k].pos[2] = -(float)(c_row * 512);
                
                corners[k].page = page;
                
                corners[k].color[0] = red[idxs[k]] / 255.0f;
                corners[k].color[1] = grn[idxs[k]] / 255.0f;
                corners[k].color[2] = blu[idxs[k]] / 255.0f;

                apply_corner_uv(&corners[k], k, u0, v0, f);
            }

            /* Triangle 1: c0, c1, c2 */
            (*vertices)[v_idx++] = corners[0];
            (*vertices)[v_idx++] = corners[1];
            (*vertices)[v_idx++] = corners[2];

            /* Triangle 2: c0, c2, c3 */
            (*vertices)[v_idx++] = corners[0];
            (*vertices)[v_idx++] = corners[2];
            (*vertices)[v_idx++] = corners[3];
        }
    }

    *vertex_count = v_idx;

    free(map); free(til); free(flg); free(red); free(grn); free(blu);
    return 1;
}