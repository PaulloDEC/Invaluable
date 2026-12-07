/* Invaluable - logging wrappers around the game's DirectDraw / Direct3D objects (see ddwrap.h). */
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ddwrap.h"

static FILE *g_ddlog;
static HMODULE g_ddraw;

/* real -> wrapper */
static DW **g_objs;
static int g_nobjs, g_capobjs, g_serial;

/* call counts per kind and method (vtables have at most 64 entries) */
static unsigned g_calls[DW_KINDS][64];
static const char *g_names[DW_KINDS][64];
static unsigned g_frame;

/* distinct render states and texture stage states seen */
#define MAX_STATES 4096
static DWORD g_rs[MAX_STATES][3];
static int g_nrs;

static void lg(const char *fmt, ...)
{
    va_list ap;
    if (!g_ddlog)
        return;
    va_start(ap, fmt);
    vfprintf(g_ddlog, fmt, ap);
    va_end(ap);
    fputc('\n', g_ddlog);
}

static int is_wrapper(void *p)
{
    int k;
    if (!p)
        return 0;
    for (k = 0; k < DW_KINDS; k++)
        if (*(void ***)p == dw_vtables[k])
            return 1;
    return 0;
}

void *dw_unwrap(void *p)
{
    return is_wrapper(p) ? ((DW *)p)->real : p;
}

void *dw_wrap(void *real, int kind)
{
    int i;
    DW *w;
    if (!real || is_wrapper(real))
        return real;
    for (i = 0; i < g_nobjs; i++)
        if (g_objs[i]->real == real && g_objs[i]->kind == kind)
            return g_objs[i];
    w = (DW *)calloc(1, sizeof *w);
    w->vtbl = dw_vtables[kind];
    w->real = real;
    w->kind = kind;
    w->id = ++g_serial;
    if (g_nobjs == g_capobjs) {
        g_capobjs = g_capobjs ? g_capobjs * 2 : 256;
        g_objs = (DW **)realloc(g_objs, g_capobjs * sizeof *g_objs);
    }
    g_objs[g_nobjs++] = w;
    lg("  new %s #%d (real %p)", dw_kind_names[kind], w->id, real);
    return w;
}

void dw_forget(DW *w)
{
    int i;
    lg("  released %s #%d", dw_kind_names[w->kind], w->id);
    for (i = 0; i < g_nobjs; i++)
        if (g_objs[i] == w) {
            g_objs[i] = g_objs[--g_nobjs];
            break;
        }
    /* The wrapper itself is leaked on purpose: the game may still compare the pointer. */
    w->real = NULL;
}

static const struct { const char *iid; int kind; } k_iids[] = {
    { "6C14DB80-A733-11CE-A521-0020AF0BE560", DW_DIRECTDRAW },
    { "9C59509A-39BD-11D1-8C4A-00C04FD930C5", DW_DIRECTDRAW4 },
    { "6C14DB81-A733-11CE-A521-0020AF0BE560", DW_SURFACE },
    { "0B2B8630-AD35-11D0-8EA6-00609797EA5B", DW_SURFACE4 },
    { "6C14DB84-A733-11CE-A521-0020AF0BE560", DW_PALETTE },
    { "6C14DB85-A733-11CE-A521-0020AF0BE560", DW_CLIPPER },
    { "BB223240-E72B-11D0-A9B4-00AA00C0993E", DW_DIRECT3D3 },
    { "B0AB3B60-33D7-11D1-A981-00C04FD7B174", DW_DEVICE3 },
    { "B0AB3B61-33D7-11D1-A981-00C04FD7B174", DW_VIEWPORT3 },
    { "93281502-8CF8-11D0-89AB-00A0C9054129", DW_TEXTURE2 },
};

static void guid_str(const GUID *g, char *s)
{
    sprintf(s, "%08lX-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X", (unsigned long)g->Data1, g->Data2,
            g->Data3, g->Data4[0], g->Data4[1], g->Data4[2], g->Data4[3], g->Data4[4], g->Data4[5],
            g->Data4[6], g->Data4[7]);
}

