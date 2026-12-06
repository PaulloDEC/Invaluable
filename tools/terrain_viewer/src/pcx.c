#include "pcx.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

uint32_t* load_pcx_rgba(const char* filepath, int* width, int* height) {
    FILE* f = fopen(filepath, "rb");
    if (!f) return NULL;

    fseek(f, 0, SEEK_END);
    long file_size = ftell(f);
    fseek(f, 0, SEEK_SET);

    if (file_size < 128 + 769) {
        fclose(f);
        return NULL;
    }

    uint8_t header[128];
    if (fread(header, 1, 128, f) != 128) {
        fclose(f);
        return NULL;
    }

    /* Validate PCX header */
    if (header[0] != 0x0A || header[1] != 5 || header[2] != 1 || 
        header[3] != 8 || header[65] != 1) {
        fclose(f);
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
    if (!raw_pixels) {
        fclose(f);
        return NULL;
    }

    int total_bytes = bpl * h;
    int current_byte = 0;

    /* RLE Decode */
    while (current_byte < total_bytes && ftell(f) < file_size - 769) {
        uint8_t byte = fgetc(f);
        int count = 1;
        if ((byte & 0xC0) == 0xC0) {
            count = byte & 0x3F;
            byte = fgetc(f);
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
    fseek(f, -769, SEEK_END);
    if (fgetc(f) != 0x0C) {
        free(raw_pixels);
        fclose(f);
        return NULL;
    }

    uint8_t palette[768];
    if (fread(palette, 1, 768, f) != 768) {
        free(raw_pixels);
        fclose(f);
        return NULL;
    }
    fclose(f);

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
        rgba[i] = r | (g << 8) | (b << 16) | (255 << 24);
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