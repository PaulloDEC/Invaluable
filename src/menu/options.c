/* Invaluable - the options menus (invaluable.exe only).
 *
 * The game's options loop (0x429560) runs one page at a time: page 0x1C2BFCC, each with a draw
 * function and an input function (docs/OPTIONS_MENUS.md). invaluable.exe sends page 0's two calls
 * (0x4297E5 draw, 0x4297EA input) here, and shows either the Options page (with the new Display
 * Options entry) or the new Display Options page, which the loop still knows as page 0.
 *
 * Pages are drawn as the originals are: txt_DrawString on the 640x480 menu screen, the title
 * centred, entries 20 pixels apart, the selected one in the cycling highlight colour.
 */
#include <windows.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include "game/game.h"
#include "gfx/ddgl.h"
#include "input/dinput_sdl.h"
#include "hook/log.h"
#include "menu/options.h"

void interp_enable(int on);          /* gfx/interp.c */
void interp_set_max_fps(int max_fps);
void hud2d_enable(int on);           /* gfx/hud2d.c */

#define G(type, a) (*(volatile type *)(a))
#define PAGE G(int, 0x1C2BFCC)          /* the loop's page */
#define SEL G(int, 0x1C6C64C)           /* the selected entry, from 1 */
#define PRESS G(unsigned, 0x1C73420)    /* this pass's presses (fn_004252d0) */
#define LEAVE G(int, 0x532060)          /* set: leave the options */
#define ALIGN G(BYTE, 0x12978C8)        /* the font: 3 the large one (titles, the Options page), 0 the small one.
                                           Text running past the right edge wraps to the next line,
                                           so long text near the bottom writes past the screen. */
#define TXTFLAG G(BYTE, 0x1297862)
#define COL_SEL ((short)G(int, 0x49D4A8))
#define COL_NORM ((short)G(int, 0x49D4AC))
#define COL_GREY ((short)G(int, 0x49D4B0))
#define COL_TITLE ((short)G(int, 0x49D4B4))
#define REPEAT1 G(int, 0x49D4EC)        /* left/right repeat delays, ms */
#define REPEAT2 G(int, 0x49D4F4)

#define P_UP 1
#define P_DOWN 2
#define P_RIGHT 0x10                    /* also select */
#define P_LEFT 0x20
#define P_ESC 0x40

typedef int (__cdecl *BOOLFN)(void);
#define SOUND_ON() (((BOOLFN)0x45DFC0)() & 0xFF) /* the Audio Options entry is greyed without sound */

static char g_ini[MAX_PATH];
static int g_sub;      /* 0 the Options page, 1 Display Options */
static int g_leftTo;   /* the page the Options page last went to (to select its entry on return) */

/* ---- settings ---------------------------------------------------------------------------- */

typedef struct {
    const char *label;
    const char *section, *key;    /* in invaluable.ini */
    int nvals;
    const int *vals;              /* the values written */
    const char *const *names;     /* shown for each value */
    int live;                     /* 1: applied at once; 0: after a restart */
    int def;                      /* default value */
    int cur;                      /* index into vals */
} Opt;

static const int v_scaling[] = { 2, 1, 0 };
static const char *const n_scaling[] = { "SHARP", "SMOOTH", "SHARP PIXELS" };
static const int v_onoff[] = { 1, 0 };
static const char *const n_onoff[] = { "ON", "OFF" };
static const int v_window[] = { 0, 1 };
static const char *const n_window[] = { "FULLSCREEN", "WINDOWED" };
static const int v_fps[] = { 0, 30, 60, 120, 144, 165, 240 };
static const char *const n_fps[] = { "OFF", "30", "60", "120", "144", "165", "240" };
static const int v_aa[] = { 0, 2, 4, 8, 100 };     /* 100: supersampling (scale 2, no msaa) */
static const char *const n_aa[] = { "OFF", "2X", "4X", "8X", "SUPERSAMPLING" };
static const int v_filter[] = { 0, 2, 3, 1 };
static const char *const n_filter[] = { "AS THE GAME ASKS", "SMOOTH", "ANISOTROPIC", "SHARP PIXELS" };
static const int v_persp[] = { 0, 1 };             /* 0 original, 1 screen */
static const char *const n_persp[] = { "ORIGINAL", "WIDE" };
static const int v_aspect[] = { 1, 0 };
static const char *const n_aspect[] = { "4 BY 3", "STRETCHED" };
static int v_bright[31];
static char n_brightbuf[31][8];
static const char *n_bright[31];
static int v_res[24];
static char n_resbuf[24][16];
static const char *n_res[24];

