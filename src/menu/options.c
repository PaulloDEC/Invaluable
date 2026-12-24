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
void interp_set_camera_smoothing(int v);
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
static const int v_cam[] = { 0, 1, 2 };
static const char *const n_cam[] = { "OFF", "LIGHT", "STRONG" };
static const int v_downs[] = { 0, 480, 600 };
static const char *const n_downs[] = { "OFF", "480P", "600P" };
static const int v_onoff[] = { 1, 0 };
static const char *const n_onoff[] = { "ON", "OFF" };
static const int v_window[] = { 0, 1 };
static const char *const n_window[] = { "FULLSCREEN", "WINDOWED" };
static const int v_fps[] = { 0, 30, 60, 120, 144, 165, 240 };
static const char *const n_fps[] = { "OFF", "30", "60", "120", "144", "165", "240" };
static const int v_aa[] = { 0, 2, 4, 8 };
static const char *const n_aa[] = { "OFF", "2X", "4X", "8X" };
static const int v_filter[] = { 0, 2, 3, 1 };
static const char *const n_filter[] = { "AS THE GAME ASKS", "SMOOTH", "ANISOTROPIC", "SHARP PIXELS" };
static const int v_persp[] = { 0, 1 };             /* 0 original, 1 screen */
static const char *const n_persp[] = { "ORIGINAL", "WIDE" };
static const int v_aspect[] = { 1, 0 };
static const char *const n_aspect[] = { "4:3", "STRETCHED" };
static const int v_ratio[] = { 0, 403, 1609, 1610, 2109 };  /* w * 100 + h */
static const char *const n_ratio[] = { "AUTO", "4:3", "16:9", "16:10", "21:9" };
static const int v_rscale[] = { 50, 75, 100, 125, 150, 200 };
static const char *const n_rscale[] = { "50 PERCENT", "75 PERCENT", "100 PERCENT", "125 PERCENT", "150 PERCENT",
                                        "200 PERCENT" };
static int v_bright[31];
static char n_brightbuf[31][8];
static const char *n_bright[31];
static int v_wsize[24];
static char n_wsizebuf[24][16];
static const char *n_wsize[24];

enum { O_WINDOW, O_WSIZE, O_RATIO, O_RSCALE, O_VSYNC, O_FPS, O_SMOOTH, O_AA, O_PERSP, O_ASPECT, O_BRIGHT,
       O_SCALING, O_FILTER, O_SCAN, O_INTRO, O_HUD, O_DOWNS, O_CAM, O_OVERHEAD, O_EMPTY, O_COUNT };

static const char *const n_empty[] = { "ORIGINAL", "NEXT WEAPON" };

static Opt g_opt[O_COUNT] = {
    { "DISPLAY", "window", "windowed", 2, v_window, n_window, 1, 0, 0 },
    { "WINDOW SIZE", "window", "width", 0, v_wsize, n_wsize, 1, 0, 0 },
    { "ASPECT RATIO", "gfx", "aspect", 5, v_ratio, n_ratio, 0, 0, 0 },
    { "RENDER SCALE", "gfx", "render_scale", 6, v_rscale, n_rscale, 1, 100, 0 },
    { "VSYNC", "gfx", "vsync", 2, v_onoff, n_onoff, 1, 1, 0 },
    { "FRAME RATE LIMIT", "gfx", "max_fps", 7, v_fps, n_fps, 1, 0, 0 },
    { "MOTION SMOOTHING", "gfx", "interpolate", 2, v_onoff, n_onoff, 1, 1, 0 },
    { "ANTI ALIASING", "gfx", "msaa", 4, v_aa, n_aa, 1, 0, 0 },
    { "PERSPECTIVE", "gfx", "perspective", 2, v_persp, n_persp, 0, 0, 0 },
    { "MENUS AND HUD", "gfx", "keep_2d_aspect", 2, v_aspect, n_aspect, 1, 1, 0 },
    { "BRIGHTNESS", "gfx", "brightness", 31, v_bright, n_bright, 1, 100, 0 },
    { "MENU SCALING", "gfx", "smooth_2d", 3, v_scaling, n_scaling, 1, 2, 0 },
    { "TEXTURES", "gfx", "filter", 4, v_filter, n_filter, 1, 0, 0 },
    { "MOVIE SCANLINES", "gfx", "movie_scanlines", 2, v_onoff, n_onoff, 1, 0, 0 },
    { "INTRO MOVIES", "gfx", "intro_movies", 2, v_onoff, n_onoff, 1, 1, 0 },
    { "HUD SCALING", "gfx", "hud_scaling", 3, v_scaling, n_scaling, 1, 2, 0 },
    { "DOWNSAMPLING", "gfx", "downsample", 3, v_downs, n_downs, 1, 0, 0 },
    { "CAMERA SMOOTHING", "game", "camera_smoothing", 3, v_cam, n_cam, 1, 2, 0 },
    { "OVERHEAD CAMERA ONLY", "game", "overhead_camera", 2, v_onoff, n_onoff, 1, 0, 0 },
    { "WHEN A WEAPON RUNS OUT", "game", "next_weapon_when_empty", 2, v_onoff, n_empty, 1, 1, 0 },
};

