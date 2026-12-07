#ifndef TERRAIN_H
#define TERRAIN_H

#include <stdint.h>
#include <stddef.h>

typedef struct {
    float pos[3];
    float uv[2];
    float page;
    float color[3];
    float flags; /* 0.0 = normal, 1.0 = chrome */
    float uv2[2]; /* terrain: position within the cell, 0..1 per corner (second passes) */
    float spec[3]; /* models: specular colour added after the texture */
} Vertex;

/* Builds the complete level mesh using res_load. y_flip=1 to invert the y-axis, 0 for normal.
   Allocates array in *vertices; sets *vertex_count. Returns 1 on success, 0 on err. */
int load_terrain_mesh(const char* level_folder, const char* prefix, int y_flip,
                      Vertex** vertices, size_t* vertex_count, uint8_t map_out[256][256]);

/* The level's efx/til/flg layers (row * 256 + col), kept for the debug print. */
extern uint8_t g_cellEfx[65536], g_cellTil[65536], g_cellFlg[65536];

#endif