enum { O_SCALING, O_RES, O_WINDOW, O_VSYNC, O_FPS, O_SMOOTH, O_AA, O_FILTER, O_PERSP, O_ASPECT, O_BRIGHT,
       O_SCAN, O_INTRO, O_COUNT };

static Opt g_opt[O_COUNT] = {
    { "MENU SCALING", "gfx", "smooth_2d", 3, v_scaling, n_scaling, 1, 2, 0 },
    { "RESOLUTION", "gfx", "resolution", 0, v_res, n_res, 0, 0, 0 },
    { "DISPLAY", "window", "windowed", 2, v_window, n_window, 1, 0, 0 },
    { "VSYNC", "gfx", "vsync", 2, v_onoff, n_onoff, 1, 1, 0 },
    { "FRAME RATE LIMIT", "gfx", "max_fps", 7, v_fps, n_fps, 1, 0, 0 },
    { "MOTION SMOOTHING", "gfx", "interpolate", 2, v_onoff, n_onoff, 1, 1, 0 },
    { "ANTI ALIASING", "gfx", "msaa", 5, v_aa, n_aa, 0, 0, 0 },
    { "TEXTURES", "gfx", "filter", 4, v_filter, n_filter, 1, 0, 0 },
    { "PERSPECTIVE", "gfx", "perspective", 2, v_persp, n_persp, 0, 0, 0 },
    { "MENUS AND HUD", "gfx", "keep_2d_aspect", 2, v_aspect, n_aspect, 1, 1, 0 },
    { "BRIGHTNESS", "gfx", "brightness", 31, v_bright, n_bright, 1, 100, 0 },
    { "MOVIE SCANLINES", "gfx", "movie_scanlines", 2, v_onoff, n_onoff, 1, 0, 0 },
    { "INTRO MOVIES", "gfx", "intro_movies", 2, v_onoff, n_onoff, 1, 1, 0 },
};

static int index_of(const Opt *o, int v)
{
    int i;
    for (i = 0; i < o->nvals; i++)
        if (o->vals[i] == v)
            return i;
    return -1;
}

/* Resolutions: auto (the screen or the window), then common sizes up to the screen's. The ini
 * holds "auto", "registry" or "WxH"; here they are numbered: 0 auto, W * 10000 + H otherwise. */
static void build_resolutions(void)
{
    static const int sizes[][2] = { { 1024, 768 }, { 1280, 720 }, { 1280, 960 }, { 1366, 768 }, { 1600, 900 },
                                    { 1600, 1200 }, { 1920, 1080 }, { 1920, 1200 }, { 2560, 1080 },
                                    { 2560, 1440 }, { 2560, 1600 }, { 3440, 1440 }, { 3840, 1600 },
                                    { 3840, 2160 }, { 5120, 1440 }, { 5120, 2160 } };
    int sw = GetSystemMetrics(SM_CXSCREEN), sh = GetSystemMetrics(SM_CYSCREEN), n = 0;
    DEVMODEA dm;
    size_t i;
    memset(&dm, 0, sizeof dm);
    dm.dmSize = sizeof dm;
    if (EnumDisplaySettingsA(NULL, ENUM_CURRENT_SETTINGS, &dm)) { /* the real size, not DPI-scaled */
        sw = (int)dm.dmPelsWidth;
        sh = (int)dm.dmPelsHeight;
    }
    v_res[n] = 0;
    n_res[n++] = "AUTO";
    for (i = 0; i < sizeof sizes / sizeof sizes[0] && n < 23; i++) {
        if (sizes[i][0] > sw || sizes[i][1] > sh)
            continue;
        v_res[n] = sizes[i][0] * 10000 + sizes[i][1];
        snprintf(n_resbuf[n], sizeof n_resbuf[n], "%dX%d", sizes[i][0], sizes[i][1]);
        n_res[n] = n_resbuf[n];
        n++;
    }
    g_opt[O_RES].nvals = n;
}

