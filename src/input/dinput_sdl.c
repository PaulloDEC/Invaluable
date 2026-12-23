/* Invaluable - DirectInput (the parts the game uses) on top of SDL3 (see dinput_sdl.h).
 *
 * What the game does with DirectInput (go_start.exe):
 *  - keyboard (DirectInput 3, 0x42E4C0): buffered; GetDeviceData once per message pump
 *    (0x42EAE0) turns the events into a key table (0x1C0BA60, last event wins)
 *  - mouse (DirectInput 5, 0x4537F0): GetDeviceState, a DIMOUSESTATE of movement and buttons
 *  - joysticks (DirectInput 5, 0x42E630): every attached one, up to 9, as IDirectInputDevice2;
 *    Poll + GetDeviceState (DIJOYSTATE) when a control bound to a joystick is read (0x42EA10).
 *    Bindable: X/Y directions, rotation-Z directions, 32 buttons.
 *  - force feedback (0x40DB20, when switched on in the options): a joystick enumerated with
 *    DIEDFL_FORCEFEEDBACK; ff_LoadEffects (0x40DEE0) creates one effect per forcefeedback\*.frc file
 *    (Immersion I-Force data, effect GUID E84CD1C7-...), in a fixed order; 0x40DF70 plays one: Stop,
 *    Start, then SetParameters with its gain (and direction). Here controller 1 offers it, and each
 *    effect becomes a rumble pattern chosen by which file it is.
 * The menus read the keyboard from window messages (0x441400 keeps a table of virtual keys at
 * 0x1297920), not from DirectInput; SDL passes those messages on unchanged.
 *
 * Game controllers: SDL's gamepad API (any controller SDL knows, the Steam Deck's included)
 * appears as two joysticks, always present so a controller can be plugged in at any time:
 *   left stick = X/Y (the D-pad too), right stick = rotation Z (and RX/RY), triggers = Z,
 *   buttons 1-16 = A B X Y, LB RB, Back Start, L3 R3, LT RT, D-pad up down left right.
 * In the menus a controller also works without any binding: D-pad/left stick up and down move,
 * D-pad left/right change values, A selects, B goes back. Start is Escape everywhere. */
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <SDL3/SDL.h>
#include "dinput_sdl.h"
#include "menu_press.h"
#include "../menu/options.h"
#include "../gfx/ddgl.h"
#include "../hook/log.h"

#define DI_OK 0
#define DIERR_DEVICENOTREG ((HRESULT)0x80040154)
#define DIERR_UNSUPPORTED ((HRESULT)0x80004001)
#define DIERR_INVALIDPARAM ((HRESULT)0x80070057)
#define DIERR_NOTBUFFERED ((HRESULT)0x80040207)

#define VKEYS ((volatile BYTE *)0x1297920)  /* the game's table of virtual keys (window messages) */
#define P1_UP (*(volatile int *)0x49B768)   /* player 1's bound controls (DirectInput key codes) */
#define P1_DOWN (*(volatile int *)0x49B76C)

/* ---- settings ---------------------------------------------------------------------------- */

static int g_glrend;            /* the OpenGL renderer is in use: Invaluable may change the window */
static int g_winW = 1280, g_winH = 720;
static int g_logged;

static void once(const char *what)
{
    if (g_logged < 40) {
        g_logged++;
        log_printf("input: %s", what);
    }
}

/* ---- SDL ------------------------------------------------------------------------------------ */

static int g_wanted;            /* [input] backend=sdl */
static int g_sdl;               /* SDL started */
static void in_start(void);
static SDL_Window *g_win;
static HWND g_hwnd;
static int g_full;              /* the window covers the screen */

#define NPADS 2
static SDL_Gamepad *g_pad[NPADS];

/* keyboard events for the game's buffered keyboard */
typedef struct { DWORD ofs, data, time, seq; } DIOBJDATA;
static DIOBJDATA g_kq[256];
static int g_kqHead, g_kqCount;
static DWORD g_kseq;
static BYTE g_keys[256];         /* DirectInput key state */

static float g_mx, g_my, g_mz;   /* mouse movement since the game last read it */
static BYTE g_mbtn[4];

static int g_lastPad;            /* the last thing pressed was on a controller */
static int g_wheel;              /* mouse wheel turns not yet used (modern controls: next weapon) */
static int g_modern = 1;         /* [input] controls=modern */
static float g_chaseMouse = 0.35f; /* [input] chase_mouse: mouse turning in behind-the-player scenes */
static float g_chasePad = 0.75f;   /* [input] chase_stick: right-stick turning there */
static int chase_kbm(void);        /* (below: such a scene, played with keyboard and mouse) */
static char g_iniPath[MAX_PATH];
static int g_bindLoad;
static void bind_load(void);
static int g_swapStart = 1;      /* [input] swap_players */
static int g_autofire;           /* [input] autofire: fire while the right stick aims */
static DWORD g_lastControls;     /* when the modern controls last ran (a level is being played) */
static DWORD g_kbmTick;          /* when a player on the keyboard and mouse was last updated in a level */
static DWORD g_padTick[4];       /* the same for a player on each controller */

/* menu buttons on a controller: what the game's virtual-key table got from them */
static int g_padVk[256];

static void key_event(int dik, int down)
{
    DIOBJDATA *e;
    if (dik <= 0 || dik > 255)
        return;
    g_keys[dik] = down ? 0x80 : 0;
    if (g_kqCount == 256) { /* full: drop the oldest */
        g_kqHead = (g_kqHead + 1) & 255;
        g_kqCount--;
    }
    e = &g_kq[(g_kqHead + g_kqCount) & 255];
    e->ofs = (DWORD)dik;
    e->data = down ? 0x80 : 0;
    e->time = GetTickCount();
    e->seq = ++g_kseq;
    g_kqCount++;
}

static int sdl_to_dik(SDL_Scancode s)
{
    static const BYTE letters[26] = { 0x1E, 0x30, 0x2E, 0x20, 0x12, 0x21, 0x22, 0x23, 0x17, 0x24, 0x25, 0x26, 0x32,
                                      0x31, 0x18, 0x19, 0x10, 0x13, 0x1F, 0x14, 0x16, 0x2F, 0x11, 0x2D, 0x15, 0x2C };
    static const BYTE from40[] = { /* SDL_SCANCODE_RETURN (40) .. SDL_SCANCODE_APPLICATION (101) */
        0x1C, 0x01, 0x0E, 0x0F, 0x39, 0x0C, 0x0D, 0x1A, 0x1B, 0x2B, 0x2B, 0x27, 0x28, 0x29, 0x33, 0x34, 0x35, 0x3A,
        0x3B, 0x3C, 0x3D, 0x3E, 0x3F, 0x40, 0x41, 0x42, 0x43, 0x44, 0x57, 0x58,             /* F1-F12 */
        0xB7, 0x46, 0xC5, 0xD2, 0xC7, 0xC9, 0xD3, 0xCF, 0xD1, 0xCD, 0xCB, 0xD0, 0xC8,       /* .. up */
        0x45, 0xB5, 0x37, 0x4A, 0x4E, 0x9C, 0x4F, 0x50, 0x51, 0x4B, 0x4C, 0x4D, 0x47, 0x48, 0x49, 0x52, 0x53,
        0x56, 0xDD };
    static const BYTE mods[8] = { 0x1D, 0x2A, 0x38, 0xDB, 0x9D, 0x36, 0xB8, 0xDC }; /* 224.. */
    if (s >= SDL_SCANCODE_A && s <= SDL_SCANCODE_Z)
        return letters[s - SDL_SCANCODE_A];
    if (s >= SDL_SCANCODE_1 && s <= SDL_SCANCODE_9)
        return 2 + (s - SDL_SCANCODE_1);
    if (s == SDL_SCANCODE_0)
        return 0x0B;
    if (s >= SDL_SCANCODE_RETURN && s < SDL_SCANCODE_RETURN + (int)sizeof from40)
        return from40[s - SDL_SCANCODE_RETURN];
    if (s >= SDL_SCANCODE_LCTRL && s <= SDL_SCANCODE_RGUI)
        return mods[s - SDL_SCANCODE_LCTRL];
    return 0;
}

static void toggle_fullscreen(void)
{
    if (!g_win || !g_glrend)
        return;
    if (g_full) {
        SDL_SetWindowFullscreen(g_win, false);
        SDL_SetWindowBordered(g_win, true);
        SDL_SetWindowResizable(g_win, true);
        SDL_SetWindowSize(g_win, g_winW, g_winH);
        SDL_SetWindowPosition(g_win, SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED);
        g_full = 0;
    } else {
        SDL_SetWindowFullscreen(g_win, true);
        g_full = 1;
    }
    log_printf("input: %s", g_full ? "fullscreen" : "windowed");
}

