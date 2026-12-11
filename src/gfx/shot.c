/* Invaluable - screenshots (F12 in invaluable.exe): PNG files in the game folder's screenshots\. */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#define STB_IMAGE_WRITE_IMPLEMENTATION
#define STBI_WRITE_NO_SIMD
#include "stb_image_write.h"
#include "../hook/log.h"

/* rgb: w x h, bottom row first (as OpenGL reads it) */
void shot_save(const char *game_dir, const unsigned char *rgb, int w, int h)
{
    char dir[MAX_PATH], path[MAX_PATH];
    SYSTEMTIME t;
    GetLocalTime(&t);
    snprintf(dir, sizeof dir, "%sscreenshots", game_dir);
    CreateDirectoryA(dir, NULL);
    snprintf(path, sizeof path, "%s\\expendable_%04d%02d%02d_%02d%02d%02d_%03d.png", dir, t.wYear, t.wMonth,
             t.wDay, t.wHour, t.wMinute, t.wSecond, t.wMilliseconds);
    stbi_flip_vertically_on_write(1);
    if (stbi_write_png(path, w, h, 3, rgb, w * 3))
        log_printf("gfx: screenshot %s (%dx%d)", path, w, h);
    else
        log_printf("gfx: could not write %s", path);
}