static int read_res(void)
{
    char v[32];
    int w, h, k;
    GetPrivateProfileStringA("gfx", "resolution", "auto", v, sizeof v, g_ini);
    if (sscanf(v, "%dx%d", &w, &h) == 2 || sscanf(v, "%dX%d", &w, &h) == 2) {
        k = index_of(&g_opt[O_RES], w * 10000 + h);
        if (k < 0 && g_opt[O_RES].nvals < 23) { /* a size not in the list: add it */
            k = g_opt[O_RES].nvals++;
            v_res[k] = w * 10000 + h;
            snprintf(n_resbuf[k], sizeof n_resbuf[k], "%dX%d", w, h);
            n_res[k] = n_resbuf[k];
        }
        return k < 0 ? 0 : k;
    }
    return 0;
}

static void load_settings(void)
{
    int i, v;
    char s[32];
    for (i = 0; i < 31; i++) {
        v_bright[i] = 50 + i * 5;
        snprintf(n_brightbuf[i], sizeof n_brightbuf[i], "%d", v_bright[i]);
        n_bright[i] = n_brightbuf[i];
    }
    build_resolutions();
    for (i = 0; i < O_COUNT; i++) {
        Opt *o = &g_opt[i];
        if (i == O_RES) {
            o->cur = read_res();
            continue;
        }
        if (i == O_PERSP) {
            GetPrivateProfileStringA("gfx", "perspective", "original", s, sizeof s, g_ini);
            o->cur = _stricmp(s, "screen") == 0 ? 1 : 0;
            continue;
        }
        if (i == O_AA) {
            v = (int)GetPrivateProfileIntA("gfx", "scale", 1, g_ini) >= 2 ? 100
                : (int)GetPrivateProfileIntA("gfx", "msaa", 0, g_ini);
            o->cur = index_of(o, v);
        } else if (i == O_WINDOW) {
            o->cur = in_is_fullscreen() ? 0 : 1;
            continue;
        } else {
            v = (int)GetPrivateProfileIntA(o->section, o->key, o->def, g_ini);
            o->cur = index_of(o, v);
            if (o->cur < 0 && i == O_FPS) { /* a cap not in the list: the nearest above */
                int k;
                for (k = 1; k < o->nvals && o->vals[k] < v; k++)
                    ;
                o->cur = k < o->nvals ? k : o->nvals - 1;
            }
        }
        if (o->cur < 0)
            o->cur = index_of(o, o->def) < 0 ? 0 : index_of(o, o->def);
    }
}

static void write_int(const char *section, const char *key, int v)
{
    char s[16];
    snprintf(s, sizeof s, "%d", v);
    WritePrivateProfileStringA(section, key, s, g_ini);
}

/* A setting changed: written to invaluable.ini and, where it can be, applied at once. */
static void apply(int i)
{
    Opt *o = &g_opt[i];
    int v = o->vals[o->cur];
    char s[32];
    switch (i) {
    case O_RES:
        if (v == 0)
            strcpy(s, "auto");
        else
            snprintf(s, sizeof s, "%dx%d", v / 10000, v % 10000);
        WritePrivateProfileStringA("gfx", "resolution", s, g_ini);
        break;
    case O_PERSP:
        WritePrivateProfileStringA("gfx", "perspective", v ? "screen" : "original", g_ini);
        break;
    case O_AA:
        write_int("gfx", "msaa", v == 100 ? 0 : v);
        write_int("gfx", "scale", v == 100 ? 2 : 1);
        break;
    case O_WINDOW:
        write_int("window", "windowed", v);
        in_set_fullscreen(!v);
        break;
    case O_FPS:
        write_int("gfx", "max_fps", v);
        write_int("gfx", "fps_limit", v);
        gl_set_option("fps_limit", v);
        interp_set_max_fps(v);
        break;
    case O_SMOOTH:
        write_int(o->section, o->key, v);
        interp_enable(v);
        break;
    case O_ASPECT:
        write_int(o->section, o->key, v);
        gl_set_option("keep_2d_aspect", v);
        hud2d_enable(v);
        break;
    case O_INTRO:
        write_int(o->section, o->key, v); /* read by invaluable.exe's movie wrappers */
        break;
    default:
        write_int(o->section, o->key, v);
        gl_set_option(o->key, v);
        break;
    }
}