/* the Display Options page; Textures, Movie Scanlines and Intro Movies are on Graphics Options */
static const int g_displayList[] = { O_WINDOW, O_WSIZE, O_RATIO, O_RSCALE, O_VSYNC, O_FPS, O_SMOOTH, O_AA,
                                     O_PERSP, O_ASPECT, O_BRIGHT, O_SCALING };
#define D_COUNT ((int)(sizeof g_displayList / sizeof g_displayList[0]))

static int g_startRatio, g_startPersp;   /* as the game started (restart-only settings) */
static int g_declinedRatio = -1, g_declinedPersp = -1, g_declinedShape = -1;

/* With [gfx] resolution and aspect both auto, the game's picture takes its shape from the screen
   (fullscreen) or the window, as it started; it can't change while running. The shape (width/height
   x 1000) those settings would give now, and whether it differs from the one the game started with:
   e.g. started fullscreen on a 21:9 screen, then switched to a 16:9 window, the picture stays 21:9. */
static int auto_shape_now(void)
{
    char s[32];
    int w, h;
    GetPrivateProfileStringA("gfx", "resolution", "auto", s, sizeof s, g_ini);
    if (_stricmp(s, "auto") || g_opt[O_RATIO].vals[g_opt[O_RATIO].cur] != 0)
        return -1; /* (a fixed resolution or aspect: nothing follows the window) */
    if (g_opt[O_WINDOW].vals[g_opt[O_WINDOW].cur]) {
        w = g_opt[O_WSIZE].nvals ? g_opt[O_WSIZE].vals[g_opt[O_WSIZE].cur] / 10000 : 1280;
        h = g_opt[O_WSIZE].nvals ? g_opt[O_WSIZE].vals[g_opt[O_WSIZE].cur] % 10000 : 720;
    } else {
        w = GetSystemMetrics(SM_CXSCREEN);
        h = GetSystemMetrics(SM_CYSCREEN);
    }
    return h > 0 ? w * 1000 / h : -1;
}
static int shape_changed(void)
{
    int now = auto_shape_now(), gw = *(volatile int *)0x4A19BC, gh = *(volatile int *)0x4A19C0;
    int was = gh > 0 ? gw * 1000 / gh : -1;
    return now > 0 && was > 0 && abs(now - was) > was / 100;
}

static int index_of(const Opt *o, int v)
{
    int i;
    for (i = 0; i < o->nvals; i++)
        if (o->vals[i] == v)
            return i;
    return -1;
}

