#ifndef PCX_H
#define PCX_H

#include <stdint.h>
#include <stddef.h>

/* Loads an 8-bit paletted PCX file from memory and returns its decoded 32-bit RGBA pixels.
   *width and *height will be filled. 
   is_key: if 1, palette RGB (0,0,0) becomes transparent (alpha=0), else all alpha=255.
   Returns allocated array on success (caller frees), NULL on error. */
uint32_t* load_pcx_rgba_mem(const uint8_t *data, size_t size, int *width, int *height, int is_key);

/* Helper to generate a checkerboard for missing texture pages */
uint32_t* create_checkerboard_rgba(int width, int height);

#endif