/* [gfx] intro_movies=0: the Rage logo and intro movies at start-up are skipped (host.c). */
int menu_intro_movies(void)
{
    return g_opt[O_INTRO].vals[g_opt[O_INTRO].cur];
}

/* ---- the Options page ------------------------------------------------------------------------ */

/* entries: 1 Graphics (the game's Video page), 2 Display (new), 3 Audio, 4 Controls, 5 Back */
static const char *top_label(int n)
{
    switch (n) {
    case 1: return "GRAPHICS OPTIONS";
    case 2: return "DISPLAY OPTIONS";
    case 3: return str_Get(0xB6); /* AUDIO OPTIONS */
    case 4: return str_Get(0xB7); /* CONTROL OPTIONS */
    default: return str_Get(0xB9); /* BACK */
    }
}

static void __cdecl top_draw(void)
{
    int n;
    if (g_leftTo) { /* back from a page: select its entry */
        SEL = g_leftTo == 1 ? 1 : g_leftTo == 2 ? 3 : g_leftTo == 3 ? 4 : SEL;
        g_leftTo = 0;
    }
    ALIGN = 3;
    txt_DrawString(str_Get(0xB0), 200, 0xA0, COL_TITLE); /* OPTIONS */
    for (n = 1; n <= 5; n++) {
        short c = SEL == n ? COL_SEL : COL_NORM;
        if (n == 3 && !SOUND_ON())
            c = COL_GREY;
        ALIGN = 3;
        txt_DrawString(top_label(n), 200, (short)(0xC0 + (n - 1) * 0x20), c);
    }
}

static void __cdecl top_input(void)
{
    unsigned p = PRESS;
    if (SEL < 1 || SEL > 5)
        SEL = 1;
    if (p & P_UP) {
        SEL = SEL == 1 ? 5 : SEL - 1;
        if (SEL == 3 && !SOUND_ON())
            SEL = 2;
    }
    if (p & P_DOWN) {
        SEL = SEL == 5 ? 1 : SEL + 1;
        if (SEL == 3 && !SOUND_ON())
            SEL = 4;
    }
    if (p & P_RIGHT) { /* select */
        switch (SEL) {
        case 1: PAGE = 1; g_leftTo = 1; SEL = 1; break;
        case 2: load_settings(); g_sub = 1; SEL = 1; break; /* (re-read: F11 may have changed the window) */
        case 3: PAGE = 2; g_leftTo = 2; SEL = 1; break;
        case 4: PAGE = 3; g_leftTo = 3; SEL = 1; break;
        default: LEAVE = 1; SEL = 3; break;
        }
    }
    if (p & P_ESC) {
        SEL = 3;
        LEAVE = 1;
    }
}

/* ---- Display Options ------------------------------------------------------------------------ */

#define D_BACK (O_COUNT + 1)

static void __cdecl display_draw(void)
{
    char line[96];
    int i;
    ALIGN = 3;
    txt_DrawString("DISPLAY OPTIONS", 200, 0x78, COL_TITLE);
    for (i = 0; i < O_COUNT; i++) {
        const Opt *o = &g_opt[i];
        snprintf(line, sizeof line, "%s  %s", o->label, o->nvals ? o->names[o->cur] : "");
        ALIGN = 0;
        TXTFLAG = 1;
        txt_DrawString(line, 200, (short)(0xA0 + i * 0x14), SEL == i + 1 ? COL_SEL : COL_NORM);
    }
    ALIGN = 0;
    txt_DrawString(str_Get(0xB9), 200, (short)(0xA0 + O_COUNT * 0x14), SEL == D_BACK ? COL_SEL : COL_NORM);
    if (SEL >= 1 && SEL <= O_COUNT && !g_opt[SEL - 1].live) {
        ALIGN = 0; /* the small font, short: it must not wrap */
        txt_DrawString("APPLIES AFTER A RESTART", 200, (short)(0xA0 + (O_COUNT + 1) * 0x14 + 8), COL_TITLE);
    }
}

