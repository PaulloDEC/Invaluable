/* Types and helpers for code converted from Ghidra's decompiler output (scr_ops9.c and later).
 * Ghidra's own type names are kept so the converted code can be compared with Ghidra directly. */
#ifndef GHIDRA_COMPAT_H
#define GHIDRA_COMPAT_H
#include <stdint.h>

typedef uint8_t undefined;
typedef uint8_t undefined1;
typedef uint16_t undefined2;
typedef uint32_t undefined4;
typedef uint8_t byte;
typedef uint16_t ushort;
typedef uint32_t uint;
typedef long long longlong;
typedef unsigned long long ulonglong;
#ifndef __cplusplus
typedef uint8_t bool;
#define hud_ShowMessage ((void (__cdecl *)(int))0x418290)
#define snd_PlayAt ((void (__cdecl *)(int, void *))0x45F380)
#endif

/* fabs: the x87 fabs instruction, as in the original. */
#ifdef _MSC_VER
#include <math.h>
#define ABS(x) ((float)fabs(x))
#else
#define ABS(x) __builtin_fabsf(x)
#endif

/* Original functions these handlers call, at their own addresses. */
#define FUN_00474b40 ((void (__cdecl *)(int))0x474B40)
#define FUN_00470880 ((void (__cdecl *)(int, int, int))0x470880)
#define FUN_00470760 ((void (__cdecl *)(int, int, int))0x470760)
#define FUN_0046b230 ((void (__cdecl *)(int, int, float, int, int))0x46B230)
#define FUN_004558d0 ((void (__cdecl *)(int, int, int))0x4558D0)
#define FUN_00466070 ((void (__cdecl *)(int, int, int, int))0x466070)
#define FUN_00432b30 ((void (__cdecl *)(int, int))0x432B30)
#define FUN_00476ee0 ((int (__cdecl *)(float, float, float, float, int, int))0x476EE0)
#define FUN_0042f9e0 ((void (__cdecl *)(void *))0x42F9E0)
#define FUN_0042f9f0 ((void (__cdecl *)(int))0x42F9F0)
#define FUN_0042fae0 ((void (__cdecl *)(int, int, int, int))0x42FAE0)
#define FUN_00444240 ((int (__cdecl *)(void *, void *, float))0x444240)
#define hud_ShowMessage ((void (__cdecl *)(int))0x418290)
#define snd_PlayAt ((void (__cdecl *)(int, void *))0x45F380)
#endif
