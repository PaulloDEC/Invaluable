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
typedef uint64_t undefined8;
typedef int code(); /* Ghidra's type for code called through a pointer */
/* a COM method (called through an object's vtable): __stdcall, the callee pops its arguments (stage 14) */
typedef int __stdcall code_com();
/* Windows types in imported functions' prototypes (stage 14) */
#ifndef _WINDEF_
typedef uint32_t DWORD;
typedef void *HCURSOR;
typedef void *HWND;
typedef int BOOL;
#endif
typedef uint32_t uint3; /* only appears as (uint)(uint3)x * 0x100, where the top byte drops out anyway */
#ifndef true
#define true 1
#define false 0
#endif
#define CONCAT11(a, b) ((uint16_t)(((uint32_t)(uint8_t)(a) << 8) | (uint8_t)(b)))
#define CONCAT21(a, b) (((uint32_t)(uint16_t)(a) << 8) | (uint8_t)(b))
#define CONCAT22(a, b) ((uint32_t)(uint16_t)(a) << 16 | (uint16_t)(b))
#define CONCAT44(a, b) ((uint64_t)(uint32_t)(a) << 32 | (uint32_t)(b))
#define CONCAT31(a, b) ((uint32_t)(a) << 8 | (uint8_t)(b))
/* signed overflow of a - b (the x86 OF flag after sub) */
#define SBORROW4(a, b) ((int)(((uint32_t)(a) ^ (uint32_t)(b)) & ((uint32_t)(a) ^ ((uint32_t)(a) - (uint32_t)(b)))) < 0)
#define CONCAT13(a, b) ((uint32_t)(uint8_t)(a) << 24 | ((uint32_t)(b) & 0xFFFFFF))
#ifndef __cplusplus
typedef uint8_t bool;
typedef double float10; /* x87 register value; the original's registers hold doubles exactly (NOTES stage 9) */
/* The runtime's __ftol: truncates the x87 value through a 64-bit integer (fistp qword). */
static __inline long long FTOL(double x) { return (long long)x; }
#define FUN_00405540 ((void (__cdecl *)(void *, int))0x405540)
#define FUN_00405850 ((void (__cdecl *)(void))0x405850)
#define FUN_004058c0 ((void (__cdecl *)(void))0x4058C0)
#define FUN_0042ee20 ((float (__cdecl *)(void *, void *))0x42EE20)
#define FUN_0042f830 ((void (__cdecl *)(void *, int))0x42F830)
#define FUN_00432290 ((void (__cdecl *)(void))0x432290)
#define FUN_00433090 ((int (__cdecl *)(int, int))0x433090)
#define FUN_0045f860 ((void (__cdecl *)(int, int, void *))0x45F860)
#define FUN_0045fbf0 ((void (__cdecl *)(int))0x45FBF0)
#define FUN_00465450 ((void (__cdecl *)(int))0x465450)
#define FUN_0046f1a0 ((void (__cdecl *)(int))0x46F1A0)
#define FUN_0046feb0 ((void (__cdecl *)(int))0x46FEB0)
#define FUN_00474f90 ((void (__cdecl *)(int))0x474F90)
#define FUN_00477290 ((void (__cdecl *)(void))0x477290)
#define cd_PlayTrackWav ((void (__cdecl *)(int))0x4600E0)
#define dbg_DrawText ((void (__cdecl *)(int, void *))0x407A40)
#define snd_SetEAXEnvironment ((void (__cdecl *)(int))0x45D570)
#define snd_SetEAXEffectVolume ((void (__cdecl *)(int))0x45D5A0)
#define snd_SetEAXDecayTime ((void (__cdecl *)(int))0x45D5F0)
#define snd_SetEAXDamping ((void (__cdecl *)(int))0x45D640)
#define vidwall_Open ((void (__cdecl *)(int))0x464D00)
#define orig_map_QueryCell9 ((void (__cdecl *)(void *, void *))0x40EB20)
#define hud_ShowMessage ((void (__cdecl *)(int))0x418290)
#define snd_PlayAt ((void (__cdecl *)(int, void *))0x45F380)
#endif