/* Window sizes up to the screen's: wide and 4:3 ones. Numbered W * 10000 + H. */
static void build_window_sizes(void)
{
    static const int sizes[][2] = { { 800, 600 }, { 1024, 768 }, { 1280, 720 }, { 1280, 960 }, { 1366, 768 },
                                    { 1600, 900 }, { 1600, 1200 }, { 1920, 1080 }, { 1920, 1440 },
                                    { 2560, 1080 }, { 2560, 1440 }, { 2880, 2160 }, { 3440, 1440 },
                                    { 3840, 2160 } };
    int sw = GetSystemMetrics(SM_CXSCREEN), sh = GetSystemMetrics(SM_CYSCREEN), n = 0;
    DEVMODEA dm;
    size_t i;
    memset(&dm, 0, sizeof dm);
    dm.dmSize = sizeof dm;
    if (EnumDisplaySettingsA(NULL, ENUM_CURRENT_SETTINGS, &dm)) { /* the real size, not DPI-scaled */
        sw = (int)dm.dmPelsWidth;
        sh = (int)dm.dmPelsHeight;
    }
    for (i = 0; i < sizeof sizes / sizeof sizes[0] && n < 23; i++) {
        if (sizes[i][0] > sw || sizes[i][1] > sh)
            continue;
        v_wsize[n] = sizes[i][0] * 10000 + sizes[i][1];
        snprintf(n_wsizebuf[n], sizeof n_wsizebuf[n], "%dX%d", sizes[i][0], sizes[i][1]);
        n_wsize[n] = n_wsizebuf[n];
        n++;
    }
    g_opt[O_WSIZE].nvals = n;
}