void dw_wrap_qi(const GUID *iid, void **out)
{
    char s[64];
    int i;
    guid_str(iid, s);
    for (i = 0; i < (int)(sizeof k_iids / sizeof k_iids[0]); i++)
        if (!strcmp(s, k_iids[i].iid)) {
            *out = dw_wrap(*out, k_iids[i].kind);
            return;
        }
    lg("  QueryInterface for an interface not wrapped: {%s}", s);
}

void dw_before(DW *self, int idx, const char *name, DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4,
               DWORD a5, DWORD a6)
{
    (void)self; (void)idx; (void)name; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6;
}

static void dump_desc(const char *what, const BYTE *d)
{
    const DWORD *u = (const DWORD *)d;
    if (!d)
        return;
    lg("    %s: size 0x%lX flags 0x%lX %lux%lu pitch %ld backbuffers %lu caps 0x%lX/0x%lX "
       "pf flags 0x%lX fourcc 0x%lX bits %lu masks %08lX %08lX %08lX %08lX ck src %08lX-%08lX",
       what, u[0], u[1], u[3], u[2], (long)u[4], u[5], u[0x68 / 4], u[0x6C / 4], u[0x4C / 4], u[0x50 / 4],
       u[0x54 / 4], u[0x58 / 4], u[0x5C / 4], u[0x60 / 4], u[0x64 / 4], u[0x40 / 4], u[0x44 / 4]);
}

static void dump_tlvertex(const char *what, const float *v, DWORD fvf, DWORD n)
{
    DWORD i;
    for (i = 0; i < n && i < 3; i++) {
        const float *p = v + i * 8; /* D3DTLVERTEX: x y z rhw color specular u v */
        lg("    %s v%lu: %.2f %.2f z %.5f rhw %.5f col %08lX spec %08lX uv %.4f %.4f (fvf 0x%lX)", what,
           i, p[0], p[1], p[2], p[3], ((const DWORD *)p)[4], ((const DWORD *)p)[5], p[6], p[7], fvf);
    }
}

static int new_state(DWORD kind, DWORD a, DWORD b)
{
    int i;
    for (i = 0; i < g_nrs; i++)
        if (g_rs[i][0] == kind && g_rs[i][1] == a && g_rs[i][2] == b)
            return 0;
    if (g_nrs < MAX_STATES) {
        g_rs[g_nrs][0] = kind;
        g_rs[g_nrs][1] = a;
        g_rs[g_nrs][2] = b;
        g_nrs++;
    }
    return 1;
}

void dw_log_call(DW *self, const char *name, int idx, int nargs, DWORD a0, DWORD a1, DWORD a2,
                 DWORD a3, DWORD a4, DWORD a5, DWORD a6, HRESULT r)
{
    unsigned n;
    const char *kn = dw_kind_names[self->kind];
    if (!g_ddlog || idx >= 64)
        return;
    n = ++g_calls[self->kind][idx];
    g_names[self->kind][idx] = name;

    /* State changes: every distinct pair, once. */
    if (self->kind == DW_DEVICE3 && !strcmp(name, "SetRenderState")) {
        if (new_state(0, a0, a1))
            lg("[f%u] RenderState %lu = 0x%lX (%ld)", g_frame, a0, a1, (long)a1);
        return;
    }
    if (self->kind == DW_DEVICE3 && !strcmp(name, "SetTextureStageState")) {
        if (new_state(1 + a0, a1, a2))
            lg("[f%u] TextureStageState stage %lu: %lu = 0x%lX", g_frame, a0, a1, a2);
        return;
    }
    if ((self->kind == DW_SURFACE4 || self->kind == DW_SURFACE) && !strcmp(name, "Flip")) {
        g_frame++;
        if (g_frame % 500 == 0)
            lg("[f%u] frame", g_frame);
    }
    /* Everything else: the first 40 calls of each method, then every 5000th. */
    if (n <= 40 || n % 5000 == 0) {
        char args[200] = "";
        DWORD av[7] = { a0, a1, a2, a3, a4, a5, a6 };
        int i, len = 0;
        for (i = 0; i < nargs && i < 7; i++)
            len += sprintf(args + len, "%s%lX", i ? ", " : "", av[i]);
        lg("[f%u] %s #%d.%s(%s) -> 0x%08lX (call %u)", g_frame, kn, self->id, name, args, (unsigned long)r, n);
        if (!strcmp(name, "CreateSurface") || !strcmp(name, "GetSurfaceDesc"))
            dump_desc(r == 0 ? "desc" : "desc (failed)", (const BYTE *)a0);
        if (!strcmp(name, "Lock") && r == 0 && n <= 10)
            dump_desc("locked", (const BYTE *)a1);
        if (!strcmp(name, "SetColorKey") && a1)
            lg("    key %08lX-%08lX", ((DWORD *)a1)[0], ((DWORD *)a1)[1]);
        if ((!strcmp(name, "Blt") || !strcmp(name, "BltFast")) && n <= 40) {
            const LONG *rc = (const LONG *)(!strcmp(name, "Blt") ? a0 : 0);
            if (rc)
                lg("    dest rect %ld,%ld-%ld,%ld", rc[0], rc[1], rc[2], rc[3]);
        }
        if (!strcmp(name, "DrawPrimitive") && n <= 10)
            dump_tlvertex("DrawPrimitive", (const float *)a2, a1, a3);
        if (!strcmp(name, "DrawIndexedPrimitive") && n <= 10) {
            dump_tlvertex("DrawIndexedPrimitive", (const float *)a2, a1, a3);
            lg("    indices %lu", a5);
        }
        if (!strcmp(name, "GetCaps") || !strcmp(name, "GetDisplayMode"))
            lg("    (out pointer %lX)", a0);
    }
}