/* Alt+Enter, F11: switch, then offer the restart that fits the picture to its new shape. */
static void toggle_by_key(void)
{
    bool rel;
    if (!g_win || !g_glrend)
        return;
    toggle_fullscreen();
    SDL_SyncWindow(g_win);
    rel = SDL_GetWindowRelativeMouseMode(g_win);
    if (rel)
        SDL_SetWindowRelativeMouseMode(g_win, false); /* the pointer, for the question */
    menu_fullscreen_toggled(g_hwnd);
    if (rel)
        SDL_SetWindowRelativeMouseMode(g_win, true);
}

/* The options menu: fullscreen (1) or windowed (0). */
void in_set_fullscreen(int full)
{
    if (g_win && g_glrend && (full != 0) != (g_full != 0))
        toggle_fullscreen();
}

int in_is_fullscreen(void)
{
    return g_full != 0;
}

/* The options menu: the window's size (inside, in screen pixels), now if windowed. */
void in_set_window_size(int w, int h)
{
    g_winW = w;
    g_winH = h;
    if (g_win && g_glrend && !g_full) {
        SDL_SetWindowSize(g_win, w, h);
        SDL_SetWindowPosition(g_win, SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED);
    }
}

/* The options menu: control style and autofire. */
void in_set_modern(int on) { g_modern = on != 0; }
int in_get_modern(void) { return g_modern; }
void in_set_autofire(int on) { g_autofire = on != 0; }
int in_get_autofire(void) { return g_autofire; }

static int pad_slot(SDL_JoystickID id)
{
    int i;
    for (i = 0; i < NPADS; i++)
        if (g_pad[i] && SDL_GetGamepadID(g_pad[i]) == id)
            return i;
    return -1;
}

static void pad_added(SDL_JoystickID id)
{
    int i;
    if (pad_slot(id) >= 0)
        return;
    for (i = 0; i < NPADS; i++)
        if (!g_pad[i]) {
            g_pad[i] = SDL_OpenGamepad(id);
            if (g_pad[i])
                log_printf("input: controller %d: %s", i + 1, SDL_GetGamepadName(g_pad[i]));
            return;
        }
}

/* A controller's menu buttons, written into the game's virtual-key table while a menu shows. */
static void pad_vk(int vk, int down)
{
    if (down && !g_padVk[vk]) {
        VKEYS[vk] = (BYTE)vk;
        g_padVk[vk] = 1;
    } else if (!down && g_padVk[vk]) {
        VKEYS[vk] = 0;
        g_padVk[vk] = 0;
    }
}

/* ---- after a movie: what skipped it must not also act in the next screen ----
 * The menus act when a key is let go, so clearing the press isn't enough: keys held as the movie
 * ends lose their key-down messages (held keys repeat) until they are let go, and the controller's
 * menu buttons count as up until every button is let go. */
static BYTE g_eatKey[256];
static int g_padHold;
static HHOOK g_msgHook;

static LRESULT CALLBACK msg_hook(int code, WPARAM wp, LPARAM lp)
{
    if (code >= 0) {
        MSG *m = (MSG *)lp;
        if ((m->message == WM_KEYDOWN || m->message == WM_SYSKEYDOWN) && m->wParam < 256 && g_eatKey[m->wParam])
            m->message = WM_NULL;
        else if ((m->message == WM_KEYUP || m->message == WM_SYSKEYUP) && m->wParam < 256)
            g_eatKey[m->wParam] = 0;
    }
    return CallNextHookEx(g_msgHook, code, wp, lp);
}

void in_after_movie(void)
{
    int vk;
    if (!g_msgHook)
        g_msgHook = SetWindowsHookExA(WH_GETMESSAGE, msg_hook, NULL, GetCurrentThreadId());
    for (vk = 8; vk < 256; vk++)
        if (GetAsyncKeyState(vk) & 0x8000)
            g_eatKey[vk] = 1;
    g_padHold = 1;
    memset((void *)VKEYS, 0, 256);
    *(volatile BYTE *)0x536A78 = 0;
}

static void pad_menu(void)
{
    static int prevUp, prevDown;
    int up = 0, down = 0, left = 0, right = 0, a = 0, b = 0, start = 0, i;
    int menu = inv_menu_showing();
    for (i = 0; i < NPADS; i++) {
        SDL_Gamepad *p = g_pad[i];
        Sint16 y, x;
        if (!p)
            continue;
        y = SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_LEFTY);
        x = SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_LEFTX);
        up |= SDL_GetGamepadButton(p, SDL_GAMEPAD_BUTTON_DPAD_UP) || y < -20000;
        down |= SDL_GetGamepadButton(p, SDL_GAMEPAD_BUTTON_DPAD_DOWN) || y > 20000;
        left |= SDL_GetGamepadButton(p, SDL_GAMEPAD_BUTTON_DPAD_LEFT) || x < -20000;
        right |= SDL_GetGamepadButton(p, SDL_GAMEPAD_BUTTON_DPAD_RIGHT) || x > 20000;
        a |= SDL_GetGamepadButton(p, SDL_GAMEPAD_BUTTON_SOUTH);
        b |= SDL_GetGamepadButton(p, SDL_GAMEPAD_BUTTON_EAST);
        start |= SDL_GetGamepadButton(p, SDL_GAMEPAD_BUTTON_START);
    }
    if (g_padHold) {
        if (!(up | down | left | right | a | b | start))
            g_padHold = 0; /* all let go */
        up = down = left = right = a = b = start = 0;
    }
    if (up && !prevUp)
        inv_menu_press(MENU_UP);
    if (down && !prevDown)
        inv_menu_press(MENU_DOWN);
    prevUp = up;
    prevDown = down;
    pad_vk(VK_LEFT, menu && left);
    pad_vk(VK_RIGHT, menu && right);
    pad_vk(VK_RETURN, menu && a);
    pad_vk(VK_ESCAPE, (menu && b) || start);
    {
        static int prevStart;
        if (start != prevStart)
            key_event(0x01, start); /* Escape for the DirectInput keyboard too */
        prevStart = start;
    }
}

void in_update(void)
{
    SDL_Event e;
    static Uint64 last;
    Uint64 now;
    if (!g_sdl)
        return;
    now = SDL_GetTicksNS();
    if (now - last >= 2000000) { /* the game reads input many times a frame: poll controllers every 2 ms */
        SDL_UpdateGamepads();
        last = now;
    }
    while (SDL_PeepEvents(&e, 1, SDL_GETEVENT, SDL_EVENT_FIRST, SDL_EVENT_LAST) > 0) {
        switch (e.type) {
        case SDL_EVENT_KEY_DOWN:
        case SDL_EVENT_KEY_UP: {
            int down = e.type == SDL_EVENT_KEY_DOWN, dik;
            if (down && !e.key.repeat && (e.key.mod & SDL_KMOD_ALT) &&
                (e.key.scancode == SDL_SCANCODE_RETURN || e.key.scancode == SDL_SCANCODE_KP_ENTER)) {
                toggle_by_key();
                break;
            }
            if (down && !e.key.repeat && e.key.scancode == SDL_SCANCODE_F11) {
                toggle_by_key();
                break;
            }
            if (e.key.repeat)
                break;
            if (down && e.key.scancode == SDL_SCANCODE_F12) {
                gl_request_screenshot();
                break;
            }
            dik = sdl_to_dik(e.key.scancode);
            key_event(dik, down);
            if (down)
                g_lastPad = 0;
            if (down) {
                if (e.key.scancode == SDL_SCANCODE_UP || dik == P1_UP)
                    inv_menu_press(MENU_UP);
                if (e.key.scancode == SDL_SCANCODE_DOWN || dik == P1_DOWN)
                    inv_menu_press(MENU_DOWN);
            }
            break;
        }
        case SDL_EVENT_GAMEPAD_BUTTON_DOWN:
            g_lastPad = 1;
            /* the game's "a key was pressed" byte (its window procedure sets it on WM_KEYDOWN): what
               skips the intro movies and other waits for any key */
            if (e.gbutton.button == SDL_GAMEPAD_BUTTON_SOUTH)
                *(volatile BYTE *)0x536A78 = VK_RETURN;
            else if (e.gbutton.button == SDL_GAMEPAD_BUTTON_EAST || e.gbutton.button == SDL_GAMEPAD_BUTTON_START)
                *(volatile BYTE *)0x536A78 = VK_ESCAPE;
            break;
        case SDL_EVENT_GAMEPAD_AXIS_MOTION:
            if (e.gaxis.value > 20000 || e.gaxis.value < -20000)
                g_lastPad = 1;
            break;
        case SDL_EVENT_MOUSE_MOTION:
            g_mx += e.motion.xrel;
            g_my += e.motion.yrel;
            break;
        case SDL_EVENT_MOUSE_WHEEL:
            g_mz += e.wheel.y * 120.0f;
            if (e.wheel.y != 0)
                g_wheel++;
            break;
        case SDL_EVENT_MOUSE_BUTTON_DOWN:
        case SDL_EVENT_MOUSE_BUTTON_UP: {
            if (e.type == SDL_EVENT_MOUSE_BUTTON_DOWN)
                g_lastPad = 0;
            static const int map[6] = { -1, 0, 2, 1, 3, -1 }; /* SDL left middle right x1 -> DI 0 2 1 3 */
            if (e.button.button < 6 && map[e.button.button] >= 0)
                g_mbtn[map[e.button.button]] = e.button.down ? 0x80 : 0;
            break;
        }
        case SDL_EVENT_GAMEPAD_ADDED:
            pad_added(e.gdevice.which);
            break;
        case SDL_EVENT_GAMEPAD_REMOVED: {
            int i = pad_slot(e.gdevice.which);
            if (i >= 0) {
                SDL_CloseGamepad(g_pad[i]);
                g_pad[i] = NULL;
                log_printf("input: controller %d removed", i + 1);
            }
            break;
        }
        case SDL_EVENT_WINDOW_FOCUS_LOST:
            memset(g_mbtn, 0, sizeof g_mbtn);
            break;
        default:
            break;
        }
    }
    pad_menu();
    {
        /* modern mouse controls: a crosshair at the pointer while a level is played (drawn by the
           renderer: the game sets its own blank cursor every frame) */
        int want = g_modern && g_kbmTick && GetTickCount() - g_kbmTick < 300;
        int chase = want && chase_kbm();
        static int relative;
        float wx, wy;
        SDL_GetMouseState(&wx, &wy);
        if (chase != relative && g_win) {
            /* behind-the-player scenes: the mouse turns, so it mustn't stop at the screen's edge */
            SDL_SetWindowRelativeMouseMode(g_win, chase != 0);
            relative = chase;
        }
        if (chase) {
            /* ... and the shots go where the player faces, the middle of the screen */
            int w = 0, h = 0;
            SDL_GetWindowSize(g_win, &w, &h);
            wx = w * 0.5f;
            wy = h * 0.5f;
        }
        gl_set_crosshair(want, wx, wy);
    }
}

