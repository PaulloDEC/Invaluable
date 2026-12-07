/* Invaluable - logging wrappers around the game's DirectDraw / Direct3D (DirectX 6) objects.
 *
 * Milestone 3, stage 1, step 1: before replacing DirectDraw and Direct3D with OpenGL, record
 * exactly which methods the game calls and with what (surface formats, render states, locks,
 * blits). The wrappers forward everything to the real objects (dgVoodoo's ddraw.dll), so the
 * game runs as usual; the log is ddraw.log next to the game. Turned on by [gfx] ddlog=1 in
 * invaluable.ini (invaluable.exe only). */
#ifndef INV_DDWRAP_H
#define INV_DDWRAP_H

#define WIN32_LEAN_AND_MEAN
#include <windows.h>

enum {
    DW_DIRECTDRAW, DW_DIRECTDRAW4, DW_SURFACE, DW_SURFACE4, DW_PALETTE, DW_CLIPPER,
    DW_DIRECT3D3, DW_DEVICE3, DW_VIEWPORT3, DW_TEXTURE2, DW_KINDS
};

typedef struct DW {
    void **vtbl;  /* our generated vtable */
    void *real;   /* the real interface */
    int kind;
    int id;       /* serial number, for the log */
} DW;

#define VT(self) (*(void ***)(self)->real)

extern void **dw_vtables[DW_KINDS];
extern const char *dw_kind_names[DW_KINDS];

void *dw_wrap(void *real, int kind);
void *dw_unwrap(void *p);
void dw_forget(DW *w);
void dw_wrap_qi(const GUID *iid, void **out);
void dw_before(DW *self, int idx, const char *name, DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4,
               DWORD a5, DWORD a6);
void dw_log_call(DW *self, const char *name, int idx, int nargs, DWORD a0, DWORD a1, DWORD a2,
                 DWORD a3, DWORD a4, DWORD a5, DWORD a6, HRESULT r);

/* Entry points that replace the game's imports from DDRAW.dll (see host.c). */
HRESULT WINAPI dw_DirectDrawCreate(GUID *guid, void **out, void *outer);
HRESULT WINAPI dw_DirectDrawEnumerateA(void *cb, void *ctx);
void dw_init(const char *game_dir);
void dw_set_backend(void *create, void *enumerate); /* wrap ddgl.c instead of ddraw.dll */
void dw_shutdown(void);

#endif
