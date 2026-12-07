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
} Placement;

/* Loads the models from TMD files and their placements from the level files.
   Transforms all placed models into world-space vertices mapped to the viewer space.
   Allocates arrays for *vertices and *placements (for debugging/drawing).
   Returns 1 on success, 0 on err. */
int load_models_mesh(const char *level_folder, const char *prefix, int y_flip,
                     Vertex **vertices, size_t *vertex_count,
                     Placement **placements, size_t *placement_count);

#endif