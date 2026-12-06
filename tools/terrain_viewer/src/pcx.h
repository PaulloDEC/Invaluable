#ifndef PCX_H
#define PCX_H

#include <stdint.h>
#include <stddef.h>

/* Loads an 8-bit paletted PCX file and returns its decoded 32-bit RGBA pixels.
   *width and *height will be filled. 
   Returns allocated array on success (caller frees), NULL on error. */
uint32_t* load_pcx_rgba(const char* filepath, int* width, int* height);

/* Helper to generate a checkerboard for missing texture pages */
uint32_t* create_checkerboard_rgba(int width, int height);

#endif