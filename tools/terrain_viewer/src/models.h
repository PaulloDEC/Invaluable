#ifndef MODELS_H
#define MODELS_H

#include "terrain.h"
#include <stdint.h>
#include <stddef.h>

/* Placements loaded from obl.dta */
typedef struct {
    float pos[3];
    uint16_t angles[3];
    int16_t typeIndex;
    int16_t modelId; /* resolved from obj.dta */
    int isMissing;
    /* What decides whether the game draws it as a model (0x432010 / 0x42EE60): */
    int16_t typeId;      /* obj +0x00 (101: drawn by a special routine) */
    int16_t active;      /* obj +0x04: 0 = never in the draw list */
    uint16_t recFlags;   /* obl +0x2C: bit 1 (2) = visible */
    uint16_t typeFlags;  /* obj +0x12: bit 0 = not drawn as a model */
    int16_t drawMode;    /* obj +0x26: 0 = model, 1/2 = sprite, 3/5 = effects */
    const char *hidden;  /* NULL if the game draws it as a model, else the reason */
    char pages[48];      /* texture pages its model uses */
    size_t vfirst, vcount; /* its vertices in the model mesh (vcount 0 if not drawn) */
} Placement;

/* A sprite attached to a placed model through its SPR file (lamp glows, lights). */
typedef struct {
    float pos[3];       /* viewer space */
    int sprite;         /* index into the game's sprite table (sprite_table.h) */
    float rgb[3];       /* colour 0..255 */
    float intensity;    /* 0..255: each channel is min(colour, intensity) */
    int placement;
} Glow;
extern Glow *g_glows;
extern size_t g_glow_count;
/* Chrome second pass (envmap, additive), viewer space. */
extern Vertex *g_chrome_verts;
extern size_t g_chrome_count;
/* The level's two directional lights (ext.dta): colour 0..255 and direction, game space. */
typedef struct { float col[3]; float dir[3]; } DirLight;
extern DirLight g_dirLight[2];
/* Set by the caller before loading: the level ambient (ext.dta) and the baked terrain light. */
extern int g_levelAmbient[3];
extern const uint8_t *g_bakedR, *g_bakedG, *g_bakedB;
/* Light cones (draw mode 3), additive triangles in viewer space. */
extern Vertex *g_cone_verts;
extern size_t g_cone_vert_count;

/* Loads the models from TMD files and their placements from the level files.
   Transforms all placed models into world-space vertices mapped to the viewer space.
   Allocates arrays for *vertices and *placements (for debugging/drawing).
   Returns 1 on success, 0 on err. */
int load_models_mesh(const char *level_folder, const char *prefix, int y_flip, int show_hidden,
                     Vertex **vertices, size_t *vertex_count,
                     Placement **placements, size_t *placement_count);

#endif