void in_attach_window(HWND hwnd)
{
    SDL_PropertiesID props;
    LONG style;
    in_start();
    if (!g_sdl || g_win || !hwnd)
        return;
    g_hwnd = hwnd;
    props = SDL_CreateProperties();
    SDL_SetPointerProperty(props, SDL_PROP_WINDOW_CREATE_WIN32_HWND_POINTER, hwnd);
    g_win = SDL_CreateWindowWithProperties(props);
    SDL_DestroyProperties(props);
    if (!g_win) {
        log_printf("input: SDL could not use the game's window: %s", SDL_GetError());
        return;
    }
    /* The game draws no pointer of its own and the original (fullscreen DirectDraw) showed none:
     * hide it over the picture. SDL handles WM_SETCURSOR for the inside of the window; with no class
     * cursor the game's DefWindowProc doesn't put the arrow back. The borders keep their cursors. */
    SetClassLongPtrA(hwnd, GCLP_HCURSOR, 0);
    SDL_HideCursor();
    style = GetWindowLongA(hwnd, GWL_STYLE);
    g_full = (style & WS_POPUP) != 0;
    if (g_glrend && !g_full)
        SDL_SetWindowResizable(g_win, true);
    log_printf("input: SDL attached to the game's window (%s)", g_full ? "fullscreen" : "windowed");
}

void in_init(const char *game_dir)
{
    char ini[MAX_PATH], rend[16];
    snprintf(ini, sizeof ini, "%sinvaluable.ini", game_dir);
    GetPrivateProfileStringA("gfx", "renderer", "gl", rend, sizeof rend, ini);
    g_wanted = 1;
    g_glrend = !_stricmp(rend, "gl") || !_stricmp(rend, "opengl");
    g_winW = (int)GetPrivateProfileIntA("window", "width", 1280, ini);
    g_winH = (int)GetPrivateProfileIntA("window", "height", 720, ini);
    GetPrivateProfileStringA("input", "controls", "modern", rend, sizeof rend, ini);
    g_modern = _stricmp(rend, "original") != 0;
    g_swapStart = (int)GetPrivateProfileIntA("input", "swap_players", 1, ini);
    g_autofire = (int)GetPrivateProfileIntA("input", "autofire", 0, ini);
    {
        char v[32];
        GetPrivateProfileStringA("input", "chase_mouse", "0.35", v, sizeof v, ini);
        g_chaseMouse = (float)atof(v);
        GetPrivateProfileStringA("input", "chase_stick", "0.75", v, sizeof v, ini);
        g_chasePad = (float)atof(v);
    }
    snprintf(g_iniPath, sizeof g_iniPath, "%s", ini);
    g_bindLoad = 1; /* read when SDL is up (the names need it) */
}

/* SDL starts when the game first uses DirectInput (the log is open by then). */
static void in_start(void)
{
    static int tried;
    int i, n;
    SDL_JoystickID *ids;
    if (g_sdl || tried || !g_wanted)
        return;
    tried = 1;
    SDL_SetHint(SDL_HINT_VIDEO_MINIMIZE_ON_FOCUS_LOSS, "0");
    SDL_SetHint(SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS, "0");
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_GAMEPAD)) {
        log_printf("input: SDL_Init failed: %s", SDL_GetError());
        return;
    }
    g_sdl = 1;
    if (g_bindLoad)
        bind_load();
    inv_menu_enable();
    inv_menu_set_hold(in_after_movie);
    ids = SDL_GetGamepads(&n);
    for (i = 0; ids && i < n; i++)
        pad_added(ids[i]);
    SDL_free(ids);
    log_printf("input: SDL %d.%d.%d, %d controller(s)", SDL_MAJOR_VERSION, SDL_MINOR_VERSION, SDL_MICRO_VERSION, n);
}

void in_shutdown(void)
{
    if (g_sdl) {
        SDL_Quit();
        g_sdl = 0;
    }
}

/* ---- DirectInput objects --------------------------------------------------------------------- */

enum { D_KEYBOARD, D_MOUSE, D_PAD0 };

typedef struct Dev {
    void **vtbl;
    LONG ref;
    int kind;               /* D_KEYBOARD, D_MOUSE, D_PAD0 + n */
    LONG lmin, lmax;        /* axis range */
    DWORD dead;             /* dead zone, 0..10000 */
    DWORD bufsize;
} Dev;

typedef struct DI {
    void **vtbl;
    LONG ref;
} DI;

extern void *g_vt_di[], *g_vt_dev[];

static int guid_d1(const GUID *g) { return g ? (int)g->Data1 : 0; }

static const GUID k_kbd = { 0x6F1D2B61, 0xD5A0, 0x11CF, { 0xBF, 0xC7, 0x44, 0x45, 0x53, 0x54, 0x00, 0x00 } };
static const GUID k_mouse = { 0x6F1D2B60, 0xD5A0, 0x11CF, { 0xBF, 0xC7, 0x44, 0x45, 0x53, 0x54, 0x00, 0x00 } };
#define PAD_D1 0x494E5600u   /* "INV\0" + controller number */

static void pad_guid(GUID *g, int n)
{
    memset(g, 0, sizeof *g);
    g->Data1 = PAD_D1 + n;
    g->Data2 = 0x5044;
    g->Data3 = 0x4144;
}

/* IDirectInput / IDirectInput2 */

static HRESULT __stdcall di_QueryInterface(DI *self, const GUID *iid, void **out)
{
    DWORD d = iid ? iid->Data1 : 0;
    if (d == 0x89521360 || d == 0x5944E662 || d == 0x00000000) {
        self->ref++;
        *out = self;
        return DI_OK;
    }
    *out = NULL;
    return E_NOINTERFACE;
}
static ULONG __stdcall di_AddRef(DI *self) { return ++self->ref; }
static ULONG __stdcall di_Release(DI *self)
{
    LONG r = --self->ref;
    if (r <= 0) {
        HeapFree(GetProcessHeap(), 0, self);
        return 0;
    }
    return r;
}

static HRESULT __stdcall di_CreateDevice(DI *self, const GUID *g, void **out, void *outer)
{
    Dev *d;
    int kind;
    (void)self; (void)outer;
    if (!out)
        return DIERR_INVALIDPARAM;
    *out = NULL;
    if (!memcmp(g, &k_kbd, sizeof *g))
        kind = D_KEYBOARD;
    else if (!memcmp(g, &k_mouse, sizeof *g))
        kind = D_MOUSE;
    else if ((DWORD)guid_d1(g) >= PAD_D1 && (DWORD)guid_d1(g) < PAD_D1 + NPADS)
        kind = D_PAD0 + (int)(guid_d1(g) - PAD_D1);
    else
        return DIERR_DEVICENOTREG;
    d = (Dev *)HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, sizeof *d);
    d->vtbl = g_vt_dev;
    d->ref = 1;
    d->kind = kind;
    d->lmin = -32768;
    d->lmax = 32767;
    *out = d;
    return DI_OK;
}

typedef BOOL (CALLBACK *ENUMCB)(const void *inst, void *ref);

