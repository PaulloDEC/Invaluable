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

/* --- core: camera and projection (math module) --- */
#define g_screenW       GVAR(float, 0x49B7B8)
#define g_screenH       GVAR(float, 0x49B7BC)
#define g_viewCentreX   GVAR(float, 0x20A9C4C)  /* screen width / 2 */
#define g_viewCentreY   GVAR(float, 0x20A9C38)  /* screen height / 2 */
/* Per-depth screen scales, indexed by round(view z) + 0xFFFF (clamped to 0xD11F..0x12EDF). */
#define g_projScale     GARR(float, 0x1FA9C40)  /* from the screen width; used for both axes */
#define g_projScaleY    GARR(float, 0x2029C40)  /* from the screen height; built but apparently unused */
#define g_projScale640  GARR(float, 0x20A9C60)  /* for a fixed 640x480 screen */
#define g_camPos        GARR(float, 0x20A9C40)  /* x, y, z */
#define g_camAngles     GARR(short, 0x1F69BF0)  /* x, y, z (after shake) */
#define g_camViewAngles GARR(uint16_t, 0x2129C60) /* ~g_camAngles: x, y, z */
#define g_camShakeOn    GVAR(int, 0x5320C4)
#define g_camShake      GVAR(float, 0x5320C0)
#define g_camCosX       GVAR(float, 0x1F69BA0)  /* cos/sin of the view angles, cached */
#define g_camCosZ       GVAR(float, 0x1F69BA4)
#define g_camCosY       GVAR(float, 0x1F69BA8)
#define g_camSinY       GVAR(float, 0x1F69BAC)
#define g_camSinZ       GVAR(float, 0x1F69BB0)
#define g_camSinX       GVAR(float, 0x1F69BE8)
#define g_camMatrix     GARR(float, 0x1F69BC0)  /* transposed mat3_FromAngles(g_camAngles) */
#define k_360           GVAR(float, 0x4872B4)
#define k_1over65536    GVAR(float, 0x4872B8)
#define k_degToRad      GVAR(float, 0x4872BC)
#define k_minus1        GVAR(float, 0x4872C4)
#define k_1over320      GVAR(float, 0x4872C8)   /* 0.003125 */
#define k_half          GVAR(float, 0x4872E0)
#define k_projNear      GVAR(float, 0x4872E4)   /* 1.4 */
#define k_minus320      GVAR(float, 0x4872E8)
#define k_minus240      GVAR(float, 0x4872EC)

/* --- core: terrain height lookup --- */
#define g_heightMap     GVAR(uint8_t *, 0x1E1A37C) /* 256x256 heights */
#define g_heightQueryX  GVAR(int, 0x4CF278)        /* 9-bit fixed point (0x200 per cell) */
#define g_heightQueryZ  GVAR(int, 0x4CF27C)
#define g_heightResult  GVAR(int, 0x4CF284)        /* height * 32 */

/* --- core: language file, colour remapping --- */
#define g_strTable2     GARR(uint8_t, 0x1E398C0)   /* second block of the .lbf file (4000 bytes) */
#define g_colourMapA    GARR(uint16_t, 0x1EE5CC0)
#define g_colourMapB    GARR(uint16_t, 0x1F07180)
#define g_colourMapBits GVAR(uint16_t, 0x1F070B0)

/* --- core: config.txt --- */
#define g_configW       GVAR(float, 0x49B7C0)  /* configured screen size (DisplayScreenXres/Yres) */
#define g_configH       GVAR(float, 0x49B7C4)
#define g_cfgText       GARR(char, 0x11D9020)  /* the loaded config.txt, upper-cased */
#define g_cfgLine       GVAR(int, 0x11C0D20)   /* line counter used while searching */
#define g_cfgComments   GVAR(int, 0x11D8EE4)   /* '*' comment counter (never reset) */
#define g_cfgValue      GARR(char, 0x1B33680)  /* value text of the last key found */
#define g_d3dDarkType   GVAR(int, 0x1185D98)
#define g_snd3dProvider GARR(char, 0x11C17E0)  /* 3D_Sound_Provider name */

/* --- core: images and text --- */
#define g_pcxWorkBuffer GARR(uint8_t, 0x1E6AF20) /* default buffer for the compressed data */
#define g_pcxHeader     GARR(uint8_t, 0x1F070E0) /* 128-byte PCX header of the last image */
#define g_pcxWidth      GVAR(uint16_t, 0x49B828)
#define g_pcxHeight     GVAR(uint16_t, 0x49B82C)
#define g_fxFileTable   GARR(const char *, 0x49B838) /* per-language fx.bdf paths */
#define g_language      GVAR(int, 0x531A4C)
#define g_txtString     GVAR(const char *, 0x1B2F470) /* txt_DrawString arguments for txt_Render */
#define g_txtX          GVAR(short, 0x129785C)
#define g_txtY          GVAR(short, 0x129785E)
#define g_txtColour     GVAR(short, 0x1B31628)
#define g_fontPixels    GARR(uint8_t, 0x1E9B540)  /* gamefont.pcx pixels */
#define g_fontPixelsPtr GVAR(uint8_t *, 0x12976CC)
#define g_fontPalette   GARR(uint8_t, 0x1F271A0)
#define g_fontColourTables GARR(uint16_t, 0x1EAB580) /* red, green, blue tables, 4096 entries each */
#define k_font0         GVAR(float, 0x487398)   /* 0.0 */
#define k_font32        GVAR(float, 0x48739C)
#define k_font0165      GVAR(double, 0x4873A0)  /* 0.165 */
#define k_font31        GVAR(float, 0x4873A8)
#define k_font1over31   GVAR(double, 0x4873B0)
#define k_fontMinus1    GVAR(float, 0x4873B8)
#define k_font128       GVAR(float, 0x4873BC)