static void __cdecl display_input(void)
{
    unsigned p = PRESS;
    REPEAT1 = 200;
    REPEAT2 = 500;
    if (SEL < 1 || SEL > D_BACK)
        SEL = 1;
    if (SEL == O_BRIGHT + 1) { /* a slider: quick repeat, as the original sliders */
        REPEAT1 = 60;
        REPEAT2 = 60;
    }
    if (p & P_UP)
        SEL = SEL == 1 ? D_BACK : SEL - 1;
    if (p & P_DOWN)
        SEL = SEL == D_BACK ? 1 : SEL + 1;
    if (SEL == D_BACK) {
        if (p & P_RIGHT) {
            g_sub = 0;
            SEL = 2;
        }
    } else if (p & (P_RIGHT | P_LEFT)) {
        Opt *o = &g_opt[SEL - 1];
        if (o->nvals > 0) {
            int slider = SEL == O_BRIGHT + 1;
            if (p & P_RIGHT)
                o->cur = o->cur + 1 < o->nvals ? o->cur + 1 : (slider ? o->cur : 0);
            else
                o->cur = o->cur > 0 ? o->cur - 1 : (slider ? 0 : o->nvals - 1);
            apply(SEL - 1);
        }
    }
    if (p & P_ESC) {
        g_sub = 0;
        SEL = 2;
        PRESS = p & ~P_ESC;
    }
}

/* ---- simple pages: a title and entries, in the original pages' style ------------------------ */

static void title(const char *t, short y)
{
    ALIGN = 3;
    txt_DrawString(t, 200, y, COL_TITLE);
}

static void entry(int n, const char *text, int grey, short y)
{
    ALIGN = 0;
    TXTFLAG = 1;
    txt_DrawString(text, 200, y, grey ? COL_GREY : SEL == n ? COL_SEL : COL_NORM);
}

/* up/down over entries 1..count, skipping greyed ones */
static void move(unsigned p, int count, const int *grey)
{
    int k;
    if (SEL < 1 || SEL > count)
        SEL = 1;
    for (k = 0; k < count && (p & (P_UP | P_DOWN)); k++) {
        if (p & P_UP)
            SEL = SEL == 1 ? count : SEL - 1;
        else
            SEL = SEL == count ? 1 : SEL + 1;
        if (!grey || !grey[SEL])
            break;
    }
}

static int toggle(volatile int *v) { *v = !*v; return *v; }

/* ---- Graphics Options (the game's Video Options, page 1) ---------------------------------- */
/* Gore, Lensflare, Corona, Shadows, Video Texturing, Bumpmapping, Detail Level: the same variables
   and strings as 0x426BE0 / 0x427330. Mipmapping, the three gamma entries and Frame Locking are
   gone (texture filtering and brightness are on Display Options; Frame Locking is always off). */
#define GORE G(int, 0x49B808)
#define CENSORED G(int, 0x5320E4)
#define LENSFLARE G(int, 0x49B810)
#define CORONA G(int, 0x49B814)
#define SHADOWS G(int, 0x536A5C)
#define VIDTEX G(int, 0x4A2D84)
#define BUMP G(int, 0x4A2D88)
#define DETAIL G(int, 0x536AD8)
#define BUMP_OK() (((BOOLFN)0x45D120)() & 0xFF)

static void __cdecl gfx_draw(void)
{
    title("GRAPHICS OPTIONS", 0x78);
    entry(1, str_Get(GORE ? 0xBE : 0xBF), CENSORED != 0, 0xA0);
    entry(2, str_Get(LENSFLARE ? 0xC2 : 0xC3), 0, 0xB4);
    entry(3, str_Get(CORONA ? 0xC4 : 0xC5), 0, 0xC8);
    entry(4, str_Get(0x22E + (SHADOWS ? 1 : 0)), 0, 0xDC);
    entry(5, str_Get(VIDTEX ? 0x232 : 0x233), 0, 0xF0);
    entry(6, str_Get(BUMP && BUMP_OK() ? 0x234 : 0x235), !BUMP_OK(), 0x104);
    entry(7, str_Get(0x236 + (DETAIL >= 0 && DETAIL <= 2 ? DETAIL : 1)), 0, 0x118);
    entry(8, str_Get(0x239), 0, 0x140); /* BACK */
}