static void fill_instance(BYTE *p, DWORD size, int kind)
{
    char name[64];
    DWORD type;
    memset(p, 0, size);
    *(DWORD *)p = size;
    if (kind == D_KEYBOARD) {
        memcpy(p + 4, &k_kbd, 16);
        type = 3 | (4 << 8);
        strcpy(name, "Keyboard");
    } else if (kind == D_MOUSE) {
        memcpy(p + 4, &k_mouse, 16);
        type = 2 | (2 << 8);
        strcpy(name, "Mouse");
    } else {
        GUID g;
        pad_guid(&g, kind - D_PAD0);
        memcpy(p + 4, &g, 16);
        type = 4 | (2 << 8) | 0x10000; /* joystick, gamepad, HID */
        snprintf(name, sizeof name, "Controller %d", kind - D_PAD0 + 1);
    }
    memcpy(p + 20, p + 4, 16);
    *(DWORD *)(p + 36) = type;
    if (size >= 300) strcpy((char *)p + 40, name);
    if (size >= 560) strcpy((char *)p + 300, name);
}

static HRESULT __stdcall di_EnumDevices(DI *self, DWORD type, ENUMCB cb, void *ref, DWORD flags)
{
    BYTE inst[0x244];
    int k;
    (void)self;
    for (k = D_KEYBOARD; k < D_PAD0 + NPADS; k++) {
        if ((flags & 0x100) && k != D_PAD0) /* DIEDFL_FORCEFEEDBACK: controller 1 */
            continue;
        DWORD t = k == D_KEYBOARD ? 3 : k == D_MOUSE ? 2 : 4;
        if (type && (type & 0xFF) != t)
            continue;
        fill_instance(inst, sizeof inst, k);
        if (!cb(inst, ref))
            break;
    }
    return DI_OK;
}

static HRESULT __stdcall di_GetDeviceStatus(DI *self, const GUID *g) { (void)self; (void)g; return DI_OK; }
static HRESULT __stdcall di_RunControlPanel(DI *self, HWND h, DWORD f) { (void)self; (void)h; (void)f; return DI_OK; }
static HRESULT __stdcall di_Initialize(DI *self, HINSTANCE i, DWORD v) { (void)self; (void)i; (void)v; return DI_OK; }
static HRESULT __stdcall di_FindDevice(DI *self, const GUID *c, const char *n, GUID *out) { (void)self; (void)c; (void)n; (void)out; return DIERR_DEVICENOTREG; }

void *g_vt_di[] = { (void *)di_QueryInterface, (void *)di_AddRef, (void *)di_Release, (void *)di_CreateDevice,
                    (void *)di_EnumDevices, (void *)di_GetDeviceStatus, (void *)di_RunControlPanel,
                    (void *)di_Initialize, (void *)di_FindDevice };

/* IDirectInputDevice / IDirectInputDevice2 */

static HRESULT __stdcall dev_QueryInterface(Dev *self, const GUID *iid, void **out)
{
    DWORD d = iid ? iid->Data1 : 0;
    if (d == 0x5944E680 || d == 0x5944E682 || d == 0) {
        self->ref++;
        *out = self;
        return DI_OK;
    }
    *out = NULL;
    return E_NOINTERFACE;
}
static ULONG __stdcall dev_AddRef(Dev *self) { return ++self->ref; }
static ULONG __stdcall dev_Release(Dev *self)
{
    LONG r = --self->ref;
    if (r <= 0) {
        HeapFree(GetProcessHeap(), 0, self);
        return 0;
    }
    return r;
}

static HRESULT __stdcall dev_GetCapabilities(Dev *self, DWORD *caps)
{
    DWORD size = caps[0] ? caps[0] : 0x2C;
    memset(caps, 0, size);
    caps[0] = size;
    caps[1] = self->kind == D_PAD0 ? 1 | 0x100 : 1; /* DIDC_ATTACHED; controller 1: DIDC_FORCEFEEDBACK */
    if (self->kind == D_KEYBOARD) {
        caps[2] = 3 | (4 << 8);
        caps[4] = 128;
    } else if (self->kind == D_MOUSE) {
        caps[2] = 2 | (2 << 8);
        caps[3] = 3;
        caps[4] = 4;
    } else {
        caps[2] = 4 | (2 << 8) | 0x10000;
        caps[3] = 6;
        caps[4] = 16;
        caps[5] = 1;
    }
    return DI_OK;
}

static HRESULT __stdcall dev_EnumObjects(Dev *self, void *cb, void *ref, DWORD f) { (void)self; (void)cb; (void)ref; (void)f; once("EnumObjects not supported"); return DI_OK; }

static HRESULT __stdcall dev_GetProperty(Dev *self, DWORD prop, DWORD *ph)
{
    switch (prop) {
    case 1: ph[4] = self->bufsize; return DI_OK;            /* BUFFERSIZE */
    case 4: ph[4] = (DWORD)self->lmin; ph[5] = (DWORD)self->lmax; return DI_OK; /* RANGE */
    case 5: ph[4] = self->dead; return DI_OK;               /* DEADZONE */
    default: return DIERR_UNSUPPORTED;
    }
}

static HRESULT __stdcall dev_SetProperty(Dev *self, DWORD prop, const DWORD *ph)
{
    switch (prop) {
    case 1: self->bufsize = ph[4]; break;
    case 4: self->lmin = (LONG)ph[4]; self->lmax = (LONG)ph[5]; break;
    case 5: self->dead = ph[4] > 10000 ? 10000 : ph[4]; break;
    default: break; /* saturation, autocentre, ...: accepted, not used */
    }
    return DI_OK;
}

static HRESULT __stdcall dev_Acquire(Dev *self) { (void)self; return DI_OK; }
static HRESULT __stdcall dev_Unacquire(Dev *self) { (void)self; return DI_OK; }

static LONG axis(Dev *d, int v)
{
    float f = v < 0 ? v / 32768.0f : v / 32767.0f, dz = d->dead / 10000.0f;
    float a = f < 0 ? -f : f;
    LONG mid = (d->lmin + d->lmax) / 2, half = (d->lmax - d->lmin) / 2;
    if (a <= dz)
        return mid;
    a = (a - dz) / (1.0f - dz);
    if (a > 1)
        a = 1;
    return mid + (LONG)((f < 0 ? -a : a) * half);
}

static void pad_state(Dev *d, BYTE *out, DWORD size)
{
    SDL_Gamepad *p = g_pad[d->kind - D_PAD0];
    LONG js[20];
    BYTE *btn = (BYTE *)js + 48;
    static const SDL_GamepadButton order[14] = {
        SDL_GAMEPAD_BUTTON_SOUTH, SDL_GAMEPAD_BUTTON_EAST, SDL_GAMEPAD_BUTTON_WEST, SDL_GAMEPAD_BUTTON_NORTH,
        SDL_GAMEPAD_BUTTON_LEFT_SHOULDER, SDL_GAMEPAD_BUTTON_RIGHT_SHOULDER, SDL_GAMEPAD_BUTTON_BACK,
        SDL_GAMEPAD_BUTTON_START, SDL_GAMEPAD_BUTTON_LEFT_STICK, SDL_GAMEPAD_BUTTON_RIGHT_STICK,
        SDL_GAMEPAD_BUTTON_INVALID, SDL_GAMEPAD_BUTTON_INVALID, /* 10, 11: the triggers */
        SDL_GAMEPAD_BUTTON_DPAD_UP, SDL_GAMEPAD_BUTTON_DPAD_DOWN };
    int i, lx, ly, lt, rt, du, dd, dl, dr;
    LONG mid = (d->lmin + d->lmax) / 2;
    memset(js, 0, sizeof js);
    for (i = 0; i < 6; i++)
        js[i] = mid;
    js[8] = js[9] = js[10] = js[11] = 0xFFFFFFFF; /* POVs centred */
    if (p) {
        lx = SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_LEFTX);
        ly = SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_LEFTY);
        lt = SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_LEFT_TRIGGER);
        rt = SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER);
        du = SDL_GetGamepadButton(p, SDL_GAMEPAD_BUTTON_DPAD_UP);
        dd = SDL_GetGamepadButton(p, SDL_GAMEPAD_BUTTON_DPAD_DOWN);
        dl = SDL_GetGamepadButton(p, SDL_GAMEPAD_BUTTON_DPAD_LEFT);
        dr = SDL_GetGamepadButton(p, SDL_GAMEPAD_BUTTON_DPAD_RIGHT);
        if (dl || dr) lx = dl ? -32768 : 32767;
        if (du || dd) ly = du ? -32768 : 32767;
        js[0] = axis(d, lx);
        js[1] = axis(d, ly);
        js[2] = axis(d, (lt - rt) / 2);
        js[3] = axis(d, SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_RIGHTX));
        js[4] = axis(d, SDL_GetGamepadAxis(p, SDL_GAMEPAD_AXIS_RIGHTY));
        js[5] = js[3]; /* rotation Z: the game's bindable "twist" */
        for (i = 0; i < 14; i++)
            if (order[i] != SDL_GAMEPAD_BUTTON_INVALID && SDL_GetGamepadButton(p, order[i]))
                btn[i] = 0x80;
        if (lt > 16000) btn[10] = 0x80;
        if (rt > 16000) btn[11] = 0x80;
        if (dl) btn[14] = 0x80;
        if (dr) btn[15] = 0x80;
        if (du || dd || dl || dr) {
            int ang = du ? (dr ? 4500 : dl ? 31500 : 0) : dd ? (dr ? 13500 : dl ? 22500 : 18000) : dr ? 9000 : 27000;
            js[8] = (LONG)ang;
        }
    }
    if (g_padHold) { /* after a movie: nothing until the buttons that skipped it are let go */
        memset(btn, 0, 32);
        js[0] = js[1] = mid;
        js[8] = 0xFFFFFFFF;
    }
    memcpy(out, js, size < 80 ? size : 80);
}

