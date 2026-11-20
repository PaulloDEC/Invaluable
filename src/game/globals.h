/* Invaluable - the original game's global variables, at their fixed addresses in go_start.exe.
 *
 * While decompiled functions run inside the original game (hook phase), they must read and
 * write the game's own data, so every global is accessed at its original address.
 * At cut-over (plan stage 19) these become ordinary C definitions.
 *
 * Naming: g_<name>, matching the labels in the Ghidra project. Addresses are virtual
 * addresses in go_start.exe (image base 0x400000).
 */
#ifndef INV_GLOBALS_H
#define INV_GLOBALS_H

#include <stdint.h>

/* A scalar global of the given type at a fixed address. */
#define GVAR(type, addr) (*(type *)(uintptr_t)(addr))
/* An array global: evaluates to a pointer to its first element. */
#define GARR(type, addr) ((type *)(uintptr_t)(addr))

/* --- frontend: hiscores and saves (fe module) --- */
#define g_hiscoreTable  GARR(uint8_t, 0x49D8E0) /* 100 records x 8 bytes; misc\hiscores.dta (800 bytes) */
#define g_saveSlots     GARR(uint8_t, 0x49D698) /* 8 records x 0x2C bytes; misc\savegame.dta (352 bytes) */

/* --- core: maths (math module) --- */
#define g_sinTable      GARR(float, 0x1F69C20)  /* sin by 16-bit angle (65536 steps per turn) */
#define g_cosTable      GARR(float, 0x2129C80)  /* cos by 16-bit angle */
#define g_rotTmpA       GVAR(float, 0x1F69BFC)  /* scratch used by the vec_Rotate functions */
#define g_rotTmpB       GVAR(float, 0x1F69C04)
#define g_rotAngleX     GVAR(uint16_t, 0x1F69BF6)
#define g_rotAngleY     GVAR(uint16_t, 0x1F69BF8)
#define g_rotAngleZ     GVAR(uint16_t, 0x1F69C00)
#define k_angleToRad    GVAR(float, 0x4872A8)   /* 2*pi/65536 */
#define k_radToAngle    GVAR(double, 0x4872D0)  /* 65536/(2*pi) = 10430.3779296875 */
#define k_minusQuarter  GVAR(double, 0x4872D8)  /* -16384.0 (a quarter turn) */

/* --- core: memory (a 9,000,000-byte bump allocator starting at 0x1297E60) --- */
#define MEM_HEAP_SIZE   9000000
#define g_memHeap       GARR(uint8_t, 0x1297E60)
#define g_memPtr        GVAR(uint8_t *, 0x1B2F444)  /* next free byte */
#define g_memUsed       GVAR(int, 0x1297D20)        /* bytes allocated */
#define g_memLastAlloc  GVAR(int, 0x1B2F474)        /* size of the latest allocation */
#define g_memTableA     GARR(uint8_t *, 0x1B31660)  /* 2000 pointers, reset to the heap start */
#define g_memTableB     GARR(uint8_t *, 0x1B2F620)  /* 2000 pointers, reset to the heap start */
#define g_memStatusText GARR(char, 0x1D14420)       /* "Malloc Used ..." / message box text */

/* --- core: files and the master.bdf archive --- */
#define g_hwnd          GVAR(void *, 0x1297D28)     /* main window (HWND) */
#define g_driveLetter   GVAR(char, 0x1297D2C)       /* replaces the '.' of ".\bdf\master.dta" */
#define g_missingText   GARR(char, 0x1E6ADE0)       /* "Missing File <name>" */
#define g_fileSize      GVAR(int, 0x1E4AD9C)        /* size of the file or entry last read */
#define g_loadedSize    GVAR(int, 0x129787C)        /* size of the last res_LoadFile result */
#define g_bdfIndexOpen  GVAR(uint8_t, 0x4CF314)
#define g_bdfPath       GARR(char, 0x1F55D00)
#define g_bdfFile       GVAR(void *, 0x1F55CF4)     /* game-runtime FILE * (see bdf_LoadEntry) */
#define g_bdfHeader     GVAR(int, 0x1F55CF0)
#define g_bdfCount      GVAR(int, 0x1F55CF8)
#define g_bdfPoolSize   GVAR(int, 0x1F312E0)
#define g_bdfNameOffs   GARR(int, 0x1F276A0)        /* per entry: offset of its name in the pool */
#define g_bdfOffsets    GARR(int, 0x1F5FA40)        /* per entry: offset in master.bdf */
#define g_bdfSizes      GARR(int, 0x1F55E00)        /* per entry: size in bytes */
#define g_bdfNamePool   GARR(char, 0x1F31300)

/* --- core: language strings, timing, random numbers, demos --- */
#define g_strOffsets    GARR(int, 0x1E37980)
#define g_strPool       GARR(char, 0x1E3A860)
#define g_timeA         GVAR(uint32_t, 0x1EE2EC4)   /* timeGetTime() samples */
#define g_timeB         GVAR(uint32_t, 0x1F07160)
#define g_rngTable      GARR(uint16_t, 0x1E46BC0)   /* misc\table2.rnd: 8192 random words */
#define g_rngIndex      GVAR(uint32_t, 0x1EE2ECC)   /* advances on every rng_Next */
#define g_rngIndexDemo  GVAR(uint32_t, 0x1EE2EC0)   /* used instead while a demo plays */
#define g_demoMode      GVAR(int, 0x49B834)
#define g_demoNumber    GVAR(int, 0x5320C8)
#define g_demoTick      GVAR(uint32_t, 0x531A44)   /* ticks recorded or played; saved as the first word */
#define g_demoLength16  GVAR(uint16_t, 0x531A48)
#define g_demoPath      GARR(char, 0x1EE2AC0)
#define g_demoBuffer    GARR(uint8_t, 0x1EB15A0)    /* 200,000 bytes; first word = length */
#define DEMO_FILE_SIZE  200000

#endif
