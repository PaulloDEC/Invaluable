#!/usr/bin/env python3
"""Generates src/gfx/ddwrap_gen.c: logging wrappers for the DirectX 6 interfaces the game uses.

Each wrapper object holds the real interface; every method logs its call (see ddwrap.c for the
limits) and forwards it. Interface pointers passed in are unwrapped, interface pointers handed
back are wrapped, so the game only ever sees wrappers and the real objects only see real ones.

Method lists are in vtable order (DirectX 6 headers). An entry is (name, nargs, ins, outs):
ins = argument indexes that are interface pointers going in (unwrap),
outs = {argument index: kind} for interface pointers coming back (wrap).
"""
import sys

UNK = [("QueryInterface", 2, [], {}), ("AddRef", 0, [], {}), ("Release", 0, [], {})]

DD_BASE = [
    ("Compact", 0, [], {}), ("CreateClipper", 3, [], {1: "Clipper"}), ("CreatePalette", 4, [], {2: "Palette"}),
    ("CreateSurface", 3, [], {1: "SURF"}), ("DuplicateSurface", 2, [0], {1: "SURF"}),
    ("EnumDisplayModes", 4, [], {}), ("EnumSurfaces", 4, [], {}), ("FlipToGDISurface", 0, [], {}),
    ("GetCaps", 2, [], {}), ("GetDisplayMode", 1, [], {}), ("GetFourCCCodes", 2, [], {}),
    ("GetGDISurface", 1, [], {0: "SURF"}), ("GetMonitorFrequency", 1, [], {}), ("GetScanLine", 1, [], {}),
    ("GetVerticalBlankStatus", 1, [], {}), ("Initialize", 1, [], {}), ("RestoreDisplayMode", 0, [], {}),
    ("SetCooperativeLevel", 2, [], {}),
]
DD1 = UNK + DD_BASE + [("SetDisplayMode", 3, [], {}), ("WaitForVerticalBlank", 2, [], {})]
DD4 = UNK + DD_BASE + [("SetDisplayMode", 5, [], {}), ("WaitForVerticalBlank", 2, [], {}),
                       ("GetAvailableVidMem", 3, [], {}), ("GetSurfaceFromDC", 2, [], {1: "Surface4"}),
                       ("RestoreAllSurfaces", 0, [], {}), ("TestCooperativeLevel", 0, [], {}),
                       ("GetDeviceIdentifier", 2, [], {})]

SURF_BASE = [
    ("AddAttachedSurface", 1, [0], {}), ("AddOverlayDirtyRect", 1, [], {}), ("Blt", 5, [1], {}),
    ("BltBatch", 3, [], {}), ("BltFast", 5, [2], {}), ("DeleteAttachedSurface", 2, [1], {}),
    ("EnumAttachedSurfaces", 2, [], {}), ("EnumOverlayZOrders", 3, [], {}), ("Flip", 2, [0], {}),
    ("GetAttachedSurface", 2, [], {1: "SELF"}), ("GetBltStatus", 1, [], {}), ("GetCaps", 1, [], {}),
    ("GetClipper", 1, [], {0: "Clipper"}), ("GetColorKey", 2, [], {}), ("GetDC", 1, [], {}),
    ("GetFlipStatus", 1, [], {}), ("GetOverlayPosition", 2, [], {}), ("GetPalette", 1, [], {0: "Palette"}),
    ("GetPixelFormat", 1, [], {}), ("GetSurfaceDesc", 1, [], {}), ("Initialize", 2, [], {}),
    ("IsLost", 0, [], {}), ("Lock", 4, [], {}), ("ReleaseDC", 1, [], {}), ("Restore", 0, [], {}),
    ("SetClipper", 1, [0], {}), ("SetColorKey", 2, [], {}), ("SetOverlayPosition", 2, [], {}),
    ("SetPalette", 1, [0], {}), ("Unlock", 1, [], {}), ("UpdateOverlay", 5, [1], {}),
    ("UpdateOverlayDisplay", 1, [], {}), ("UpdateOverlayZOrder", 2, [1], {}),
]
SURF1 = UNK + SURF_BASE
SURF4 = UNK + SURF_BASE + [
    ("GetDDInterface", 1, [], {}), ("PageLock", 1, [], {}), ("PageUnlock", 1, [], {}),
    ("SetSurfaceDesc", 2, [], {}), ("SetPrivateData", 4, [], {}), ("GetPrivateData", 3, [], {}),
    ("FreePrivateData", 1, [], {}), ("GetUniquenessValue", 1, [], {}), ("ChangeUniquenessValue", 0, [], {}),
]

