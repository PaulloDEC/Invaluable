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

/* Texture coordinates of the four corners, as 0x40FB60 sets them (docs/RENDERER.md):
   u_c3/u_c2 and v_c1/v_c3 start at the tile's inset edges; flag 1 swaps the two u values, flag 2
   the two v values; corners c0..c3 get (u_c3,v_c1) (u_c2,v_c1) (u_c2,v_c3) (u_c3,v_c3); flag 4
   rotates them: each corner takes the next corner's coordinates. */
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

    memcpy(map_out, map, 65536);
    
    /* Maximum possible triangles = 255 * 255 * 2 = 130050. Vertices = 390150. */
    size_t max_vertices = 255 * 255 * 6;
    *vertices = (Vertex*)malloc(max_vertices * sizeof(Vertex));
    if (!*vertices) {
        free(map); free(til); free(flg); free(red); free(grn); free(blu);
        return 0;
    }

    size_t v_idx = 0;
    /* the game's y points down: a bigger map value is lower ground (the Y key flips this) */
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

            /* Corner indices */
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
                /* the game's z runs into the screen with x to the right; OpenGL looks down -z, so negate z to
                   avoid a mirrored picture */
                corners[k].pos[2] = -(float)(c_row * 512);
                
                corners[k].page = page;
                
                corners[k].color[0] = red[idxs[k]] / 255.0f;
                corners[k].color[1] = grn[idxs[k]] / 255.0f;
                corners[k].color[2] = blu[idxs[k]] / 255.0f;

                corners[k].uv[0] = uvs[k][0];
                corners[k].uv[1] = uvs[k][1];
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