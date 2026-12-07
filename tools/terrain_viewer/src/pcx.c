#include "pcx.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

uint32_t* load_pcx_rgba_mem(const uint8_t *data, size_t size, int *width, int *height, int is_key) {
    if (size < 128 + 769) return NULL;

    const uint8_t *header = data;

    /* Validate PCX header */
    if (header[0] != 0x0A || header[1] != 5 || header[2] != 1 || 
        header[3] != 8 || header[65] != 1) {
        return NULL;
    }

    int xmin = header[4] | (header[5] << 8);
    int ymin = header[6] | (header[7] << 8);
    int xmax = header[8] | (header[9] << 8);
    int ymax = header[10] | (header[11] << 8);
    int bpl = header[66] | (header[67] << 8);

    int w = xmax - xmin + 1;
    int h = ymax - ymin + 1;

    uint8_t* raw_pixels = (uint8_t*)malloc(w * h);
    if (!raw_pixels) return NULL;

    int total_bytes = bpl * h;
    int current_byte = 0;
    size_t ptr = 128;

    /* RLE Decode */
    while (current_byte < total_bytes && ptr < size - 769) {
        uint8_t byte = data[ptr++];
        int count = 1;
        if ((byte & 0xC0) == 0xC0) {
            count = byte & 0x3F;
            if (ptr < size - 769) byte = data[ptr++];
        }

        for (int i = 0; i < count; i++) {
            int row = current_byte / bpl;
            int col = current_byte % bpl;
            if (row < h && col < w) {
                raw_pixels[row * w + col] = byte;
            }
            current_byte++;
        }
    }

    /* Read Palette */
    if (data[size - 769] != 0x0C) {
        free(raw_pixels);
        return NULL;
    }

    const uint8_t *palette = data + size - 768;

    /* Convert to RGBA */
    uint32_t* rgba = (uint32_t*)malloc(w * h * sizeof(uint32_t));
    if (!rgba) {
        free(raw_pixels);
        return NULL;
    }

    for (int i = 0; i < w * h; i++) {
        uint8_t index = raw_pixels[i];
        uint8_t r = palette[index * 3 + 0];
        uint8_t g = palette[index * 3 + 1];
        uint8_t b = palette[index * 3 + 2];
        uint8_t a = 255;
        if (is_key && index == 0) a = 0; /* the game's textures are 8-bit paletted surfaces with colour key 0: palette index 0 is transparent */
        rgba[i] = r | (g << 8) | (b << 16) | (a << 24);
    }

    free(raw_pixels);
    *width = w;
    *height = h;
    return rgba;
}

uint32_t* create_checkerboard_rgba(int width, int height) {
    uint32_t* rgba = (uint32_t*)malloc(width * height * sizeof(uint32_t));
    if (!rgba) return NULL;
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            int chk = ((x >> 4) ^ (y >> 4)) & 1;
            rgba[y * width + x] = chk ? 0xFFFF00FF : 0xFF000000; /* Magenta / Black */
        }
    }
    return rgba;
}