PALETTE = UNK + [("GetCaps", 1, [], {}), ("GetEntries", 4, [], {}), ("Initialize", 3, [], {}),
                 ("SetEntries", 4, [], {})]
CLIPPER = UNK + [("GetClipList", 3, [], {}), ("GetHWnd", 1, [], {}), ("Initialize", 2, [], {}),
                 ("IsClipListChanged", 1, [], {}), ("SetClipList", 2, [], {}), ("SetHWnd", 2, [], {})]

D3D3 = UNK + [("EnumDevices", 2, [], {}), ("CreateLight", 2, [], {}), ("CreateMaterial", 2, [], {}),
              ("CreateViewport", 2, [], {0: "Viewport3"}), ("FindDevice", 2, [], {}),
              ("CreateDevice", 4, [1], {2: "Device3"}), ("CreateVertexBuffer", 4, [], {}),
              ("EnumZBufferFormats", 3, [], {}), ("EvictManagedTextures", 0, [], {})]

DEV3 = UNK + [
    ("GetCaps", 2, [], {}), ("GetStats", 1, [], {}), ("AddViewport", 1, [0], {}), ("DeleteViewport", 1, [0], {}),
    ("NextViewport", 3, [0], {1: "Viewport3"}), ("EnumTextureFormats", 2, [], {}), ("BeginScene", 0, [], {}),
    ("EndScene", 0, [], {}), ("GetDirect3D", 1, [], {0: "Direct3D3"}), ("SetCurrentViewport", 1, [0], {}),
    ("GetCurrentViewport", 1, [], {0: "Viewport3"}), ("SetRenderTarget", 2, [0], {}),
    ("GetRenderTarget", 1, [], {0: "Surface4"}), ("Begin", 3, [], {}), ("BeginIndexed", 5, [], {}),
    ("Vertex", 1, [], {}), ("Index", 1, [], {}), ("End", 1, [], {}), ("GetRenderState", 2, [], {}),
    ("SetRenderState", 2, [], {}), ("GetLightState", 2, [], {}), ("SetLightState", 2, [], {}),
    ("SetTransform", 2, [], {}), ("GetTransform", 2, [], {}), ("MultiplyTransform", 2, [], {}),
    ("DrawPrimitive", 5, [], {}), ("DrawIndexedPrimitive", 7, [], {}), ("SetClipStatus", 1, [], {}),
    ("GetClipStatus", 1, [], {}), ("DrawPrimitiveStrided", 5, [], {}), ("DrawIndexedPrimitiveStrided", 7, [], {}),
    ("DrawPrimitiveVB", 5, [], {}), ("DrawIndexedPrimitiveVB", 5, [], {}), ("ComputeSphereVisibility", 5, [], {}),
    ("GetTexture", 2, [], {1: "Texture2"}), ("SetTexture", 2, [1], {}), ("GetTextureStageState", 3, [], {}),
    ("SetTextureStageState", 3, [], {}), ("ValidateDevice", 1, [], {}),
]

VIEWPORT3 = UNK + [
    ("Initialize", 1, [], {}), ("GetViewport", 1, [], {}), ("SetViewport", 1, [], {}), ("TransformVertices", 4, [], {}),
    ("LightElements", 2, [], {}), ("SetBackground", 1, [], {}), ("GetBackground", 2, [], {}),
    ("SetBackgroundDepth", 1, [0], {}), ("GetBackgroundDepth", 2, [], {}), ("Clear", 3, [], {}),
    ("AddLight", 1, [], {}), ("DeleteLight", 1, [], {}), ("NextLight", 3, [], {}), ("GetViewport2", 1, [], {}),
    ("SetViewport2", 1, [], {}), ("SetBackgroundDepth2", 1, [0], {}), ("GetBackgroundDepth2", 2, [], {}),
    ("Clear2", 6, [], {}),
]

TEX2 = UNK + [("GetHandle", 2, [0], {}), ("PaletteChanged", 2, [], {}), ("Load", 1, [0], {})]

MATERIAL3 = UNK + [("SetMaterial", 1, [], {}), ("GetMaterial", 1, [], {}), ("GetHandle", 2, [], {})]

IFACES = [
    ("DirectDraw", DD1), ("DirectDraw4", DD4), ("Surface", SURF1), ("Surface4", SURF4),
    ("Palette", PALETTE), ("Clipper", CLIPPER), ("Direct3D3", D3D3), ("Device3", DEV3),
    ("Viewport3", VIEWPORT3), ("Texture2", TEX2),
]