static HRESULT __stdcall dev_GetDeviceState(Dev *self, DWORD size, BYTE *out)
{
    in_update();
    memset(out, 0, size);
    if (self->kind == D_KEYBOARD) {
        memcpy(out, g_keys, size < 256 ? size : 256);
    } else if (self->kind == D_MOUSE) {
        LONG m[4];
        m[0] = (LONG)g_mx; m[1] = (LONG)g_my; m[2] = (LONG)g_mz;
        g_mx -= (float)m[0]; g_my -= (float)m[1]; g_mz -= (float)m[2];
        memcpy(&m[3], g_mbtn, 4);
        memcpy(out, m, size < 16 ? size : 16);
    } else {
        pad_state(self, out, size);
    }
    return DI_OK;
}

static HRESULT __stdcall dev_GetDeviceData(Dev *self, DWORD objsize, DIOBJDATA *out, DWORD *inout, DWORD flags)
{
    DWORD want, n = 0;
    in_update();
    if (self->kind != D_KEYBOARD) {
        *inout = 0;
        return self->kind == D_MOUSE ? DIERR_NOTBUFFERED : DI_OK;
    }
    want = *inout;
    while (n < want && n < (DWORD)g_kqCount) {
        if (out)
            memcpy((BYTE *)out + n * objsize, &g_kq[(g_kqHead + n) & 255], objsize < 16 ? objsize : 16);
        n++;
    }
    if (!(flags & 1)) { /* not DIGDD_PEEK */
        g_kqHead = (g_kqHead + (int)n) & 255;
        g_kqCount -= (int)n;
    }
    *inout = n;
    return DI_OK;
}

static HRESULT __stdcall dev_SetDataFormat(Dev *self, const void *f) { (void)self; (void)f; return DI_OK; }
static HRESULT __stdcall dev_SetEventNotification(Dev *self, HANDLE h) { (void)self; (void)h; return DI_OK; }
static HRESULT __stdcall dev_SetCooperativeLevel(Dev *self, HWND h, DWORD f)
{
    (void)self; (void)f;
    in_attach_window(h);
    return DI_OK;
}
static HRESULT __stdcall dev_GetObjectInfo(Dev *self, void *o, DWORD obj, DWORD how) { (void)self; (void)o; (void)obj; (void)how; once("GetObjectInfo not supported"); return DIERR_UNSUPPORTED; }
static HRESULT __stdcall dev_GetDeviceInfo(Dev *self, BYTE *inst)
{
    DWORD size = *(DWORD *)inst;
    if (size < 0x234 || size > 0x244)
        size = 0x244;
    fill_instance(inst, size, self->kind);
    return DI_OK;
}
static HRESULT __stdcall dev_RunControlPanel(Dev *self, HWND h, DWORD f) { (void)self; (void)h; (void)f; return DI_OK; }
static HRESULT __stdcall dev_Initialize(Dev *self, HINSTANCE i, DWORD v, const GUID *g) { (void)self; (void)i; (void)v; (void)g; return DI_OK; }
/* ---- force feedback as rumble ---- */

typedef struct Eff {
    void **vtbl;
    LONG ref;
    int pad;        /* controller slot */
    int which;      /* the effect file, in ff_LoadEffects' order */
    DWORD gain;     /* 0..10000 */
} Eff;

/* low (heavy) motor, high (light) motor, 0..1, and milliseconds: chainsaw, dribble1, machineg,
 * wsheer2, wall, missile, landhard, laser1, wsheer1, pistol, laser2 */
static const struct { float lo, hi; int ms; } k_rumble[11] = {
    { 0.55f, 0.35f, 160 }, { 0.30f, 0.25f, 120 }, { 0.25f, 0.60f, 70 }, { 0.40f, 0.20f, 220 },
    { 0.60f, 0.20f, 120 }, { 0.65f, 0.40f, 250 }, { 0.85f, 0.30f, 220 }, { 0.10f, 0.45f, 90 },
    { 0.30f, 0.20f, 200 }, { 0.35f, 0.55f, 80 },  { 0.15f, 0.50f, 110 } };
static int g_effNext;

static void eff_rumble(Eff *e)
{
    SDL_Gamepad *p = e->pad >= 0 && e->pad < NPADS ? g_pad[e->pad] : NULL;
    float g = e->gain / 10000.0f;
    int w = e->which % 11;
    if (!p)
        return;
    if (e->pad < 4) {
        /* in a level, only a controller that a player is using rumbles */
        DWORD now = GetTickCount(), last = g_kbmTick;
        int i;
        for (i = 0; i < 4; i++)
            if (g_padTick[i] && (!last || (int)(g_padTick[i] - last) > 0))
                last = g_padTick[i];
        if (last && now - last < 500 && (!g_padTick[e->pad] || now - g_padTick[e->pad] >= 500))
            return;
    }
    SDL_RumbleGamepad(p, (Uint16)(k_rumble[w].lo * g * 65535), (Uint16)(k_rumble[w].hi * g * 65535), k_rumble[w].ms);
}

extern void *g_vt_eff[];
static HRESULT __stdcall eff_QueryInterface(Eff *self, const GUID *iid, void **out) { (void)iid; self->ref++; *out = self; return DI_OK; }
static ULONG __stdcall eff_AddRef(Eff *self) { return ++self->ref; }
static ULONG __stdcall eff_Release(Eff *self)
{
    LONG r = --self->ref;
    if (r <= 0) {
        HeapFree(GetProcessHeap(), 0, self);
        return 0;
    }
    return r;
}
static HRESULT __stdcall eff_Initialize(Eff *self, HINSTANCE i, DWORD v, const GUID *g) { (void)self; (void)i; (void)v; (void)g; return DI_OK; }
static HRESULT __stdcall eff_GetEffectGuid(Eff *self, GUID *g) { (void)self; if (g) memset(g, 0, sizeof *g); return DI_OK; }
static HRESULT __stdcall eff_GetParameters(Eff *self, DWORD *e, DWORD flags) { (void)flags; if (e && e[0] >= 0x14) e[4] = self->gain; return DI_OK; }
static HRESULT __stdcall eff_SetParameters(Eff *self, const DWORD *e, DWORD flags)
{
    if (e && (flags & 4)) { /* DIEP_GAIN: the game sets it right after Start */
        self->gain = e[4] > 10000 ? 10000 : e[4];
        eff_rumble(self);
    }
    return DI_OK;
}
static HRESULT __stdcall eff_Start(Eff *self, DWORD n, DWORD flags) { (void)n; (void)flags; eff_rumble(self); return DI_OK; }
static HRESULT __stdcall eff_Stop(Eff *self) { (void)self; return DI_OK; }
static HRESULT __stdcall eff_GetEffectStatus(Eff *self, DWORD *st) { (void)self; if (st) *st = 0; return DI_OK; }
static HRESULT __stdcall eff_Download(Eff *self) { (void)self; return DI_OK; }
static HRESULT __stdcall eff_Unload(Eff *self) { (void)self; return DI_OK; }
static HRESULT __stdcall eff_Escape(Eff *self, void *e) { (void)self; (void)e; return DIERR_UNSUPPORTED; }

void *g_vt_eff[] = { (void *)eff_QueryInterface, (void *)eff_AddRef, (void *)eff_Release, (void *)eff_Initialize,
                     (void *)eff_GetEffectGuid, (void *)eff_GetParameters, (void *)eff_SetParameters,
                     (void *)eff_Start, (void *)eff_Stop, (void *)eff_GetEffectStatus, (void *)eff_Download,
                     (void *)eff_Unload, (void *)eff_Escape };