/* Ghidra's casts between undefined4 and float reinterpret the bits. */
static __inline float U2F(uint32_t u) { union { uint32_t u; float f; } x; x.u = u; return x.f; }
/* the low dword of a double (a double argument the callee reads as a float; stage 14 b3) */
static __inline uint32_t DLO(double d) { union { double d; uint32_t u[2]; } x; x.d = d; return x.u[0]; }
static __inline uint32_t F2U(float f) { union { uint32_t u; float f; } x; x.f = f; return x.u; }

/* MOV4(d, s): Ghidra's plain copy d = s. When both are 4 bytes it is a raw copy (the original's mov),
 * even if the converter typed one side float and the other int. */
#define MOV4(d, s) (sizeof(d) == 4 && sizeof(s) == 4 ? (void)(*(uint32_t *)&(d) = *(uint32_t *)&(s)) : (void)((d) = (s)))
/* FCAST(x): a (float) cast in a function with no fild instruction: an integer's bits seen as a
 * float (MSVC converts integers to floats only with fild). ((x)*0+1)/2 is 0 only for integers. */
/* FILD(x): a (float) cast in a function that has fild: an integer is loaded exactly (fild), held
 * in a double like any x87 register value; a float or double expression is rounded to float. */
#define FILD(x) ((((x) * 0 + 1) / 2 == 0) ? (double)(x) : (double)(float)(x))
#define FCAST(x) ((((x) * 0 + 1) / 2 == 0) ? U2F((uint32_t)(x)) : (float)(x))

/* fabs: the x87 fabs instruction, as in the original. */
#ifdef _MSC_VER
#include <math.h>
#define ABS(x) ((float)fabs(x))
#else
#define ABS(x) __builtin_fabsf(x)
#endif

/* Original functions these handlers call, at their own addresses. */
#define FUN_00474b40 ((int (__cdecl *)(int))0x474B40)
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
#define FUN_00405540 ((void (__cdecl *)(void *, int))0x405540)
#define FUN_00405850 ((void (__cdecl *)(void))0x405850)
#define FUN_004058c0 ((void (__cdecl *)(void))0x4058C0)
#define FUN_0042ee20 ((float (__cdecl *)(void *, void *))0x42EE20)
#define FUN_0042f830 ((void (__cdecl *)(void *, int))0x42F830)
#define FUN_00432290 ((void (__cdecl *)(void))0x432290)
#define FUN_00433090 ((int (__cdecl *)(int, int))0x433090)
#define FUN_0045f860 ((void (__cdecl *)(int, int, void *))0x45F860)
#define FUN_0045fbf0 ((void (__cdecl *)(int))0x45FBF0)
#define FUN_00465450 ((void (__cdecl *)(int))0x465450)
#define FUN_0046f1a0 ((void (__cdecl *)(int))0x46F1A0)
#define FUN_0046feb0 ((void (__cdecl *)(int))0x46FEB0)
#define FUN_00474f90 ((void (__cdecl *)(int))0x474F90)
#define FUN_00477290 ((void (__cdecl *)(void))0x477290)
#define cd_PlayTrackWav ((void (__cdecl *)(int))0x4600E0)
#define dbg_DrawText ((void (__cdecl *)(int, void *))0x407A40)
#define snd_SetEAXEnvironment ((void (__cdecl *)(int))0x45D570)
#define snd_SetEAXEffectVolume ((void (__cdecl *)(int))0x45D5A0)
#define snd_SetEAXDecayTime ((void (__cdecl *)(int))0x45D5F0)
#define snd_SetEAXDamping ((void (__cdecl *)(int))0x45D640)
#define vidwall_Open ((void (__cdecl *)(int))0x464D00)
#define orig_map_QueryCell9 ((void (__cdecl *)(void *, void *))0x40EB20)
#define hud_ShowMessage ((void (__cdecl *)(int))0x418290)
#define snd_PlayAt ((void (__cdecl *)(int, void *))0x45F380)
#endif