typedef HRESULT (WINAPI *DDCREATE)(GUID *, void **, void *);
typedef HRESULT (WINAPI *DDENUM)(void *, void *);

/* Set when the wrapped objects come from Invaluable's own renderer (ddgl.c), not a ddraw.dll. */
static DDCREATE g_backCreate;
static DDENUM g_backEnum;

void dw_set_backend(void *create, void *enumerate)
{
    g_backCreate = (DDCREATE)create;
    g_backEnum = (DDENUM)enumerate;
    lg("Wrapping Invaluable's OpenGL renderer instead of ddraw.dll");
}

void dw_init(const char *game_dir)
{
    char path[MAX_PATH];
    snprintf(path, sizeof path, "%sddraw.log", game_dir);
    g_ddlog = fopen(path, "w");
    /* the real ddraw.dll: dgVoodoo's in the game folder if it's there */
    snprintf(path, sizeof path, "%sddraw.dll", game_dir);
    g_ddraw = LoadLibraryA(path);
    if (!g_ddraw)
        g_ddraw = LoadLibraryA("ddraw.dll");
    lg("Invaluable DirectDraw log; real ddraw.dll %s", g_ddraw ? "loaded" : "NOT FOUND");
}

HRESULT WINAPI dw_DirectDrawCreate(GUID *guid, void **out, void *outer)
{
    DDCREATE f = g_backCreate ? g_backCreate
               : g_ddraw ? (DDCREATE)GetProcAddress(g_ddraw, "DirectDrawCreate") : NULL;
    HRESULT r;
    if (!f)
        return E_FAIL;
    r = f(guid, out, outer);
    lg("DirectDrawCreate(%p) -> 0x%08lX", (void *)guid, (unsigned long)r);
    if (r == 0)
        *out = dw_wrap(*out, DW_DIRECTDRAW);
    return r;
}

HRESULT WINAPI dw_DirectDrawEnumerateA(void *cb, void *ctx)
{
    DDENUM f = g_backEnum ? g_backEnum
             : g_ddraw ? (DDENUM)GetProcAddress(g_ddraw, "DirectDrawEnumerateA") : NULL;
    lg("DirectDrawEnumerateA");
    return f ? f(cb, ctx) : E_FAIL;
}

void dw_shutdown(void)
{
    int k, i;
    if (!g_ddlog)
        return;
    lg("");
    lg("Summary after %u frames: calls per method", g_frame);
    for (k = 0; k < DW_KINDS; k++)
        for (i = 0; i < 64; i++)
            if (g_calls[k][i])
                lg("  %s.%s: %u", dw_kind_names[k], g_names[k][i], g_calls[k][i]);
    lg("Distinct render/texture-stage states: %d", g_nrs);
    fclose(g_ddlog);
    g_ddlog = NULL;
}