def main(out):
    o = []
    w = o.append
    w("/* Generated by tools/gen_ddwrap.py - do not edit. */")
    w('#include "ddwrap.h"')
    w("")
    for kind, methods in IFACES:
        for idx, (name, n, ins, outs) in enumerate(methods):
            params = "".join(", DWORD a%d" % i for i in range(n))
            args = "".join(", a%d" % i for i in range(n))
            w("static HRESULT __stdcall %s_%s(DW *self%s)" % (kind, name, params))
            w("{")
            w("    HRESULT r;")
            if name == "QueryInterface":
                w("    r = ((HRESULT (__stdcall *)(void *, DWORD, DWORD))VT(self)[0])(self->real, a0, a1);")
                w("    if (r == 0) dw_wrap_qi((const GUID *)a0, (void **)a1);")
                w('    dw_log_call(self, "%s", %d, %d, a0, a1, 0, 0, 0, 0, 0, r);' % (name, idx, n))
                w("    return r;")
                w("}")
                continue
            if name == "AddRef":
                w("    r = ((HRESULT (__stdcall *)(void *))VT(self)[1])(self->real);")
                w("    return r;")
                w("}")
                continue
            if name == "Release":
                w("    r = ((HRESULT (__stdcall *)(void *))VT(self)[2])(self->real);")
                w("    if (r == 0) dw_forget(self);")
                w("    return r;")
                w("}")
                continue
            # arguments as passed to the real method
            for i in ins:
                w("    a%d = (DWORD)dw_unwrap((void *)a%d);" % (i, i))
            w("    dw_before(self, %d, \"%s\"%s);" % (idx, name, "".join(", a%d" % i for i in range(n)) + ", 0" * (7 - n)))
            w("    r = ((HRESULT (__stdcall *)(void *%s))VT(self)[%d])(self->real%s);"
              % ("".join(", DWORD" for _ in range(n)), idx, args))
            for i, k in outs.items():
                kk = ("DW_" + kind.upper()) if k == "SELF" else ("DW_SURFACE4" if k == "SURF" and kind == "DirectDraw4" else
                                                                 ("DW_SURFACE" if k == "SURF" else "DW_" + k.upper()))
                w("    if (r == 0 && a%d) *(void **)a%d = dw_wrap(*(void **)a%d, %s);" % (i, i, i, kk))
            w('    dw_log_call(self, "%s", %d, %d%s, r);' % (name, idx, n,
                                                          "".join(", a%d" % i if i < n else ", 0" for i in range(7))))
            w("    return r;")
            w("}")
        w("void *g_vt_%s[] = {" % kind)
        for name, *_ in methods:
            w("    (void *)%s_%s," % (kind, name))
        w("};")
        w("")
    w("void **dw_vtables[DW_KINDS] = {")
    for kind, _ in IFACES:
        w("    g_vt_%s," % kind)
    w("};")
    w("const char *dw_kind_names[DW_KINDS] = {")
    for kind, _ in IFACES:
        w('    "%s",' % kind)
    w("};")
    open(out, "w").write("\n".join(o) + "\n")


def native(impl_file, out):
    """Vtables for the OpenGL implementation (src/gfx/ddgl.c): a method is implemented if
    ddgl.c defines G_<Interface>_<Method>; every other one is a stub that logs once and fails."""
    import re
    impl = set(re.findall(r"HRESULT __stdcall (G_\w+)\(", open(impl_file).read()))
    ifaces = IFACES + [("Material3", MATERIAL3)]
    o = []
    w = o.append
    w("/* Generated by tools/gen_ddwrap.py --native - do not edit. */")
    w('#include "ddgl.h"')
    w("")
    for kind, methods in ifaces:
        for idx, (name, n, ins, outs) in enumerate(methods):
            fn = "G_%s_%s" % (kind, name)
            params = "".join(", DWORD a%d" % i for i in range(n))
            if fn in impl:
                w("HRESULT __stdcall %s(void *self%s);" % (fn, params))
            else:
                w("static HRESULT __stdcall %s(void *self%s)" % (fn, params))
                w("{")
                w("    " + "".join("(void)a%d; " % i for i in range(n)) + "(void)self;")
                w('    return gl_unimplemented("%s", "%s");' % (kind, name))
                w("}")
        w("void *g_gvt_%s[] = {" % kind)
        for name, *_ in methods:
            w("    (void *)G_%s_%s," % (kind, name))
        w("};")
        w("")
    open(out, "w").write("\n".join(o) + "\n")


if __name__ == "__main__":
    if len(sys.argv) > 1 and sys.argv[1] == "--native":
        native("src/gfx/ddgl.c", "src/gfx/ddgl_gen.c")
    else:
        main(sys.argv[1] if len(sys.argv) > 1 else "src/gfx/ddwrap_gen.c")