/* --- rnd: model list (rnd_models.c) --- */
#define g_mdlListPath   GARR(char, 0x216BC40)    /* "tmd\models.dta" (upper-cased in place when loaded) */
#define g_mdlPath       GARR(char, 0x4A3BA8)     /* "TMD\12345678.9AB" path buffer */
#define g_levelNames    GARR(char, 0x4A2388)     /* 6 bytes per level: "CAVE1", "CITY1", ... */
#define g_demoNumber16  GVAR(uint16_t, 0x5320C8) /* = g_demoNumber: the current level number */
#define g_mdlList       GARR(uint8_t, 0x1214F40) /* models.dta records, 18 bytes each */
#define g_mdlCount      GVAR(short, 0x121EF40)
#define g_mdlCountType0 GVAR(short, 0x121EF44)
#define g_mdlCountType1 GVAR(short, 0x121EF48)
#define g_mdlCountType2 GVAR(short, 0x121EF4C)
#define g_mdlBytesLoaded GVAR(int, 0x546508)
#define g_mdlIndexById  GARR(short, 0x121DF40)   /* model id -> record index */
#define g_cldList       GARR(uint8_t *, 0x123F760) /* model id -> collision entries (or -1) */
#define g_cldCounts     GARR(uint8_t, 0x123EF60) /* model id -> number of collision entries */
#define g_cldTotal      GVAR(short, 0x1241760)
#define g_cldNext       GVAR(uint8_t *, 0x121EF50)
#define g_cldData       GARR(uint8_t, 0x121EF60)
#define g_sprList       GARR(uint8_t *, 0x1246F80) /* model id -> sprite/light entries (or -1) */
#define g_sprCounts     GARR(uint8_t, 0x1246780)
#define g_sprTotal      GVAR(short, 0x1248F80)
#define g_sprNext       GVAR(uint8_t *, 0x1241764)
#define g_sprData       GARR(uint8_t, 0x1241780)

/* --- rnd: TMD parser --- */
#define g_tmdFile       GARR(uint8_t, 0x536AE0)    /* the TMD file as loaded */
#define g_tmdObject     GARR(uint8_t, 0x536AEC)    /* its first object table entry */
#define g_tmdVertTop    GVAR(uintptr_t, 0x536AEC)  /* offsets, made absolute on load */
#define g_tmdNVerts     GVAR(int, 0x536AF0)
#define g_tmdNormalTop  GVAR(uintptr_t, 0x536AF4)
#define g_tmdNNormals   GVAR(int, 0x536AF8)
#define g_tmdPrimTop    GVAR(uintptr_t, 0x536AFC)
#define g_tmdNPrims     GVAR(int, 0x536B00)
#define g_tmdOut        GARR(uint8_t, 0x11F0540)   /* converted model is built here, then copied */
#define g_tmdLastModel  GVAR(void *, 0x1214F30)
#define g_modelData     GARR(void *, 0x1B2F620)    /* model id -> converted model (= g_memTableB) */
#define g_modelExtent   GARR(float, 0x1B2D320)     /* model id -> largest |coordinate| */
#define k_tmdVertScaleX GVAR(double, 0x216B874)    /* 4/9 */
#define k_tmdVertScaleY GVAR(double, 0x216B86C)
#define k_tmdVertScaleZ GVAR(double, 0x216B864)
#define k_tmdNormScaleX GVAR(float, 0x216B858)     /* 1/4096 */
#define k_tmdNormScaleY GVAR(float, 0x216B85C)
#define k_tmdNormScaleZ GVAR(float, 0x216B860)
#define k_tmdUVScale    GVAR(float, 0x216B7F0)     /* 1/256 (the original has one copy per use, all equal) */
#define k_tmdThird      GVAR(float, 0x216B7D8)     /* 1/3 */
#define k_tmdNudge      GVAR(float, 0x216B7B8)     /* 1/512 */
#define k_tmdChromeVertX GVAR(double, 0x216B8A4)   /* chrome parser's copies: x, y, z at 8-byte steps */
#define k_tmdChromeNormX GVAR(float, 0x216B898)    /* x, y, z at 4-byte steps */
#define k_tmdType2VertX GVAR(double, 0x216B8C8)
#define k_tmdType2NormX GVAR(float, 0x216B8BC)
#define g_chromePrimKind GARR(uint8_t, 0x1248FA0)  /* per TMD primitive: 1 smooth textured, 2 flat textured, 0 other */
#define g_chromeNormal  GARR(uint32_t, 0x1274400)  /* last normal seen (left over from a removed loop) */
#define g_modelDataS    GARR(void *, 0x1B31660)    /* model id -> "D3DS" vertex/normal data (= g_memTableA) */
#define g_strApplyingChrome      GARR(char, 0x216BC30)
#define g_strApplyingChromeVerts GARR(char, 0x216BBD0)
#define g_strApplyingChromeNorms GARR(char, 0x216BBF0)
#define g_strApplyingChromePrims GARR(char, 0x216BC10)
/* --- scr: script interpreter (scr_vm.c) --- */
#define g_scriptPC      GVAR(uint16_t *, 0x1B358CC)
#define g_scriptOpFlag  GVAR(uint32_t, 0x1BC028C)  /* bit 15 of the current opcode */
#define g_scriptYield   GVAR(int, 0x1BC0260)       /* set by a handler to end the turn */
#define g_scriptState   GVAR(uint8_t *, 0x1BB6E44) /* current object's state block */
#define g_scriptObj     GVAR(uint8_t *, 0x1B89154) /* current object */
typedef void (*ScrOpFn)(void);
#define g_scriptOpTable GARR(ScrOpFn, 0x1C0A700)  /* 440 handlers */
#endif