static HRESULT __stdcall dev_CreateEffect(Dev *self, const GUID *g, const void *e, void **out, void *outer)
{
    Eff *f;
    (void)g; (void)outer;
    if (!out)
        return DIERR_INVALIDPARAM;
    if (self->kind < D_PAD0) {
        *out = NULL;
        return DIERR_UNSUPPORTED;
    }
    f = (Eff *)HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, sizeof *f);
    f->vtbl = g_vt_eff;
    f->ref = 1;
    f->pad = self->kind - D_PAD0;
    f->which = g_effNext++ % 11;
    f->gain = e && ((const DWORD *)e)[0] >= 0x14 ? ((const DWORD *)e)[4] : 10000;
    if (f->gain > 10000)
        f->gain = 10000;
    *out = f;
    if (f->which == 10)
        log_printf("input: force feedback effects loaded: controller rumble");
    return DI_OK;
}
static HRESULT __stdcall dev_EnumEffects(Dev *self, void *cb, void *ref, DWORD t) { (void)self; (void)cb; (void)ref; (void)t; return DI_OK; }
static HRESULT __stdcall dev_GetEffectInfo(Dev *self, void *i, const GUID *g) { (void)self; (void)i; (void)g; return DIERR_UNSUPPORTED; }
static HRESULT __stdcall dev_GetForceFeedbackState(Dev *self, DWORD *s) { (void)self; if (s) *s = 0x200 | 0x10; return DI_OK; } /* POWERON, ACTUATORSON */
static HRESULT __stdcall dev_SendForceFeedbackCommand(Dev *self, DWORD c)
{
    /* DISFFC_RESET 1, STOPALL 2: quiet the motors */
    if ((c & 3) && self->kind >= D_PAD0 && g_pad[self->kind - D_PAD0])
        SDL_RumbleGamepad(g_pad[self->kind - D_PAD0], 0, 0, 0);
    return DI_OK;
}
static HRESULT __stdcall dev_EnumCreatedEffectObjects(Dev *self, void *cb, void *ref, DWORD f) { (void)self; (void)cb; (void)ref; (void)f; return DI_OK; }
static HRESULT __stdcall dev_Escape(Dev *self, void *e) { (void)self; (void)e; return DIERR_UNSUPPORTED; }
static HRESULT __stdcall dev_Poll(Dev *self) { (void)self; in_update(); return DI_OK; }
static HRESULT __stdcall dev_SendDeviceData(Dev *self, DWORD sz, const void *d, DWORD *n, DWORD f) { (void)self; (void)sz; (void)d; (void)n; (void)f; return DIERR_UNSUPPORTED; }

void *g_vt_dev[] = {
    (void *)dev_QueryInterface, (void *)dev_AddRef, (void *)dev_Release, (void *)dev_GetCapabilities,
    (void *)dev_EnumObjects, (void *)dev_GetProperty, (void *)dev_SetProperty, (void *)dev_Acquire,
    (void *)dev_Unacquire, (void *)dev_GetDeviceState, (void *)dev_GetDeviceData, (void *)dev_SetDataFormat,
    (void *)dev_SetEventNotification, (void *)dev_SetCooperativeLevel, (void *)dev_GetObjectInfo,
    (void *)dev_GetDeviceInfo, (void *)dev_RunControlPanel, (void *)dev_Initialize, (void *)dev_CreateEffect,
    (void *)dev_EnumEffects, (void *)dev_GetEffectInfo, (void *)dev_GetForceFeedbackState,
    (void *)dev_SendForceFeedbackCommand, (void *)dev_EnumCreatedEffectObjects, (void *)dev_Escape,
    (void *)dev_Poll, (void *)dev_SendDeviceData };

HRESULT WINAPI in_DirectInputCreateA(HINSTANCE inst, DWORD version, void **out, void *outer)
{
    DI *d;
    (void)inst; (void)outer;
    if (!out)
        return DIERR_INVALIDPARAM;
    in_start();
    d = (DI *)HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, sizeof *d);
    d->vtbl = g_vt_di;
    d->ref = 1;
    *out = d;
    log_printf("input: DirectInputCreate (version %lX): keyboard, mouse and %d controllers through SDL",
               version, NPADS);
    return DI_OK;
}

/* ---- modern controls' bindings ([bindings] in invaluable.ini, the options menu) -------------
 * Keyboard and mouse: a key (SDL scancode) or a mouse button (1000 + SDL button number).
 * Controller: a button (SDL_GamepadButton) or a trigger (PB_LT / PB_RT). Moving with the left
 * stick / D-pad and aiming with the right stick or the mouse pointer aren't rebindable; the mouse
 * wheel always changes weapon too. */
#define PB_LT 100
#define PB_RT 101
static const int g_kbmDef[IN_KBM_COUNT] = { SDL_SCANCODE_W, SDL_SCANCODE_S, SDL_SCANCODE_A, SDL_SCANCODE_D,
                                            1000 + SDL_BUTTON_LEFT, 1000 + SDL_BUTTON_RIGHT, SDL_SCANCODE_Q };
static const int g_padDef[IN_PAD_COUNT] = { PB_RT, PB_LT, SDL_GAMEPAD_BUTTON_NORTH };
static int g_kbm[IN_KBM_COUNT] = { SDL_SCANCODE_W, SDL_SCANCODE_S, SDL_SCANCODE_A, SDL_SCANCODE_D,
                                  1000 + SDL_BUTTON_LEFT, 1000 + SDL_BUTTON_RIGHT, SDL_SCANCODE_Q };
static int g_padb[IN_PAD_COUNT] = { PB_RT, PB_LT, SDL_GAMEPAD_BUTTON_NORTH };
static const char *const g_kbmKey[IN_KBM_COUNT] = { "kbm_up", "kbm_down", "kbm_left", "kbm_right",
                                                    "kbm_fire", "kbm_grenade", "kbm_next_weapon" };
static const char *const g_padKey[IN_PAD_COUNT] = { "pad_fire", "pad_grenade", "pad_next_weapon" };

static void code_to_ini(int pad, int code, char *buf, int n)
{
    if (pad)
        snprintf(buf, n, "%s", code == PB_LT ? "lefttrigger" : code == PB_RT ? "righttrigger"
                               : SDL_GetGamepadStringForButton((SDL_GamepadButton)code));
    else if (code >= 1000)
        snprintf(buf, n, "Mouse%d", code - 1000);
    else
        snprintf(buf, n, "%s", SDL_GetScancodeName((SDL_Scancode)code));
}

static int ini_to_code(int pad, const char *v)
{
    if (!v[0])
        return -1;
    if (pad) {
        SDL_GamepadButton b;
        if (!_stricmp(v, "lefttrigger")) return PB_LT;
        if (!_stricmp(v, "righttrigger")) return PB_RT;
        b = SDL_GetGamepadButtonFromString(v);
        return b == SDL_GAMEPAD_BUTTON_INVALID ? -1 : (int)b;
    }
    if (!_strnicmp(v, "Mouse", 5) && v[5] >= '1' && v[5] <= '5' && !v[6])
        return 1000 + (v[5] - '0');
    {
        SDL_Scancode sc = SDL_GetScancodeFromName(v);
        return sc == SDL_SCANCODE_UNKNOWN ? -1 : (int)sc;
    }
}

static void bind_load(void)
{
    char v[64];
    int i;
    for (i = 0; i < IN_KBM_COUNT; i++) {
        GetPrivateProfileStringA("bindings", g_kbmKey[i], "", v, sizeof v, g_iniPath);
        g_kbm[i] = ini_to_code(0, v);
        if (g_kbm[i] < 0)
            g_kbm[i] = g_kbmDef[i];
    }
    for (i = 0; i < IN_PAD_COUNT; i++) {
        GetPrivateProfileStringA("bindings", g_padKey[i], "", v, sizeof v, g_iniPath);
        g_padb[i] = ini_to_code(1, v);
        if (g_padb[i] < 0)
            g_padb[i] = g_padDef[i];
    }
    g_bindLoad = 0;
}

static void bind_save(void)
{
    char v[64];
    int i;
    for (i = 0; i < IN_KBM_COUNT; i++) {
        code_to_ini(0, g_kbm[i], v, sizeof v);
        WritePrivateProfileStringA("bindings", g_kbmKey[i], v, g_iniPath);
    }
    for (i = 0; i < IN_PAD_COUNT; i++) {
        code_to_ini(1, g_padb[i], v, sizeof v);
        WritePrivateProfileStringA("bindings", g_padKey[i], v, g_iniPath);
    }
}

int in_bind_count(int pad) { return pad ? IN_PAD_COUNT : IN_KBM_COUNT; }

/* the binding's name for the menu (upper case: the game's font has no lower case) */
void in_bind_name(int pad, int action, char *buf, int n)
{
    static const char *const padName[] = { "A", "B", "X", "Y", "BACK", "GUIDE", "START", "L3", "R3", "LB", "RB",
                                           "DPAD UP", "DPAD DOWN", "DPAD LEFT", "DPAD RIGHT", "MISC",
                                           "PADDLE 1", "PADDLE 2", "PADDLE 3", "PADDLE 4", "TOUCHPAD" };
    static const char *const mouseName[] = { "", "MOUSE LEFT", "MOUSE MIDDLE", "MOUSE RIGHT", "MOUSE 4", "MOUSE 5" };
    int code, i;
    if (g_bindLoad && g_sdl)
        bind_load();
    code = pad ? g_padb[action] : g_kbm[action];
    if (pad)
        snprintf(buf, n, "%s", code == PB_LT ? "LT" : code == PB_RT ? "RT"
                               : code >= 0 && code < (int)(sizeof padName / sizeof *padName) ? padName[code] : "?");
    else if (code >= 1001 && code <= 1005)
        snprintf(buf, n, "%s", mouseName[code - 1000]);
    else
        snprintf(buf, n, "%s", SDL_GetScancodeName((SDL_Scancode)code));
    for (i = 0; buf[i]; i++)
        if (buf[i] >= 'a' && buf[i] <= 'z')
            buf[i] -= 32;
}