static void __cdecl gfx_input(void)
{
    unsigned p = PRESS;
    int grey[9] = { 0 };
    grey[1] = CENSORED != 0;
    grey[6] = !BUMP_OK();
    REPEAT1 = 200;
    REPEAT2 = 500;
    if (!BUMP_OK())
        BUMP = 0;
    if (CENSORED)
        GORE = 0;
    move(p, 8, grey);
    if (p & (P_RIGHT | P_LEFT)) {
        switch (SEL) {
        case 1: if (!CENSORED) toggle(&GORE); break;
        case 2: toggle(&LENSFLARE); break;
        case 3: toggle(&CORONA); break;
        case 4: toggle(&SHADOWS); break;
        case 5: toggle(&VIDTEX); break;
        case 6: if (BUMP_OK()) toggle(&BUMP); break;
        case 7:
            DETAIL = (p & P_RIGHT) ? (DETAIL + 1) % 3 : (DETAIL + 2) % 3;
            break;
        case 8:
            if (p & P_RIGHT) { PAGE = 0; SEL = 1; }
            break;
        }
    }
    if (p & P_ESC) {
        PAGE = 0;
        SEL = 1;
    }
}

/* ---- Audio Options (page 2) ---------------------------------------------------------------- */
/* As 0x4277E0 / 0x427BE0 (the loop copies the settings to 0x49DE88.. before and back after),
   without Speaker Type and Speaker Geometry. */
#define SND_ON G(int, 0x49DE88)
#define SND_3D G(int, 0x49DE8C)
#define VOL_MASTER G(int, 0x49DE90)
#define VOL_MUSIC G(int, 0x4B0F9C)
#define VOL_MASTER_LIVE G(int, 0x4B0F94)
#define SCREEN_BUF (*(BYTE *volatile *)0x536A80) /* the 640x480 menu screen, 16-bit */
#define ART_BUF (*(BYTE *volatile *)0x536A84)    /* the menu graphics */

/* A volume bar as the original draws it: the empty bar, then the filled part, 22 lines. */
static void bar(DWORD at, int percent)
{
    DWORD *dst = (DWORD *)(SCREEN_BUF + at), *src = (DWORD *)(ART_BUF + 0x2B380);
    int y, x, n = percent < 1 ? 1 : percent;
    for (y = 0; y < 22; y++, dst += 0x140, src += 0x140)
        for (x = 0; x < 0x65; x++)
            dst[x] = src[x];
    dst = (DWORD *)(SCREEN_BUF + at + 2);
    src = (DWORD *)(ART_BUF + 0x32180);
    for (y = 0; y < 22; y++, dst += 0x140, src += 0x140)
        for (x = 0; x < n; x++)
            dst[x] = src[x];
}

static void __cdecl audio_draw(void)
{
    title(str_Get(0xB6), 0xA0); /* AUDIO OPTIONS */
    entry(1, str_Get(0x23A), 0, 200);  /* MASTER VOLUME */
    bar(0x43EB8, VOL_MASTER_LIVE);
    entry(2, str_Get(0x23B), 0, 0xF0); /* MUSIC VOLUME */
    bar(0x506B8, VOL_MUSIC);
    entry(3, str_Get((SND_ON ^ 1) + 0x98), 0, 0x118);
    entry(4, str_Get((SND_3D ^ 1) + 0x9A), !SND_ON, 300);
    entry(5, str_Get(0xA3), 0, 0x154); /* BACK */
}

