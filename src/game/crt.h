/* Invaluable - the game's own C runtime functions, called at their original addresses.
 *
 * go_start.exe links MSVC 5.0's C runtime statically. Decompiled code that shares a FILE
 * pointer with original code, or that must format text exactly as the game does, calls the
 * game's copies instead of this DLL's runtime. The two runtimes' FILE structures are
 * different, so a FILE * from one must never reach the other.
 *
 * At cut-over (plan stage 19) these map onto the standard C library.
 */
#ifndef INV_CRT_H
#define INV_CRT_H

#include <stddef.h>

typedef struct GameFILE GameFILE; /* opaque: the game runtime's FILE */

#define game_sprintf ((int (__cdecl *)(char *, const char *, ...))0x47CC80)
#define game_exit    ((void (__cdecl *)(int))0x47CD20)
#define game_fclose  ((int (__cdecl *)(GameFILE *))0x47CE30)
#define game_fread   ((size_t (__cdecl *)(void *, size_t, size_t, GameFILE *))0x47CEB0)
#define game_fopen   ((GameFILE *(__cdecl *)(const char *, const char *))0x47D020)
#define game_fseek   ((int (__cdecl *)(GameFILE *, long, int))0x47D040)
#define game_ftell   ((long (__cdecl *)(GameFILE *))0x47D170)
#define game_fprintf ((int (__cdecl *)(GameFILE *, const char *, ...))0x47D470)
#define game_atoi    ((int (__cdecl *)(const char *))0x47DD20)
#define game_fwrite  ((size_t (__cdecl *)(const void *, size_t, size_t, GameFILE *))0x47D320)

#endif