void in_bind_defaults(int pad)
{
    if (pad)
        memcpy(g_padb, g_padDef, sizeof g_padb);
    else
        memcpy(g_kbm, g_kbmDef, sizeof g_kbm);
    bind_save();
}

static int kbm_down(int code)
{
    if (code >= 1000)
        return (SDL_GetMouseState(NULL, NULL) & SDL_BUTTON_MASK(code - 1000)) != 0;
    return code > 0 && code < SDL_SCANCODE_COUNT && SDL_GetKeyboardState(NULL)[code];
}

static int pad_down(SDL_Gamepad *g, int code)
{
    if (code == PB_LT) return SDL_GetGamepadAxis(g, SDL_GAMEPAD_AXIS_LEFT_TRIGGER) > 12000;
    if (code == PB_RT) return SDL_GetGamepadAxis(g, SDL_GAMEPAD_AXIS_RIGHT_TRIGGER) > 12000;
    return code >= 0 && code < SDL_GAMEPAD_BUTTON_COUNT && SDL_GetGamepadButton(g, (SDL_GamepadButton)code);
}

/* Waiting for the new binding: first everything must be let go (the press that chose the entry),
   then the first key/button pressed is taken. Escape (or a controller's Start, for controller
   bindings) cancels. Returns 1 when bound, -1 when cancelled, 0 while waiting. */
static int g_capArmed;
void in_capture_reset(void) { g_capArmed = 0; }

int in_capture(int pad, int action)
{
    const bool *k;
    SDL_MouseButtonFlags mb;
    int i, code = -1, any = 0, b;
    in_update();
    if (!g_sdl)
        return -1;
    SDL_PumpEvents();
    k = SDL_GetKeyboardState(NULL);
    mb = SDL_GetMouseState(NULL, NULL);
    if (pad) {
        for (i = 0; i < NPADS; i++) {
            SDL_Gamepad *g = g_pad[i];
            if (!g)
                continue;
            for (b = 0; b < SDL_GAMEPAD_BUTTON_COUNT; b++)
                if (pad_down(g, b)) { any = 1; if (code < 0) code = b; }
            if (pad_down(g, PB_LT)) { any = 1; if (code < 0) code = PB_LT; }
            if (pad_down(g, PB_RT)) { any = 1; if (code < 0) code = PB_RT; }
        }
        if (k[SDL_SCANCODE_ESCAPE]) { any = 1; code = -2; }
        if (code == SDL_GAMEPAD_BUTTON_START) code = -2;
    } else {
        for (i = 1; i < SDL_SCANCODE_COUNT; i++)
            if (k[i]) { any = 1; if (code < 0) code = i; }
        for (i = 1; i <= 5; i++)
            if (mb & SDL_BUTTON_MASK(i)) { any = 1; if (code < 0) code = 1000 + i; }
        if (k[SDL_SCANCODE_ESCAPE]) code = -2;
        /* (a controller's Start or B cancels too: the menus take them as Back) */
        for (i = 0; i < NPADS; i++)
            if (g_pad[i] && (SDL_GetGamepadButton(g_pad[i], SDL_GAMEPAD_BUTTON_START) ||
                             SDL_GetGamepadButton(g_pad[i], SDL_GAMEPAD_BUTTON_EAST))) { any = 1; code = -2; }
    }
    if (!g_capArmed) {
        if (!any)
            g_capArmed = 1;
        return 0;
    }
    if (code == -1)
        return 0;
    g_capArmed = 0;
    if (code == -2)
        return -1;
    {
        /* the same input on another action: they swap */
        int *t = pad ? g_padb : g_kbm, n = pad ? IN_PAD_COUNT : IN_KBM_COUNT;
        for (i = 0; i < n; i++)
            if (i != action && t[i] == code)
                t[i] = t[action];
        t[action] = code;
    }
    bind_save();
    return 1;
}

/* ---- modern controls ------------------------------------------------------------------------
 *
 * The game moves a player with three values driven by 10 on/off flags (in the player record from
 * +0x1FE: left, right, up, down, fire 1-6 = turn left, turn right, forward, back, fire, strafe,
 * grenade, switch weapon, sidestep left, sidestep right): forward speed along the facing (+0x40),
 * sidestep speed (+0xC8) and turn rate (+0xC4) applied to the facing (+0x32, 65536 to a turn).
 * The camera's direction (0x1F27682) comes from the level, not the player.
 *
 * Modern controls (twin-stick): before game_UpdatePlayers works on a player, the facing is set to
 * the aim (right stick, or the mouse pointer), and the move direction (left stick, or WASD,
 * relative to the screen) becomes the forward/back and sidestep flags relative to that facing.
 * Controller: RT fire, LT grenade, Y or RB next weapon. Mouse: left fire, right grenade, wheel or
 * Q next weapon. The original bindings keep working alongside. */

#define REC(p) (0x1C6EA80 + (UINT_PTR)(p) * 0x20E)
#define FLAG(p, i) (*(volatile BYTE *)(REC(p) + 0x1FE + (i)))
enum { F_LEFT, F_RIGHT, F_UP, F_DOWN, F_FIRE, F_STRAFE, F_GRENADE, F_SWITCH, F_SIDEL, F_SIDER };
#define CAM_YAW (*(volatile WORD *)0x1F27682)
#define DEMO_MODE (*(volatile int *)0x49B834)
#define MOUSE_TURN (*(volatile int *)0x129786C)  /* mouse x counts the original turns player 1 by */
/* The behind-the-player camera some scenes switch to (script op 353; 0x4058E0): it turns to
   follow the facing of the player in 0x1F27540. Facing where the stick points would turn the
   camera, which would turn the facing further: so for that player, while it's on, the left stick
   moves relative to the facing without changing it, the right stick's x turns (and doesn't fire),
   and the mouse turns as in the original. */
#define CHASE_ON (*(volatile int *)0x1F2754C)
#define CHASE_PLAYER (*(volatile int *)0x1F27540)
#define CHASE_TURN 0x300 /* a step, stick fully over, at chase_stick=1: a full turn in about 1.3 seconds */
#define MOUSE_SENS (*(volatile int *)0x4A2D5C) /* the game's mouse sensitivity setting */
#define cam_WorldToView ((void (__cdecl *)(const float *, float *))0x401F20)

/* which device a control set is bound to: -1 keyboard and mouse, else the controller slot */
static int set_device(int set)
{
    int up = *(volatile int *)(set == 0 ? 0x49B768 : 0x49B790);
    if (up < 0x100)
        return -1;
    return up >= 0x138 ? 1 : 0;
}

static void __cdecl level_start(void)
{
    /* the player who started the game with a controller gets the controller's control set */
    int s0 = *(volatile int *)(REC(0) + 0xD8), s1 = *(volatile int *)(REC(1) + 0xD8);
    if (!g_swapStart || DEMO_MODE != 0)
        return;
    if (g_lastPad && set_device(s0) < 0 && set_device(s1) >= 0) {
        *(volatile int *)(REC(0) + 0xD8) = s1;
        *(volatile int *)(REC(1) + 0xD8) = s0;
        log_printf("input: a controller started the game: player 1 uses the controller");
    } else if (!g_lastPad && set_device(s0) >= 0 && set_device(s1) < 0) {
        *(volatile int *)(REC(0) + 0xD8) = s1;
        *(volatile int *)(REC(1) + 0xD8) = s0;
    }
}

static WORD dir_angle(float x, float y) /* x right, y up (screen) -> world facing */
{
    return (WORD)(CAM_YAW + (int)(atan2f(x, y) * (65536.0f / 6.2831853f)));
}

/* game_UpdatePlayers ignores a player's controls (clears the flags, and in the second case stops
   him) when: +0xDC set and state +0x14A is 0xC; in the level (+0xE8) with the hold count +0xEC
   running (held at 10 through the death countdown +0xCC, then 0x32 on respawning); or +0x1FC set. Modern controls leave such a player alone too:
   setting his speeds and facing let him walk on while dead (e.g. through a laser barrier). */
static int controls_blocked(int p)
{
    UINT_PTR r = REC(p);
    return (*(volatile int *)(r + 0xDC) != 0 && *(volatile short *)(r + 0x14A) == 0xC) ||
           (*(volatile int *)(r + 0xE8) != 0 && *(volatile int *)(r + 0xEC) != 0) ||
           *(volatile char *)(r + 0x1FC) != 0;
}

static int g_moveSet[2];         /* the speeds below replace the game's this step */
static float g_moveFwd[2], g_moveSide[2];