static void __cdecl audio_input(void)
{
    unsigned p = PRESS;
    int grey[6] = { 0 };
    grey[4] = !SND_ON;
    REPEAT1 = 200;
    REPEAT2 = 300;
    if (SEL == 1 || SEL == 2) {
        REPEAT1 = 10;
        REPEAT2 = 10;
    }
    move(p, 5, grey);
    if (p & (P_RIGHT | P_LEFT)) {
        int d = (p & P_RIGHT) ? 5 : -5;
        switch (SEL) {
        case 1:
            if ((d > 0 && VOL_MASTER <= 99) || (d < 0 && VOL_MASTER > 0))
                VOL_MASTER += d;
            break;
        case 2:
            if ((d > 0 && VOL_MUSIC <= 99) || (d < 0 && VOL_MUSIC > 0))
                VOL_MUSIC += d;
            break;
        case 3:
            SND_ON ^= 1;
            if (!SND_ON)
                ((void (__cdecl *)(void))0x45D370)();
            break;
        case 4:
            if (SND_ON)
                SND_3D ^= 1;
            break;
        case 5:
            if (p & P_RIGHT) { PAGE = 0; SEL = 2; }
            break;
        }
    }
    if (VOL_MASTER < VOL_MUSIC)
        VOL_MUSIC = VOL_MASTER;
    if (!SND_ON)
        SND_3D = 0;
    if (p & P_ESC) {
        PAGE = 0;
        SEL = 2;
    }
}

/* ---- Control Options (page 3) -------------------------------------------------------------- */
/* Player 1 Controls, Player 2 Controls, Setup Controllers, Back (Joystick Panel is gone). */

static void __cdecl controls_draw(void)
{
    title(str_Get(0xB7), 0xA0); /* CONTROL OPTIONS */
    G(int, 0x532134) = 0;
    G(int, 0x532094) = 0x1E;
    ALIGN = 3;
    txt_DrawString(str_Get(0xBA), 200, 200, SEL == 1 ? COL_SEL : COL_NORM);
    ALIGN = 3;
    txt_DrawString(str_Get(0xBB), 200, 0xF0, SEL == 2 ? COL_SEL : COL_NORM);
    ALIGN = 3;
    txt_DrawString(str_Get(0xBC), 200, 0x118, SEL == 3 ? COL_SEL : COL_NORM);
    ALIGN = 3;
    txt_DrawString(str_Get(0xB9), 200, 0x140, SEL == 4 ? COL_SEL : COL_NORM);
}

static void __cdecl controls_input(void)
{
    unsigned p = PRESS;
    move(p, 4, NULL);
    if (p & P_RIGHT) {
        switch (SEL) {
        case 1:
        case 2:
            PAGE = SEL == 1 ? 4 : 5;
            SEL = 1;
            PRESS = 0;
            G(int, 0x532134) = 0;
            return;
        case 3: PAGE = 6; SEL = 1; break;
        case 4: PAGE = 0; SEL = 4; break;
        }
    }
    if (p & P_ESC) {
        PAGE = 0;
        SEL = 3;
    }
}

/* ---- Setup Controllers (page 6) ------------------------------------------------------------ */
/* Control style and autofire (new), Rumble (the game's force feedback, 0x49B760, and its strength
   0x49B764), joystick and mouse sensitivity (original controls only). */
#define FF_ON G(int, 0x49B760)
#define FF_GAIN G(int, 0x49B764)
#define FF_OK (G(BYTE, 0x536A48) != 0)
#define JOY_SENS G(int, 0x5319F8)
#define MOUSE_SENS G(int, 0x4A2D60)

static void __cdecl setup_draw(void)
{
    static const char *const gain[] = { "VERY LOW", "LOW", "MEDIUM", "HIGH" };
    char line[64];
    int modern = in_get_modern(), g = FF_GAIN / 2500 - 1;
    title(str_Get(0xBC), 0x78); /* SETUP CONTROLLERS */
    snprintf(line, sizeof line, "CONTROL STYLE  %s", modern ? "MODERN" : "ORIGINAL");
    entry(1, line, 0, 0xA0);
    snprintf(line, sizeof line, "AUTOFIRE  %s", in_get_autofire() ? "ON" : "OFF");
    entry(2, line, !modern, 0xB4);
    snprintf(line, sizeof line, "RUMBLE  %s", FF_ON ? "ON" : "OFF");
    entry(3, line, !FF_OK, 0xC8);
    snprintf(line, sizeof line, "RUMBLE STRENGTH  %s", gain[g < 0 ? 0 : g > 3 ? 3 : g]);
    entry(4, line, !FF_OK || !FF_ON, 0xDC);
    entry(5, str_Get(JOY_SENS == 300 ? 0xD0 : JOY_SENS == 600 ? 0xD1 : 0xCF), modern, 0xF0);
    entry(6, str_Get(0x44C + (MOUSE_SENS >= 0 && MOUSE_SENS <= 4 ? MOUSE_SENS : 2)), modern, 0x104);
    entry(7, str_Get(0xCE), 0, 0x12C); /* BACK */
}

