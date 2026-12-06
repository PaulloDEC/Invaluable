#ifndef TERRAIN_H
#define TERRAIN_H

#include <stdint.h>
#include <stddef.h>
#include <stdio.h>

typedef struct {
    float pos[3];
    float uv[2];
    float page;
    float color[3];
} Vertex;

/* Builds the complete level mesh. y_flip=1 to invert the y-axis, 0 for normal.
   Allocates array in *vertices; sets *vertex_count. Returns 1 on success, 0 on err. */
int load_terrain_mesh(const char* folder, const char* prefix, int y_flip,
                      Vertex** vertices, size_t* vertex_count, uint8_t map_out[256][256]);

/* Helper: cross-platform case-insensitive file load attempt */
FILE* open_file_case_insensitive(const char* folder, const char* prefix, const char* suffix);

#endif