static void __cdecl move_hook(int p, int which)
{
    if (p < 0 || p > 1 || !g_moveSet[p] || DEMO_MODE != 0 || !g_modern)
        return; /* (demos play back as recorded) */
    if (which == 0)
        *(volatile float *)(REC(p) + 0x40) = g_moveFwd[p];
    else
        *(volatile int *)(REC(p) + 0xC8) = (int)(g_moveSide[p] + (g_moveSide[p] < 0 ? -0.5f : 0.5f));
}

static void __cdecl player_controls(int p)
{
    int dev = set_device(*(volatile int *)(REC(p) + 0xD8));
    float mx = 0, my = 0, ax = 0, ay = 0;
    int aim = 0, fire = 0, gren = 0, sw = 0;
    WORD facing;
    int chase;
    g_moveSet[p & 1] = 0;
    if (DEMO_MODE != 0)
        return;
    chase = CHASE_ON != 0 && CHASE_PLAYER == p;
    if (chase && dev < 0 && p == 0 && g_modern) {
        /* mouse turning, as the original (facing += sensitivity x mouse counts) but scaled by
           chase_mouse (the original's was far too fast); the fraction is kept for the next step */
        static float rest;
        float turn = (float)MOUSE_SENS * (float)MOUSE_TURN * g_chaseMouse + rest;
        int whole = (int)turn;
        rest = turn - (float)whole;
        if (!controls_blocked(p))
            *(volatile WORD *)(REC(p) + 0x32) = (WORD)(*(volatile WORD *)(REC(p) + 0x32) + whole);
        MOUSE_TURN = 0;
    }
    /* who is playing: the game updates both player records even when player 2 hasn't joined; the
       camera's "player in the level" flags (0x1F27558 player 1, 0x1F2755C player 2) say who has */
    if (*(volatile int *)(0x1F27558 + 4 * (p & 1)) != 0) {
        if (dev >= 0 && dev < 4)
            g_padTick[dev] = GetTickCount();
        else if (dev < 0)
            g_kbmTick = GetTickCount();
    }
    if (!g_modern)
        return;
    g_lastControls = GetTickCount();
    if (controls_blocked(p)) {
        if (p == 0)
            MOUSE_TURN = 0;
        return; /* (g_moveSet is 0: the game's own speeds stand) */
    }
    if (dev >= 0) {
        SDL_Gamepad *g = g_pad[dev];
        static int prevSw[2];
        int swb;
        if (!g)
            return;
        mx = SDL_GetGamepadAxis(g, SDL_GAMEPAD_AXIS_LEFTX) / 32767.0f;
        my = -SDL_GetGamepadAxis(g, SDL_GAMEPAD_AXIS_LEFTY) / 32767.0f;
        if (SDL_GetGamepadButton(g, SDL_GAMEPAD_BUTTON_DPAD_LEFT)) mx = -1;
        if (SDL_GetGamepadButton(g, SDL_GAMEPAD_BUTTON_DPAD_RIGHT)) mx = 1;
        if (SDL_GetGamepadButton(g, SDL_GAMEPAD_BUTTON_DPAD_UP)) my = 1;
        if (SDL_GetGamepadButton(g, SDL_GAMEPAD_BUTTON_DPAD_DOWN)) my = -1;
        ax = SDL_GetGamepadAxis(g, SDL_GAMEPAD_AXIS_RIGHTX) / 32767.0f;
        ay = -SDL_GetGamepadAxis(g, SDL_GAMEPAD_AXIS_RIGHTY) / 32767.0f;
        aim = ax * ax + ay * ay > 0.35f * 0.35f;
        fire = pad_down(g, g_padb[IN_PAD_FIRE]);
        if (g_autofire && !chase && ax * ax + ay * ay > 0.6f * 0.6f)
            fire = 1; /* classic twin-stick: aiming fires */
        gren = pad_down(g, g_padb[IN_PAD_GRENADE]);
        swb = pad_down(g, g_padb[IN_PAD_NEXT]);
        sw = swb && !prevSw[dev & 1]; /* a press, not a hold */
        prevSw[dev & 1] = swb;
    } else {
        const bool *k = SDL_GetKeyboardState(NULL);
        float wx, wy, gx, gy, sp[3];
        SDL_MouseButtonFlags b = SDL_GetMouseState(&wx, &wy);
        static int prevQ;
        int q = kbm_down(g_kbm[IN_KBM_NEXT]);
        (void)k;
        mx = (float)(kbm_down(g_kbm[IN_KBM_RIGHT]) - kbm_down(g_kbm[IN_KBM_LEFT]));
        my = (float)(kbm_down(g_kbm[IN_KBM_UP]) - kbm_down(g_kbm[IN_KBM_DOWN]));
        /* aim at the mouse pointer: from the player's place on the screen */
        gl_window_to_game(wx, wy, &gx, &gy);
        cam_WorldToView((const float *)REC(p), sp);
        if (sp[2] > 0) {
            ax = gx - sp[0];
            ay = sp[1] - gy;
            aim = ax * ax + ay * ay > 16.0f;
        }
        (void)b;
        fire = kbm_down(g_kbm[IN_KBM_FIRE]);
        gren = kbm_down(g_kbm[IN_KBM_GRENADE]);
        sw = (q && !prevQ) || g_wheel > 0;
        prevQ = q;
        g_wheel = 0;
    }
    if (p == 0)
        MOUSE_TURN = 0; /* (the original turns player 1 by the mouse's movement: with modern
                           controls the mouse aims, or, on a controller, does nothing) */
    if (mx * mx + my * my < 0.25f * 0.25f)
        mx = my = 0;
    facing = *(volatile WORD *)(REC(p) + 0x32);
    if (chase) {
        if (dev >= 0 && (ax > 0.2f || ax < -0.2f))
            facing = (WORD)(facing + (int)(ax * CHASE_TURN * g_chasePad));
    } else if (aim)
        facing = dir_angle(ax, ay);
    else if (mx != 0 || my != 0)
        facing = dir_angle(mx, my); /* not aiming: face where you go */
    *(volatile WORD *)(REC(p) + 0x32) = facing;
    *(volatile int *)(REC(p) + 0xC4) = 0; /* no turning */
    FLAG(p, F_LEFT) = 0;
    FLAG(p, F_RIGHT) = 0;
    FLAG(p, F_STRAFE) = 0;
    g_moveSet[p & 1] = 0;
    if (mx != 0 || my != 0) {
        /* the move direction relative to the facing: forward/back and sidestep. The flags keep the
           game's own animation and sound starting; the speeds are set exactly (move_hook), the same
           in every direction and in proportion to how far the stick is pushed. */
        float d = chase ? atan2f(mx, my) : (float)(short)(dir_angle(mx, my) - facing) * (6.2831853f / 65536.0f);
        float fwd = cosf(d), side = sinf(d), m = sqrtf(mx * mx + my * my);
        if (m > 1)
            m = 1;
        FLAG(p, F_UP) = fwd > 0.38f;
        FLAG(p, F_DOWN) = fwd < -0.38f;
        FLAG(p, F_SIDER) = side > 0.38f;
        FLAG(p, F_SIDEL) = side < -0.38f;
        g_moveFwd[p & 1] = 30.0f * m * fwd;
        g_moveSide[p & 1] = 30.0f * m * side;
        g_moveSet[p & 1] = 1;
    } else if (dev >= 0) {
        FLAG(p, F_UP) = FLAG(p, F_DOWN) = FLAG(p, F_SIDEL) = FLAG(p, F_SIDER) = 0;
        g_moveFwd[p & 1] = g_moveSide[p & 1] = 0; /* let go: stop */
        g_moveSet[p & 1] = 1;
    } else if (!FLAG(p, F_UP) && !FLAG(p, F_DOWN) && !FLAG(p, F_SIDEL) && !FLAG(p, F_SIDER)) {
        /* keyboard and mouse, no movement key held (neither the modern ones nor the game's own
           bindings): stand still. Left to the game, the speed it had kept from the last steps
           crept backwards relative to the facing, which follows the mouse every step. */
        g_moveFwd[p & 1] = g_moveSide[p & 1] = 0;
        g_moveSet[p & 1] = 1;
    }
    if (fire) FLAG(p, F_FIRE) = 1;
    if (gren) FLAG(p, F_GRENADE) = 1;
    if (sw) FLAG(p, F_SWITCH) = 1;
}

static int chase_kbm(void)
{
    int p = CHASE_PLAYER;
    return CHASE_ON != 0 && DEMO_MODE == 0 && (p == 0 || p == 1) &&
           *(volatile int *)(0x1F27558 + 4 * p) != 0 && set_device(*(volatile int *)(REC(p) + 0xD8)) < 0;
}

void in_controls_install(void)
{
    extern void (__cdecl *g_controlsHook)(int);
    extern void (__cdecl *g_levelStartHook)(void);
    g_controlsHook = player_controls;
    g_levelStartHook = level_start;
    {
        extern void (__cdecl *g_moveHook)(int, int);
        g_moveHook = move_hook;
    }
}