static void __cdecl setup_input(void)
{
    unsigned p = PRESS;
    int modern = in_get_modern();
    int grey[8] = { 0 };
    grey[2] = !modern;
    grey[3] = !FF_OK;
    grey[4] = !FF_OK || !FF_ON;
    grey[5] = grey[6] = modern;
    REPEAT1 = 200;
    REPEAT2 = 500;
    move(p, 7, grey);
    if (p & (P_RIGHT | P_LEFT)) {
        int up = (p & P_RIGHT) != 0;
        switch (SEL) {
        case 1:
            in_set_modern(!modern);
            WritePrivateProfileStringA("input", "controls", !modern ? "modern" : "original", g_ini);
            break;
        case 2:
            if (modern) {
                in_set_autofire(!in_get_autofire());
                write_int("input", "autofire", in_get_autofire());
            }
            break;
        case 3: if (FF_OK) toggle(&FF_ON); break;
        case 4:
            if (FF_OK && FF_ON) {
                FF_GAIN += up ? 2500 : -2500;
                if (FF_GAIN > 10000) FF_GAIN = 2500;
                if (FF_GAIN < 2500) FF_GAIN = 10000;
            }
            break;
        case 5:
            if (!modern) {
                JOY_SENS += up ? 300 : -300;
                if (JOY_SENS > 600) JOY_SENS = 0;
                if (JOY_SENS < 0) JOY_SENS = 600;
            }
            break;
        case 6:
            if (!modern)
                MOUSE_SENS = up ? (MOUSE_SENS + 1) % 5 : (MOUSE_SENS + 4) % 5;
            break;
        case 7:
            if (up) { PAGE = 3; SEL = 3; }
            break;
        }
    }
    if (p & P_ESC) {
        PAGE = 3;
        SEL = 3;
    }
}

/* ---- page 0 ------------------------------------------------------------------------------- */

static void __cdecl page0_draw(void)
{
    if (g_sub)
        display_draw();
    else
        top_draw();
}

static void __cdecl page0_input(void)
{
    if (g_sub)
        display_input();
    else
        top_input();
}

static void patch_call(DWORD at, void *to, DWORD expect)
{
    BYTE *p = (BYTE *)at;
    if (p[0] != 0xE8 || (DWORD)(p + 5) + *(DWORD *)(p + 1) != expect) {
        log_printf("menu: unexpected code at 0x%06lX; options menu left as it was", (unsigned long)at);
        return;
    }
    *(DWORD *)(p + 1) = (DWORD)((UINT_PTR)to - (UINT_PTR)(p + 5));
    FlushInstructionCache(GetCurrentProcess(), p, 5);
}

void menu_install(const char *game_dir)
{
    snprintf(g_ini, sizeof g_ini, "%sinvaluable.ini", game_dir);
    load_settings();
    if (*(BYTE *)0x4297E5 != 0xE8 || *(BYTE *)0x4297EA != 0xE8) {
        log_printf("menu: unexpected code in the options loop; options menu left as it was");
        return;
    }
    patch_call(0x4297E5, (void *)page0_draw, 0x426A70);
    patch_call(0x4297EA, (void *)page0_input, 0x427E20);
    patch_call(0x4297F4, (void *)gfx_draw, 0x426BE0);
    patch_call(0x4297F9, (void *)gfx_input, 0x427330);
    patch_call(0x42983D, (void *)audio_draw, 0x4277E0);
    patch_call(0x429842, (void *)audio_input, 0x427BE0);
    patch_call(0x42989C, (void *)controls_draw, 0x428450);
    patch_call(0x4298A1, (void *)controls_input, 0x428610);
    patch_call(0x429AC9, (void *)setup_draw, 0x428040);
    patch_call(0x429ACE, (void *)setup_input, 0x4282A0);
    log_printf("menu: options menus: Graphics, Display, Audio, Control Options and Setup Controllers");
}

/* The options loop starts on the Options page each time it is opened. */
void menu_reset(void)
{
    g_sub = 0;
    g_leftTo = 0;
}