static int read_wsize(void)
{
    int w = (int)GetPrivateProfileIntA("window", "width", 1280, g_ini);
    int h = (int)GetPrivateProfileIntA("window", "height", 720, g_ini);
    int k = index_of(&g_opt[O_WSIZE], w * 10000 + h);
    if (k < 0 && g_opt[O_WSIZE].nvals < 23) { /* a size not in the list: add it */
        k = g_opt[O_WSIZE].nvals++;
        v_wsize[k] = w * 10000 + h;
        snprintf(n_wsizebuf[k], sizeof n_wsizebuf[k], "%dX%d", w, h);
        n_wsize[k] = n_wsizebuf[k];
    }
    return k < 0 ? 0 : k;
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
    build_window_sizes();
    for (i = 0; i < O_COUNT; i++) {
        Opt *o = &g_opt[i];
        switch (i) {
        case O_WSIZE:
            o->cur = read_wsize();
            continue;
        case O_PERSP:
            GetPrivateProfileStringA("gfx", "perspective", "original", s, sizeof s, g_ini);
            o->cur = _stricmp(s, "screen") == 0 ? 1 : 0;
            continue;
        case O_RATIO: {
            int a = 0, b = 0;
            GetPrivateProfileStringA("gfx", "aspect", "auto", s, sizeof s, g_ini);
            o->cur = sscanf(s, "%d:%d", &a, &b) == 2 ? index_of(o, a * 100 + b) : 0;
            if (o->cur < 0)
                o->cur = 0;
            continue;
        }
        case O_WINDOW:
            o->cur = in_is_fullscreen() ? 0 : 1;
            continue;
        case O_RSCALE:
            v = (int)GetPrivateProfileIntA("gfx", "scale", 1, g_ini);
            v = (int)GetPrivateProfileIntA("gfx", "render_scale", v > 1 ? v * 100 : 100, g_ini);
            break;
        default:
            v = (int)GetPrivateProfileIntA(o->section, o->key, o->def, g_ini);
            break;
        }
        o->cur = index_of(o, v);
        if (o->cur < 0 && (i == O_FPS || i == O_RSCALE)) { /* not in the list: the nearest above */
            int k;
            for (k = 0; k < o->nvals - 1 && o->vals[k] < v; k++)
                ;
            o->cur = k;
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
    case O_WSIZE:
        write_int("window", "width", v / 10000);
        write_int("window", "height", v % 10000);
        in_set_window_size(v / 10000, v % 10000);
        break;
    case O_RATIO:
        if (v == 0)
            strcpy(s, "auto");
        else
            snprintf(s, sizeof s, "%d:%d", v / 100, v % 100);
        WritePrivateProfileStringA("gfx", "aspect", s, g_ini);
        break;
    case O_PERSP:
        WritePrivateProfileStringA("gfx", "perspective", v ? "screen" : "original", g_ini);
        break;
    case O_RSCALE:
        write_int("gfx", "render_scale", v);
        write_int("gfx", "scale", 1); /* the older setting: replaced by render_scale */
        gl_set_option("render_scale", v);
        break;
    case O_AA:
        write_int("gfx", "msaa", v);
        gl_set_option("msaa", v);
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
    case O_CAM:
        write_int(o->section, o->key, v);
        interp_set_camera_smoothing(v);
        break;
    case O_OVERHEAD:
        write_int(o->section, o->key, v);
        g_overheadOnly = v;
        break;
    case O_EMPTY:
        write_int(o->section, o->key, v);
        g_nextWhenEmpty = v;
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

/* left/right (or select) on a setting */
static void step(int i, unsigned p)
{
    Opt *o = &g_opt[i];
    int slider = i == O_BRIGHT;
    if (o->nvals <= 0)
        return;
    if (p & P_RIGHT)
        o->cur = o->cur + 1 < o->nvals ? o->cur + 1 : (slider ? o->cur : 0);
    else
        o->cur = o->cur > 0 ? o->cur - 1 : (slider ? 0 : o->nvals - 1);
    apply(i);
}

/* [gfx] intro_movies=0: the Rage logo and intro movies at start-up are skipped (host.c). */
int menu_intro_movies(void)
{
    return g_opt[O_INTRO].vals[g_opt[O_INTRO].cur];
}

/* ---- the Options page ------------------------------------------------------------------------ */

/* entries: 1 Display (ours), 2 Graphics (the game's Video page), 3 Game (ours), 4 Audio,
   5 Controls, 6 Back */
#define T_AUDIO 4
#define T_BACK 6
static const char *top_label(int n)
{
    switch (n) {
    case 1: return "DISPLAY OPTIONS";
    case 2: return "GRAPHICS OPTIONS";
    case 3: return "GAME OPTIONS";
    case 4: return str_Get(0xB6); /* AUDIO OPTIONS */
    case 5: return str_Get(0xB7); /* CONTROL OPTIONS */
    default: return str_Get(0xB9); /* BACK */
    }
}

static void __cdecl top_draw(void)
{
    int n;
    if (g_leftTo) { /* back from a page: select its entry */
        SEL = g_leftTo;
        g_leftTo = 0;
    }
    ALIGN = 3;
    txt_DrawString(str_Get(0xB0), 200, 0xA0, COL_TITLE); /* OPTIONS */
    for (n = 1; n <= T_BACK; n++) {
        short c = SEL == n ? COL_SEL : COL_NORM;
        if (n == T_AUDIO && !SOUND_ON())
            c = COL_GREY;
        ALIGN = 3;
        txt_DrawString(top_label(n), 200, (short)(0xC0 + (n - 1) * 0x20), c);
    }
}

static void __cdecl top_input(void)
{
    unsigned p = PRESS;
    if (SEL < 1 || SEL > T_BACK)
        SEL = 1;
    if (p & P_UP) {
        SEL = SEL == 1 ? T_BACK : SEL - 1;
        if (SEL == T_AUDIO && !SOUND_ON())
            SEL--;
    }
    if (p & P_DOWN) {
        SEL = SEL == T_BACK ? 1 : SEL + 1;
        if (SEL == T_AUDIO && !SOUND_ON())
            SEL++;
    }
    if (p & P_RIGHT) { /* select (each page comes back to its own entry: g_leftTo) */
        g_leftTo = SEL;
        switch (SEL) {
        case 1: load_settings(); g_sub = 1; SEL = 1; break; /* (re-read: F11 may have changed the window) */
        case 2: PAGE = 1; SEL = 1; break;
        case 3: g_sub = 3; SEL = 1; break;
        case 4: PAGE = 2; SEL = 1; break;
        case 5: PAGE = 3; SEL = 1; break;
        default: g_leftTo = 0; LEAVE = 1; SEL = 3; break;
        }
    }
    if (p & P_ESC) {
        SEL = 3;
        LEAVE = 1;
    }
}

/* ---- Display Options ------------------------------------------------------------------------ */

static void move(unsigned p, int count, const int *grey);
#define D_BACK (D_COUNT + 1)

static int greyed(int i)
{
    if (i == O_RSCALE)
        return g_opt[O_DOWNS].vals[g_opt[O_DOWNS].cur] != 0; /* downsampling sets the 3D's size itself */
    return i == O_WSIZE && g_opt[O_WINDOW].vals[g_opt[O_WINDOW].cur] == 0; /* window size: windowed only */
}

static void __cdecl display_draw(void)
{
    char line[96];
    int k;
    ALIGN = 3;
    txt_DrawString("DISPLAY OPTIONS", 200, 0x78, COL_TITLE);
    for (k = 0; k < D_COUNT; k++) {
        const Opt *o = &g_opt[g_displayList[k]];
        snprintf(line, sizeof line, "%s  %s", o->label, o->nvals ? o->names[o->cur] : "");
        ALIGN = 0;
        TXTFLAG = 1;
        txt_DrawString(line, 200, (short)(0xA0 + k * 0x14),
                       greyed(g_displayList[k]) ? COL_GREY : SEL == k + 1 ? COL_SEL : COL_NORM);
    }
    ALIGN = 0;
    txt_DrawString(str_Get(0xB9), 200, (short)(0xA0 + D_COUNT * 0x14), SEL == D_BACK ? COL_SEL : COL_NORM);
    if (SEL >= 1 && SEL <= D_COUNT && !g_opt[g_displayList[SEL - 1]].live) {
        ALIGN = 0; /* the small font, short: it must not wrap */
        txt_DrawString("APPLIES AFTER A RESTART", 200, (short)(0xA0 + (D_COUNT + 1) * 0x14 + 8), COL_TITLE);
    }
}

/* Leaving Display Options: a restart-only setting changed (and not already put off at this value)? */
static int restart_wanted(void)
{
    int r = g_opt[O_RATIO].cur, p = g_opt[O_PERSP].cur, sh = shape_changed() ? auto_shape_now() : -1;
    if (r == g_startRatio && p == g_startPersp && sh < 0)
        return 0;
    return !(r == g_declinedRatio && p == g_declinedPersp && sh == g_declinedShape);
}

static void declined(void) /* "later": not asked again for the same change */
{
    g_declinedRatio = g_opt[O_RATIO].cur;
    g_declinedPersp = g_opt[O_PERSP].cur;
    g_declinedShape = shape_changed() ? auto_shape_now() : -1;
}

static void leave_display(void)
{
    if (restart_wanted()) {
        g_sub = 2;
        SEL = 1;
    } else {
        g_sub = 0;
        SEL = 1;
    }
}

static void __cdecl display_input(void)
{
    unsigned p = PRESS;
    int grey[D_COUNT + 2] = { 0 }, k;
    for (k = 0; k < D_COUNT; k++)
        grey[k + 1] = greyed(g_displayList[k]);
    REPEAT1 = 200;
    REPEAT2 = 500;
    if (SEL < 1 || SEL > D_BACK)
        SEL = 1;
    if (SEL <= D_COUNT && g_displayList[SEL - 1] == O_BRIGHT) { /* a slider: quick repeat */
        REPEAT1 = 60;
        REPEAT2 = 60;
    }
    move(p, D_BACK, grey);
    if (SEL == D_BACK) {
        if (p & P_RIGHT)
            leave_display();
    } else if ((p & (P_RIGHT | P_LEFT)) && !grey[SEL]) {
        step(g_displayList[SEL - 1], p);
    }
    if (p & P_ESC) {
        PRESS = p & ~P_ESC;
        leave_display();
    }
}

/* ---- the restart prompt ------------------------------------------------------------------- */

static int g_inGame; /* the options were opened from the in-game menu */
void menu_set_in_game(int on) { g_inGame = on; }

static void __cdecl prompt_draw(void)
{
    ALIGN = 3;
    txt_DrawString("RESTART NEEDED", 200, 0xA0, COL_TITLE);
    ALIGN = 0;
    TXTFLAG = 1;
    txt_DrawString("SOME CHANGES APPLY AFTER A RESTART", 200, 0xC8, COL_NORM);
    if (g_inGame) {
        ALIGN = 0;
        txt_DrawString("THE CURRENT GAME WILL END", 200, 0xDC, COL_NORM);
    }
    ALIGN = 3;
    txt_DrawString("RESTART NOW", 200, 0x118, SEL == 1 ? COL_SEL : COL_NORM);
    ALIGN = 3;
    txt_DrawString("LATER", 200, 0x140, SEL == 2 ? COL_SEL : COL_NORM);
}

static void __cdecl prompt_input(void)
{
    unsigned p = PRESS;
    move(p, 2, NULL);
    if (p & P_RIGHT) {
        if (SEL == 1) {
            host_restart(); /* doesn't return */
            return;
        }
        declined();
        g_sub = 0;
        SEL = 1;
    }
    if (p & P_ESC) {
        PRESS = p & ~P_ESC;
        declined();
        g_sub = 0;
        SEL = 1;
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
    {
        static const int more[3] = { O_FILTER, O_HUD, O_DOWNS };
        char line[96];
        int k;
        for (k = 0; k < 3; k++) {
            const Opt *o = &g_opt[more[k]];
            snprintf(line, sizeof line, "%s  %s", o->label, o->names[o->cur]);
            entry(8 + k, line, 0, (short)(0x12C + k * 0x14));
        }
    }
    entry(11, str_Get(0x239), 0, 0x168); /* BACK */
    if (SEL == 10) {
        ALIGN = 0; /* (short: the small font wraps at the right edge) */
        txt_DrawString("RENDER SCALE DOES NOT APPLY", 200, 0x17C + 8, COL_TITLE);
    }
}

static void __cdecl gfx_input(void)
{
    unsigned p = PRESS;
    int grey[12] = { 0 };
    grey[1] = CENSORED != 0;
    grey[6] = !BUMP_OK();
    REPEAT1 = 200;
    REPEAT2 = 500;
    if (!BUMP_OK())
        BUMP = 0;
    if (CENSORED)
        GORE = 0;
    move(p, 11, grey);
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
        case 8: step(O_FILTER, p); break;
        case 9: step(O_HUD, p); break;
        case 10: step(O_DOWNS, p); break;
        case 11:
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
/* Original controls: Player 1 Controls, Player 2 Controls (the game's key-binding pages 4 and 5),
   Setup Controllers, Back (Joystick Panel is gone). Modern controls: Keyboard and Mouse,
   Controller (our binding pages, below), Setup Controllers, Back. */

static int g_bind;              /* 0 the Control Options entries, 1 keyboard and mouse, 2 controller */
static int g_capturing;         /* waiting for the new key or button */
static DWORD g_bindQuiet;       /* presses ignored until then (the key that ended the wait) */

static const char *const g_kbmLabel[IN_KBM_COUNT] = { "MOVE UP", "MOVE DOWN", "MOVE LEFT", "MOVE RIGHT",
                                                      "FIRE", "GRENADE", "NEXT WEAPON" };
static const char *const g_padLabel[IN_PAD_COUNT] = { "FIRE", "GRENADE", "NEXT WEAPON" };

static void __cdecl bind_draw(void)
{
    int pad = g_bind == 2, n = in_bind_count(pad), k;
    short y;
    char line[96], name[48];
    title(pad ? "CONTROLLER" : "KEYBOARD AND MOUSE", 0x78);
    for (k = 0; k < n; k++) {
        if (g_capturing && SEL == k + 1)
            snprintf(name, sizeof name, "%s", pad ? "PRESS A BUTTON" : "PRESS A KEY");
        else
            in_bind_name(pad, k, name, sizeof name);
        snprintf(line, sizeof line, "%s  %s", pad ? g_padLabel[k] : g_kbmLabel[k], name);
        entry(k + 1, line, 0, (short)(0xA0 + k * 0x14));
    }
    entry(n + 1, "DEFAULTS", 0, (short)(0xA0 + n * 0x14));
    entry(n + 2, str_Get(0xB9), 0, (short)(0xA0 + (n + 1) * 0x14)); /* BACK */
    y = (short)(0xA0 + (n + 2) * 0x14 + 8);
    ALIGN = 0;
    /* (short lines: the small font wraps at the right edge) */
    if (g_capturing) {
        txt_DrawString("ESCAPE TO CANCEL", 200, y, COL_TITLE);
    } else {
        txt_DrawString(pad ? "LEFT STICK MOVES." : "THE MOUSE AIMS.", 200, y, COL_TITLE);
        ALIGN = 0;
        txt_DrawString(pad ? "RIGHT STICK AIMS." : "THE WHEEL CHANGES WEAPON TOO.", 200, (short)(y + 0x10), COL_TITLE);
    }
}

static void __cdecl bind_input(void)
{
    int pad = g_bind == 2, n = in_bind_count(pad);
    unsigned p = PRESS;
    if (g_capturing) {
        int r = in_capture(pad, SEL - 1);
        if (r != 0) {
            g_capturing = 0;
            g_bindQuiet = GetTickCount() + 250;
        }
        return;
    }
    if (GetTickCount() < g_bindQuiet)
        return;
    move(p, n + 2, NULL);
    if (p & P_RIGHT) { /* (Right and Select) */
        if (SEL >= 1 && SEL <= n) {
            in_capture_reset();
            g_capturing = 1;
        } else if (SEL == n + 1) {
            in_bind_defaults(pad);
        } else {
            g_bind = 0;
            SEL = pad ? 2 : 1;
        }
        return;
    }
    if (p & P_ESC) {
        g_bind = 0;
        SEL = pad ? 2 : 1;
    }
}

static void __cdecl controls_draw(void)
{
    int modern = in_get_modern();
    if (g_bind) {
        bind_draw();
        return;
    }
    title(str_Get(0xB7), 0xA0); /* CONTROL OPTIONS */
    G(int, 0x532134) = 0;
    G(int, 0x532094) = 0x1E;
    ALIGN = 3;
    txt_DrawString(modern ? "KEYBOARD AND MOUSE" : str_Get(0xBA), 200, 200, SEL == 1 ? COL_SEL : COL_NORM);
    ALIGN = 3;
    txt_DrawString(modern ? "CONTROLLER" : str_Get(0xBB), 200, 0xF0, SEL == 2 ? COL_SEL : COL_NORM);
    ALIGN = 3;
    txt_DrawString(str_Get(0xBC), 200, 0x118, SEL == 3 ? COL_SEL : COL_NORM);
    ALIGN = 3;
    txt_DrawString(str_Get(0xB9), 200, 0x140, SEL == 4 ? COL_SEL : COL_NORM);
}

static void __cdecl controls_input(void)
{
    unsigned p;
    if (g_bind) {
        bind_input();
        return;
    }
    p = PRESS;
    move(p, 4, NULL);
    if (p & P_RIGHT) {
        switch (SEL) {
        case 1:
        case 2:
            if (in_get_modern()) {
                g_bind = SEL;
                SEL = 1;
                return;
            }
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

/* ---- Game Options (page 0, g_sub 3) --------------------------------------------------------- */

static const int g_gameList[] = { O_CAM, O_OVERHEAD, O_EMPTY, O_INTRO, O_SCAN };
#define G_COUNT 5

static void __cdecl game_draw(void)
{
    char line[96];
    int k;
    title("GAME OPTIONS", 0x78);
    for (k = 0; k < G_COUNT; k++) {
        const Opt *o = &g_opt[g_gameList[k]];
        snprintf(line, sizeof line, "%s  %s", o->label, o->names[o->cur]);
        entry(k + 1, line, 0, (short)(0xA0 + k * 0x14));
    }
    entry(G_COUNT + 1, str_Get(0xB9), 0, (short)(0xA0 + G_COUNT * 0x14)); /* BACK */
}

static void __cdecl game_input(void)
{
    unsigned p = PRESS;
    if (SEL < 1 || SEL > G_COUNT + 1)
        SEL = 1;
    move(p, G_COUNT + 1, NULL);
    if (SEL == G_COUNT + 1) {
        if (p & P_RIGHT)
            g_sub = 0;
    } else if (p & (P_RIGHT | P_LEFT)) {
        step(g_gameList[SEL - 1], p);
    }
    if (p & P_ESC) {
        PRESS = p & ~P_ESC;
        g_sub = 0;
    }
}

/* ---- page 0 ------------------------------------------------------------------------------- */

static int g_autoOpen; /* started again by "restart now": open Display Options */

static void __cdecl page0_draw(void)
{
    if (g_autoOpen) {
        g_autoOpen = 0;
        load_settings();
        g_sub = 1;
        SEL = 1;
    }
    if (g_sub == 2)
        prompt_draw();
    else if (g_sub == 3)
        game_draw();
    else if (g_sub)
        display_draw();
    else
        top_draw();
}

static void __cdecl page0_input(void)
{
    if (g_sub == 2)
        prompt_input();
    else if (g_sub == 3)
        game_input();
    else if (g_sub)
        display_input();
    else
        top_input();
}

/* The main menu's presses (fn_004252d0, through g_menuPressHook): after a restart, select Options
   once (entry 2 of the main menu, whose loop calls fn_004252d0 from 0x42A056). */
static unsigned __cdecl press_hook(unsigned presses, void *ret)
{
    if (g_autoOpen && (DWORD)(UINT_PTR)ret == 0x42A05B) {
        SEL = 2;
        return 0x10;
    }
    return presses;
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

/* Renamed entries (English only: the original text is checked, so other languages keep theirs). */
static char *__cdecl str_hook(int n, char *s)
{
    if (n == 0xB2 && !strcmp(s, "EXIT TO WINDOWS"))
        return (char *)"EXIT GAME";
    if (n == 0xBC && !strcmp(s, "SETUP CONTROLLERS"))
        return (char *)"MORE SETTINGS";
    return s;
}

void menu_install(const char *game_dir, int restarted)
{
    extern unsigned (__cdecl *g_menuPressHook)(unsigned, void *);
    snprintf(g_ini, sizeof g_ini, "%sinvaluable.ini", game_dir);
    load_settings();
    interp_set_camera_smoothing(g_opt[O_CAM].vals[g_opt[O_CAM].cur]);
    g_overheadOnly = g_opt[O_OVERHEAD].vals[g_opt[O_OVERHEAD].cur];
    g_nextWhenEmpty = g_opt[O_EMPTY].vals[g_opt[O_EMPTY].cur];
    g_startRatio = g_opt[O_RATIO].cur;
    g_startPersp = g_opt[O_PERSP].cur;
    g_autoOpen = restarted;
    g_menuPressHook = press_hook;
    g_strHook = str_hook;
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
    log_printf("menu: options menus: Display, Graphics, Game, Audio, Control Options and More Settings");
}

/* Alt+Enter or F11 switched between window and fullscreen: the same offer as leaving Display Options
   makes, when the picture's shape would be different after a restart. It can happen anywhere (menus,
   a level, a movie), so it's Windows' own dialog. Asked once for each shape. */
void menu_fullscreen_toggled(HWND hwnd)
{
    DWORD t0;
    if (!g_ini[0])
        return;
    g_opt[O_WINDOW].cur = in_is_fullscreen() ? 0 : 1; /* (its values are 0 fullscreen, 1 windowed) */
    if (!shape_changed() || !restart_wanted())
        return;
    log_printf("menu: %s has another shape than the picture: offering a restart",
               in_is_fullscreen() ? "the screen" : "the window");
    t0 = GetTickCount();
    if (MessageBoxA(hwnd, in_is_fullscreen() ?
                    "The picture keeps the window's shape until the game is restarted.\n\n"
                    "Restart now to fill the screen? A game in progress will end." :
                    "The picture keeps the full screen's shape until the game is restarted.\n\n"
                    "Restart now to fit the window? A game in progress will end.",
                    "Invaluable", MB_YESNO | MB_ICONQUESTION | MB_DEFBUTTON2) == IDYES) {
        write_int("window", "windowed", g_opt[O_WINDOW].cur);
        host_restart(); /* doesn't return */
        return;
    }
    declined();
    *(volatile int *)0x1C2BF24 += (int)(GetTickCount() - t0); /* the level's clock: no time passed */
}

/* The options loop starts on the Options page each time it is opened. */
void menu_reset(void)
{
    g_sub = 0;
    g_bind = 0;
    g_capturing = 0;
    g_leftTo = 0;
}
