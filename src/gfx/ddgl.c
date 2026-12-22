/* Invaluable - DirectDraw / Direct3D (DirectX 6) implemented with OpenGL (see ddgl.h).
 *
 * Everything the game draws ends up in one OpenGL framebuffer (the "canvas") the size of the
 * display mode the game asked for, times [gfx] scale:
 *  - 3D: DrawPrimitive / DrawIndexedPrimitive with screen-space vertices (D3DFVF_XYZRHW),
 *    batched and drawn with a shader that does the fixed-function texture stages, specular,
 *    vertex fog and the render states the game uses.
 *  - 2D: when the game locks the back buffer (menus, videos, loading screens) it gets a 16-bit
 *    buffer filled with a marker colour; on Unlock every pixel it changed is drawn into the
 *    canvas, in order with the 3D drawing.
 * Flip draws the canvas into the window (keeping the aspect ratio) and swaps.
 *
 * Methods the game never calls are stubs (generated, ddgl_gen.c) that log once to
 * invaluable.log and fail. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "ddgl.h"
#include "../hook/log.h"
#include "../input/dinput_sdl.h"
#include <GL/gl.h>

/* ---- OpenGL beyond 1.1 ------------------------------------------------------------------- */

typedef char GLchar;
typedef ptrdiff_t GLsizeiptr;
typedef ptrdiff_t GLintptr;
#define GL_ARRAY_BUFFER 0x8892
#define GL_STREAM_DRAW 0x88E0
#define GL_FRAGMENT_SHADER 0x8B30
#define GL_VERTEX_SHADER 0x8B31
#define GL_COMPILE_STATUS 0x8B81
#define GL_LINK_STATUS 0x8B82
#define GL_TEXTURE0 0x84C0
#define GL_FRAMEBUFFER 0x8D40
#define GL_READ_FRAMEBUFFER 0x8CA8
#define GL_DRAW_FRAMEBUFFER 0x8CA9
#define GL_RENDERBUFFER 0x8D41
#define GL_COLOR_ATTACHMENT0 0x8CE0
#define GL_DEPTH_ATTACHMENT 0x8D00
#define GL_DEPTH_COMPONENT24 0x81A6
#define GL_FRAMEBUFFER_COMPLETE 0x8CD5
#define GL_CLAMP_TO_EDGE 0x812F
#define GL_BGRA 0x80E1
#define GL_R16UI 0x8234
#define GL_RED_INTEGER 0x8D94
#define GL_TEXTURE_MAX_LEVEL 0x813D
#define GL_TEXTURE_MAX_ANISOTROPY 0x84FE
#define GL_SCISSOR_TEST 0x0C11

#define GLFUNCS(X) \
    X(void, glGenBuffers, (GLsizei, GLuint *)) \
    X(void, glBindBuffer, (GLenum, GLuint)) \
    X(void, glBufferData, (GLenum, GLsizeiptr, const void *, GLenum)) \
    X(void, glGenVertexArrays, (GLsizei, GLuint *)) \
    X(void, glBindVertexArray, (GLuint)) \
    X(void, glEnableVertexAttribArray, (GLuint)) \
    X(void, glVertexAttribPointer, (GLuint, GLint, GLenum, GLboolean, GLsizei, const void *)) \
    X(GLuint, glCreateShader, (GLenum)) \
    X(void, glShaderSource, (GLuint, GLsizei, const GLchar *const *, const GLint *)) \
    X(void, glCompileShader, (GLuint)) \
    X(void, glGetShaderiv, (GLuint, GLenum, GLint *)) \
    X(void, glGetShaderInfoLog, (GLuint, GLsizei, GLsizei *, GLchar *)) \
    X(GLuint, glCreateProgram, (void)) \
    X(void, glAttachShader, (GLuint, GLuint)) \
    X(void, glLinkProgram, (GLuint)) \
    X(void, glGetProgramiv, (GLuint, GLenum, GLint *)) \
    X(void, glGetProgramInfoLog, (GLuint, GLsizei, GLsizei *, GLchar *)) \
    X(void, glUseProgram, (GLuint)) \
    X(GLint, glGetUniformLocation, (GLuint, const GLchar *)) \
    X(void, glUniform1i, (GLint, GLint)) \
    X(void, glUniform1f, (GLint, GLfloat)) \
    X(void, glUniform2f, (GLint, GLfloat, GLfloat)) \
    X(void, glUniform3f, (GLint, GLfloat, GLfloat, GLfloat)) \
    X(void, glUniform4i, (GLint, GLint, GLint, GLint, GLint)) \
    X(void, glActiveTexture, (GLenum)) \
    X(void, glGenFramebuffers, (GLsizei, GLuint *)) \
    X(void, glBindFramebuffer, (GLenum, GLuint)) \
    X(void, glFramebufferTexture2D, (GLenum, GLenum, GLenum, GLuint, GLint)) \
    X(void, glFramebufferRenderbuffer, (GLenum, GLenum, GLenum, GLuint)) \
    X(void, glGenRenderbuffers, (GLsizei, GLuint *)) \
    X(void, glBindRenderbuffer, (GLenum, GLuint)) \
    X(void, glRenderbufferStorage, (GLenum, GLenum, GLsizei, GLsizei)) \
    X(void, glRenderbufferStorageMultisample, (GLenum, GLsizei, GLenum, GLsizei, GLsizei)) \
    X(void, glBlitFramebuffer, (GLint, GLint, GLint, GLint, GLint, GLint, GLint, GLint, GLbitfield, GLenum)) \
    X(GLenum, glCheckFramebufferStatus, (GLenum)) \
    X(void, glGenerateMipmap, (GLenum)) \
    X(void, glBlendFuncSeparate, (GLenum, GLenum, GLenum, GLenum)) \
    X(void, glGenQueries, (GLsizei, GLuint *)) \
    X(void, glBeginQuery, (GLenum, GLuint)) \
    X(void, glEndQuery, (GLenum)) \
    X(void, glGetQueryObjectuiv, (GLuint, GLenum, GLuint *))

#define DECL(ret, name, args) typedef ret (APIENTRY *PFN_##name) args; static PFN_##name p_##name;
GLFUNCS(DECL)
#undef DECL
#define glGenBuffers p_glGenBuffers
#define glBindBuffer p_glBindBuffer
#define glBufferData p_glBufferData
#define glGenVertexArrays p_glGenVertexArrays
#define glBindVertexArray p_glBindVertexArray
#define glEnableVertexAttribArray p_glEnableVertexAttribArray
#define glVertexAttribPointer p_glVertexAttribPointer
#define glCreateShader p_glCreateShader
#define glShaderSource p_glShaderSource
#define glCompileShader p_glCompileShader
#define glGetShaderiv p_glGetShaderiv
#define glGetShaderInfoLog p_glGetShaderInfoLog
#define glCreateProgram p_glCreateProgram
#define glAttachShader p_glAttachShader
#define glLinkProgram p_glLinkProgram
#define glGetProgramiv p_glGetProgramiv
#define glGetProgramInfoLog p_glGetProgramInfoLog
#define glUseProgram p_glUseProgram
#define glGetUniformLocation p_glGetUniformLocation
#define glUniform1i p_glUniform1i
#define glUniform1f p_glUniform1f
#define glUniform2f p_glUniform2f
#define glUniform3f p_glUniform3f
#define glUniform4i p_glUniform4i
#define glActiveTexture p_glActiveTexture
#define glGenFramebuffers p_glGenFramebuffers
#define glBindFramebuffer p_glBindFramebuffer
#define glFramebufferTexture2D p_glFramebufferTexture2D
#define glFramebufferRenderbuffer p_glFramebufferRenderbuffer
#define glGenRenderbuffers p_glGenRenderbuffers
#define glBindRenderbuffer p_glBindRenderbuffer
#define glRenderbufferStorage p_glRenderbufferStorage
#define glRenderbufferStorageMultisample p_glRenderbufferStorageMultisample
#define glBlitFramebuffer p_glBlitFramebuffer
#define glCheckFramebufferStatus p_glCheckFramebufferStatus
#define glGenerateMipmap p_glGenerateMipmap
#define glBlendFuncSeparate p_glBlendFuncSeparate
#define glGenQueries p_glGenQueries
#define glBeginQuery p_glBeginQuery
#define glEndQuery p_glEndQuery
#define glGetQueryObjectuiv p_glGetQueryObjectuiv

typedef BOOL (WINAPI *PFN_wglSwapIntervalEXT)(int);

/* ---- settings ([gfx] in invaluable.ini) --------------------------------------------------- */

static int g_renderScale = 100; /* [gfx] render_scale: the 3D is drawn at the picture's size in the
                                   window x this percent (the game's own screen size is separate) */
static int g_direct;            /* 1: this frame's picture is the menu screen, drawn straight to the window */
static int g_msaa = 0;         /* 0, 2, 4, 8 */
static int g_filter = 0;       /* 0 as the game asks, 1 nearest, 2 linear (trilinear), 3 anisotropic */
static int g_aniso = 16;
static int g_vsync = 1;
static int g_vsyncPacing = 1;  /* [gfx] vsync_pacing: 1 pace frames ourselves when vsync doesn't */
static int g_displayHz;        /* the display's refresh rate (0 not known yet) */
static int g_fpslimit = 0;     /* cap on the game's own frames (0: none, vsync paces) */
static int g_stretch = 0;      /* 0 keep the aspect ratio, 1 fill the window */
static int g_hudScaling = 2;   /* [gfx] hud_scaling: the HUD's textures 2 sharp, 1 smooth, 0 sharp pixels */
static int g_hudLayer = 1;     /* [gfx] hud_layer: the HUD drawn in its own layer at the window's resolution */
static int g_downsample = 0;   /* [gfx] downsample: 0 off, else the 3D shown at this many lines (480, 600) */
static char g_gameDir[MAX_PATH];
static int g_shot;             /* a screenshot is wanted (F12) */
void shot_save(const char *game_dir, const unsigned char *rgb, int w, int h); /* shot.c */
void gl_request_screenshot(void)
{
    g_shot = 1;
    log_printf("--- F12: screenshot and marker (a moment to look at in the timing lines around it) ---");
}
static int g_viewX, g_viewY, g_viewW = 1, g_viewH = 1, g_winH = 1; /* where the picture is in the window */
static int g_modeW, g_modeH; /* (defined below) */
/* a point in the window (top-left origin) as a point on the game's screen */
void gl_window_to_game(float wx, float wy, float *gx, float *gy)
{
    *gx = (wx - g_viewX) / g_viewW * g_modeW;
    *gy = (wy - (g_winH - g_viewY - g_viewH)) / g_viewH * g_modeH;
}
static int g_cross;             /* draw a crosshair at (g_crossX, g_crossY), window pixels */
static float g_crossX, g_crossY;
void gl_set_crosshair(int on, float x, float y) { g_cross = on; g_crossX = x; g_crossY = y; }

static int g_extraFrame;       /* the frame being presented is an in-between one (interp.c) */
void gl_extra_frame(int on) { g_extraFrame = on; }
static int g_keep2d = 1;       /* 2D-only screens (menus, videos) shown 4:3, not stretched */
static int g_zdrawn;           /* depth-tested 3D (the world) drawn since the last present */
/* diagnostics: frames whose 3D is all (or almost all) fully fogged, for the fog-coloured screens
   in the level 1 cutscene on the laptop */
static DWORD g_rs[256];        /* render states */
static int g_fvVerts, g_fvFogged, g_fvClears, g_fvZneg, g_fvZbig, g_fvWbad, g_fvDepthClears, g_fvZoff;
static float g_fvClearZ, g_fvZmin = 2.0f, g_fvZmax = -1.0f;
static DWORD g_fvClearCol;
static int g_blankCheck; /* [log] blank_frames */
static int g_depthClamp = 0; /* [gfx] depth_clamp (testing) */
static int g_dbgNoDepthTest, g_dbgNoAlphaTest, g_dbgFinish, g_dbgVboRing, g_dbgDrawTrace; /* [gfx] debug_no_depth_test / debug_no_alpha_test (testing) */
static GLuint g_occQ; static int g_occOn, g_occWant; static GLuint g_occResult; /* blank check: samples drawn */
static int g_depthClearFar = 0;
/* blank check frames: the centre pixel after each world draw, to find the draw that paints the
   picture over (the fog-coloured cutscene on the AMD laptop) */
typedef struct {
    DWORD px, rs7, rs14, rs23, rs27, rs19, rs20, rs28, rs15, rs25, s0, s1, a0, tw, th;
    int n;
    float x0, y0, x1, y1, z0, z1, w0;
    DWORD diff, spec;
} DrawTrace;
static DrawTrace g_dt[128];
static int g_ndt, g_dtLogged;
static void occ_stop(void)
{
    GLuint n = 0;
    if (!g_occOn)
        return;
    glEndQuery(0x8914);
    glGetQueryObjectuiv(g_occQ, 0x8866 /* GL_QUERY_RESULT */, &n);
    g_occResult += n;
    g_occOn = 0;
} /* [gfx] depth_clear_far (testing): the depth buffer cleared to 1.0, whatever the game asks */
void (*gl_fog_frame_hook)(int verts, int fogged, int clears, DWORD clearCol, DWORD fogCol);
/* g_smooth2d (smooth_2d) is declared with set_2d_scaling */

/* ---- objects ------------------------------------------------------------------------------ */

extern void *g_gvt_DirectDraw[], *g_gvt_DirectDraw4[], *g_gvt_Surface4[], *g_gvt_Palette[],
    *g_gvt_Direct3D3[], *g_gvt_Device3[], *g_gvt_Viewport3[], *g_gvt_Texture2[], *g_gvt_Material3[];

enum { R_PLAIN, R_PRIMARY, R_BACK, R_ZBUF, R_TEXTURE };

typedef struct GHdr {
    void **vtbl;
    LONG ref;
} GHdr;

typedef struct GPal {
    GHdr hd;
    BYTE e[256][4]; /* PALETTEENTRY: r, g, b, flags */
} GPal;

typedef struct GTex GTex;
typedef struct GSurf {
    GHdr hd;
    int role;
    DWORD caps, caps2;
    int w, h, bpp, pitch;
    DWORD pf[8];          /* DDPIXELFORMAT */
    BYTE *mem;
    DWORD ck[2];          /* source colour key (low, high) */
    int haskey;
    GPal *pal;
    struct GSurf *next;   /* back buffer of the primary, or the next mip level */
    struct GSurf *zbuf;
    GTex *tex;
    GLuint gltex;
    int dirty;
} GSurf;

struct GTex {
    GHdr hd;
    GSurf *s;
};

typedef struct GObj { GHdr hd; DWORD data[16]; } GObj;
static GObj *g_curVp;  /* the device's current viewport (G_Device3_SetCurrentViewport) */

static GTex *g_texbound[4];
static void flush(void);

static GObj g_dd, g_dd4, g_d3d, g_dev;
static HWND g_hwnd;
static HDC g_hdc;
static HGLRC g_glrc;
static int g_modeW = 640, g_modeH = 480;
static GSurf *g_primary, *g_back;
static WORD *g_layer;            /* the 16-bit back buffer the game locks */
static DWORD g_pal_handle = 1;

static DWORD *pf_rgb565(DWORD *pf)
{
    memset(pf, 0, 32);
    pf[0] = 32; pf[1] = 0x40; pf[3] = 16; pf[4] = 0xF800; pf[5] = 0x07E0; pf[6] = 0x001F;
    return pf;
}

HRESULT gl_unimplemented(const char *iface, const char *method)
{
    static char seen[64][48];
    static int nseen;
    char key[48];
    int i;
    snprintf(key, sizeof key, "%s.%s", iface, method);
    for (i = 0; i < nseen; i++)
        if (!strcmp(seen[i], key))
            return E_NOTIMPL;
    if (nseen < 64)
        strcpy(seen[nseen++], key);
    log_printf("gl: %s not implemented (called by the game)", key);
    return E_NOTIMPL;
}

#define DD_OK 0
#define DDERR_NOTFOUND ((HRESULT)0x887600FF)
#define DDERR_INVALIDPARAMS E_INVALIDARG
#define S(p) ((GSurf *)(p))

static void *obj_init(void *o, void **vt)
{
    ((GHdr *)o)->vtbl = vt;
    ((GHdr *)o)->ref = 1;
    return o;
}

static int guid_is(const GUID *g, DWORD d1)
{
    return g && g->Data1 == d1;
}


/* ---- OpenGL set-up -------------------------------------------------------------------------- */

static GLuint g_prog3d, g_prog2d, g_vao, g_vbo, g_vbos[8];
static int g_vboNext;
static GLuint g_canvasFbo, g_canvasTex, g_canvasDepth, g_msFbo, g_msColor, g_msDepth;
static GLuint g_layerTex, g_layerTexes[3];
static int g_layerPartial = 1;  /* [gfx] layer_partial: 0 = the whole 2D layer sent every time, as before */
static int g_layerTexW, g_layerTexH;
static int g_canvasW, g_canvasH;
static int g_glok;
static LARGE_INTEGER g_lastFlip, g_freq;

static GLint u3_mode, u3_tex0, u3_tex1, u3_has, u3_s0, u3_s0b, u3_s1, u3_s1b, u3_misc, u3_fogc, u3_aref;
static GLint u2_tex, u2_marker, u2_layer;
static GLint u2_sharp = -1, u2_texsize = -1, u2_gamma = -1;
static GLint u3_sharptex = -1, u3_forcea = -1;
static GLuint g_progBox, g_dsFbo, g_dsTex, g_hudFbo, g_hudTex, g_hudDepth;
static GLint ub_tex = -1, ub_k = -1;
static int g_dsW, g_dsH, g_dsK;      /* downsampling: the low-resolution picture and the block size */
static int g_hudW, g_hudH;           /* the HUD layer's size (the picture's, in window pixels) */
static int g_hudBatch;               /* the triangles batched now are the HUD's */
static int g_hudUsed;                /* the HUD layer has been cleared and drawn into this frame */

static const char *k_vs3 =
    "#version 330\n"
    "layout(location=0) in vec4 aPos;\n"
    "layout(location=1) in vec4 aDiff;\n"
    "layout(location=2) in vec4 aSpec;\n"
    "layout(location=3) in vec2 aUV0;\n"
    "layout(location=4) in vec2 aUV1;\n"
    "uniform vec2 uMode;\n"
    "out vec4 vDiff; out vec4 vSpec; out vec2 vUV0; out vec2 vUV1;\n"
    "void main() {\n"
    "    float w = aPos.w > 0.0 ? 1.0 / aPos.w : 1.0;\n"
    /* D3D puts pixel centres on whole coordinates, OpenGL half a pixel in */
    "    vec2 ndc = vec2((aPos.x + 0.5) / uMode.x * 2.0 - 1.0, 1.0 - (aPos.y + 0.5) / uMode.y * 2.0);\n"
    "    gl_Position = vec4(ndc * w, (aPos.z * 2.0 - 1.0) * w, w);\n"
    "    vDiff = aDiff; vSpec = aSpec; vUV0 = aUV0; vUV1 = aUV1;\n"
    "}\n";

/* The fixed-function texture stages: ops and arguments are D3DTOP / D3DTA values. */
static const char *k_fs3 =
    "#version 330\n"
    "in vec4 vDiff; in vec4 vSpec; in vec2 vUV0; in vec2 vUV1;\n"
    "uniform sampler2D uTex0; uniform sampler2D uTex1;\n"
    "uniform ivec4 uHas;\n"   /* tex0 bound, tex1 bound, tex0 has colour key, tex1 has key */
    "uniform ivec4 uS0;\n"    /* colorop, colorarg1, colorarg2, alphaop */
    "uniform ivec4 uS0b;\n"   /* alphaarg1, alphaarg2, texcoordindex, - */
    "uniform ivec4 uS1; uniform ivec4 uS1b;\n"
    "uniform ivec4 uMisc;\n"  /* specular, fog, colour key, alpha test func */
    "uniform vec3 uFogColor; uniform float uAlphaRef;\n"
    "uniform int uSharpTex; uniform int uForceA;\n" /* HUD layer: sharp texels with smooth edges; opaque */
    "out vec4 oColor;\n"
    "vec4 arg(int a, vec4 tex, vec4 cur) {\n"
    "    int s = a & 15; vec4 v;\n"
    "    if (s == 0) v = vDiff; else if (s == 1) v = cur; else if (s == 2) v = tex;\n"
    "    else if (s == 4) v = vSpec; else v = vec4(1.0);\n"
    "    if ((a & 16) != 0) v = vec4(1.0) - v;\n"
    "    if ((a & 32) != 0) v = vec4(v.a);\n"
    "    return v;\n"
    "}\n"
    "vec4 op(int o, vec4 a1, vec4 a2, vec4 tex, vec4 cur) {\n"
    "    if (o == 2) return a1;\n"
    "    if (o == 3) return a2;\n"
    "    if (o == 4) return a1 * a2;\n"
    "    if (o == 5) return a1 * a2 * 2.0;\n"
    "    if (o == 6) return a1 * a2 * 4.0;\n"
    "    if (o == 7) return a1 + a2;\n"
    "    if (o == 8) return a1 + a2 - 0.5;\n"
    "    if (o == 9) return (a1 + a2 - 0.5) * 2.0;\n"
    "    if (o == 10) return a1 - a2;\n"
    "    if (o == 11) return a1 + a2 - a1 * a2;\n"
    "    if (o == 12) return mix(a2, a1, vDiff.a);\n"
    "    if (o == 13) return mix(a2, a1, tex.a);\n"
    "    if (o == 16) return mix(a2, a1, cur.a);\n"
    "    return a1 * a2;\n"
    "}\n"
    "vec4 stage(ivec4 s, ivec4 sb, vec4 tex, vec4 cur) {\n"
    "    vec4 c = op(s.x, arg(s.y, tex, cur), arg(s.z, tex, cur), tex, cur);\n"
    "    float a = s.w == 1 ? cur.a : op(s.w, arg(sb.x, tex, cur), arg(sb.y, tex, cur), tex, cur).a;\n"
    "    return clamp(vec4(c.rgb, a), 0.0, 1.0);\n"
    "}\n"
    "void main() {\n"
    "    vec4 cur = vDiff;\n"
    "    vec4 t0 = vec4(1.0), t1 = vec4(1.0);\n"
    "    vec2 uv0 = uS0b.z == 1 ? vUV1 : vUV0;\n"
    "    if (uSharpTex != 0) {\n" /* each texel a sharp square, its edges one screen pixel soft */
    "        vec2 ts = vec2(textureSize(uTex0, 0)), t = uv0 * ts, seam = floor(t + 0.5);\n"
    "        t = seam + clamp((t - seam) / max(fwidth(t), vec2(1e-5)), -0.5, 0.5);\n"
    "        uv0 = t / ts;\n"
    "    }\n"
    "    if (uS0.x != 1) {\n"
    "        if (uHas.x != 0) t0 = texture(uTex0, uv0);\n"
    "        if (uMisc.z != 0 && uHas.z != 0 && t0.a < 0.5) discard;\n"
    "        cur = stage(uS0, uS0b, t0, cur);\n"
    "        if (uS1.x != 1) {\n"
    "            if (uHas.y != 0) t1 = texture(uTex1, uS1b.z == 1 ? vUV1 : vUV0);\n"
    "            cur = stage(uS1, uS1b, t1, cur);\n"
    "        }\n"
    "    }\n"
    "    if (uMisc.w != 0) {\n"  /* alpha test, D3DCMP */
    "        int f = uMisc.w; float a = cur.a, r = uAlphaRef;\n"
    "        bool pass = f == 8 || (f == 2 && a < r) || (f == 3 && a == r) || (f == 4 && a <= r) ||\n"
    "                    (f == 5 && a > r) || (f == 6 && a != r) || (f == 7 && a >= r);\n"
    "        if (!pass) discard;\n"
    "    }\n"
    "    if (uMisc.x != 0) cur.rgb = clamp(cur.rgb + vSpec.rgb, 0.0, 1.0);\n"
    "    if (uMisc.y != 0) cur.rgb = mix(uFogColor, cur.rgb, vSpec.a);\n"
    "    if (uForceA != 0) cur.a = 1.0;\n"
    "    oColor = cur;\n"
    "}\n";

static const char *k_vs2 =
    "#version 330\n"
    "out vec2 vUV;\n"
    "void main() {\n"
    "    vec2 p = vec2((gl_VertexID & 1) != 0 ? 1.0 : 0.0, (gl_VertexID & 2) != 0 ? 1.0 : 0.0);\n"
    "    vUV = p;\n"
    "    gl_Position = vec4(p * 2.0 - 1.0, 0.0, 1.0);\n"
    "}\n";

/* Draws a texture over the whole viewport. In layer mode the texture is the game's 16-bit
 * buffer (R16UI, RGB565, top row first): marker pixels are skipped. */
static const char *k_fs2 =
    "#version 330\n"
    "in vec2 vUV;\n"
    "uniform sampler2D uTex; uniform usampler2D uLayerTex;\n"
    "uniform int uLayer; uniform int uMarker;\n"
    "uniform vec2 uSharp; uniform vec2 uTexSize; uniform float uGamma;\n" /* sharp bilinear: whole-number scale per axis (0 = off) */
    "out vec4 oColor;\n"
    "void main() {\n"
    "    if (uLayer == 0) { vec4 c = texture(uTex, vUV); oColor = vec4(pow(c.rgb, vec3(uGamma)), c.a); return; }\n"
    "    if (uLayer >= 2 && uLayer <= 4) {\n" /* 4: bottom row first (our own framebuffers) */
    "        vec2 uv = uLayer == 4 ? vUV : vec2(vUV.x, 1.0 - vUV.y);\n"
    "        if (uSharp.x > 0.0) {\n"
    "            vec2 t = uv * uTexSize, c = fract(t) - 0.5, r = 0.5 - 0.5 / uSharp;\n"
    "            uv = (floor(t) + 0.5 + (c - clamp(c, -r, r)) * uSharp) / uTexSize;\n"
    "        }\n"
    "        oColor = texture(uTex, uv);\n"
    "        if (uLayer != 2) oColor.rgb = pow(oColor.rgb, vec3(uGamma));\n"
    "        return;\n"
    "    }\n"
    "    uint p = texture(uLayerTex, vec2(vUV.x, 1.0 - vUV.y)).r;\n"
    "    if (uMarker >= 0 && int(p) == uMarker) discard;\n"
    "    oColor = vec4(float((p >> 11) & 31u) / 31.0, float((p >> 5) & 63u) / 63.0, float(p & 31u) / 31.0, 1.0);\n"
    "}\n";

/* Downsampling: each pixel the average of a k x k block of the canvas (a box filter). */
static const char *k_fsbox =
    "#version 330\n"
    "uniform sampler2D uTex; uniform int uK;\n"
    "out vec4 oColor;\n"
    "void main() {\n"
    "    ivec2 o = ivec2(gl_FragCoord.xy) * uK; vec4 s = vec4(0.0);\n"
    "    for (int y = 0; y < 8; y++) { if (y >= uK) break;\n"
    "        for (int x = 0; x < 8; x++) { if (x >= uK) break; s += texelFetch(uTex, o + ivec2(x, y), 0); } }\n"
    "    oColor = s / float(uK * uK);\n"
    "}\n";

static GLuint compile(const char *vs, const char *fs)
{
    GLuint p = glCreateProgram(), s[2];
    const char *src[2] = { vs, fs };
    GLenum type[2] = { GL_VERTEX_SHADER, GL_FRAGMENT_SHADER };
    GLint ok;
    char info[1024];
    int i;
    for (i = 0; i < 2; i++) {
        s[i] = glCreateShader(type[i]);
        glShaderSource(s[i], 1, &src[i], NULL);
        glCompileShader(s[i]);
        glGetShaderiv(s[i], GL_COMPILE_STATUS, &ok);
        if (!ok) {
            glGetShaderInfoLog(s[i], sizeof info, NULL, info);
            log_printf("gl: shader error: %s", info);
        }
        glAttachShader(p, s[i]);
    }
    glLinkProgram(p);
    glGetProgramiv(p, GL_LINK_STATUS, &ok);
    if (!ok) {
        glGetProgramInfoLog(p, sizeof info, NULL, info);
        log_printf("gl: link error: %s", info);
    }
    return p;
}

/* The canvas (what the game draws into) is the size of the picture in the window x render scale:
 * the picture has the game's screen shape, fitted into the window (or the whole window with
 * [gfx] stretch=1). The game draws in its own screen coordinates, which the renderer maps onto the
 * canvas whatever its size, so the canvas can follow the window while the game runs. */
static HWND g_hwnd;
/* the picture's size in the window (the window fitted to the game's aspect ratio, unless stretched) */
static void picture_size(int *pw, int *ph)
{
    RECT rc;
    int ww = 0, wh = 0;
    double aspect = g_modeH > 0 ? (double)g_modeW / g_modeH : 4.0 / 3.0;
    if (g_hwnd && GetClientRect(g_hwnd, &rc)) {
        ww = rc.right - rc.left;
        wh = rc.bottom - rc.top;
    }
    if (ww < 64 || wh < 64) { /* no window yet (or minimised): the game's size */
        ww = g_modeW;
        wh = g_modeH;
    }
    if (!g_stretch) {
        if ((double)ww / wh > aspect)
            ww = (int)(wh * aspect + 0.5);
        else
            wh = (int)(ww / aspect + 0.5);
    }
    *pw = ww;
    *ph = wh;
}

static void canvas_size(int *w, int *h)
{
    int ww, wh;
    picture_size(&ww, &wh);
    g_dsK = 0;
    if (g_downsample > 0) {
        /* Downsampling: the 3D drawn at a whole multiple (at least 2) of the low resolution, then
           averaged down to it (present). The render scale doesn't apply. */
        int k = (wh + g_downsample - 1) / g_downsample;
        if (k < 2) k = 2;
        if (k > 8) k = 8;
        g_dsH = g_downsample;
        g_dsW = (int)((double)g_downsample * ww / wh + 0.5);
        if (g_dsW * k <= 16384) {
            g_dsK = k;
            *w = g_dsW * k;
            *h = g_dsH * k;
            return;
        }
    }
    *w = (int)((double)ww * g_renderScale / 100.0 + 0.5);
    *h = (int)((double)wh * g_renderScale / 100.0 + 0.5);
    if (*w < 160) *w = 160;
    if (*h < 120) *h = 120;
    if (*w > 16384) *w = 16384;
    if (*h > 16384) *h = 16384;
}

static void make_canvas(void)
{
    canvas_size(&g_canvasW, &g_canvasH);
    if (!g_canvasFbo) {
        glGenFramebuffers(1, &g_canvasFbo);
        glGenTextures(1, &g_canvasTex);
        glGenRenderbuffers(1, &g_canvasDepth);
    }
    glBindTexture(GL_TEXTURE_2D, g_canvasTex);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g_canvasW, g_canvasH, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glBindRenderbuffer(GL_RENDERBUFFER, g_canvasDepth);
    glRenderbufferStorage(GL_RENDERBUFFER, GL_DEPTH_COMPONENT24, g_canvasW, g_canvasH);
    glBindFramebuffer(GL_FRAMEBUFFER, g_canvasFbo);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, g_canvasTex, 0);
    glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, g_canvasDepth);
    if (glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE)
        log_printf("gl: canvas framebuffer incomplete");
    if (g_msaa > 1) {
        if (!g_msFbo) {
            glGenFramebuffers(1, &g_msFbo);
            glGenRenderbuffers(1, &g_msColor);
            glGenRenderbuffers(1, &g_msDepth);
        }
        glBindRenderbuffer(GL_RENDERBUFFER, g_msColor);
        glRenderbufferStorageMultisample(GL_RENDERBUFFER, g_msaa, GL_RGBA8, g_canvasW, g_canvasH);
        glBindRenderbuffer(GL_RENDERBUFFER, g_msDepth);
        glRenderbufferStorageMultisample(GL_RENDERBUFFER, g_msaa, GL_DEPTH_COMPONENT24, g_canvasW, g_canvasH);
        glBindFramebuffer(GL_FRAMEBUFFER, g_msFbo);
        glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_RENDERBUFFER, g_msColor);
        glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, g_msDepth);
        if (glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE) {
            log_printf("gl: multisample framebuffer incomplete; anti-aliasing off");
            g_msaa = 0;
        }
    }
    glBindFramebuffer(GL_FRAMEBUFFER, g_msaa > 1 ? g_msFbo : g_canvasFbo);
    glViewport(0, 0, g_canvasW, g_canvasH);
    glClearColor(0, 0, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    if (g_dsK) {
        if (!g_dsFbo) {
            glGenFramebuffers(1, &g_dsFbo);
            glGenTextures(1, &g_dsTex);
        }
        glBindTexture(GL_TEXTURE_2D, g_dsTex);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g_dsW, g_dsH, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        glBindFramebuffer(GL_FRAMEBUFFER, g_dsFbo);
        glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, g_dsTex, 0);
        glBindFramebuffer(GL_FRAMEBUFFER, g_msaa > 1 ? g_msFbo : g_canvasFbo);
        log_printf("gl: canvas %dx%d, downsampled to %dx%d (%dx%d blocks), anti-aliasing %dx", g_canvasW, g_canvasH,
                   g_dsW, g_dsH, g_dsK, g_dsK, g_msaa);
    } else {
        log_printf("gl: canvas %dx%d (game screen %dx%d, render scale %d%%), anti-aliasing %dx", g_canvasW, g_canvasH,
                   g_modeW, g_modeH, g_renderScale, g_msaa);
    }
}

static void gl_start(void)
{
    PIXELFORMATDESCRIPTOR pfd;
    int fmt;
    PFN_wglSwapIntervalEXT swap;
    if (g_glok || !g_hwnd)
        return;
    g_hdc = GetDC(g_hwnd);
    memset(&pfd, 0, sizeof pfd);
    pfd.nSize = sizeof pfd;
    pfd.nVersion = 1;
    pfd.dwFlags = PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER;
    pfd.iPixelType = PFD_TYPE_RGBA;
    pfd.cColorBits = 32;
    fmt = ChoosePixelFormat(g_hdc, &pfd);
    SetPixelFormat(g_hdc, fmt, &pfd);
    g_glrc = wglCreateContext(g_hdc);
    if (!g_glrc || !wglMakeCurrent(g_hdc, g_glrc)) {
        log_printf("gl: could not create an OpenGL context");
        return;
    }
#define LOAD(ret, name, args) p_##name = (PFN_##name)wglGetProcAddress(#name); \
    if (!p_##name) log_printf("gl: missing %s", #name);
    GLFUNCS(LOAD)
#undef LOAD
    log_printf("gl: %s / %s / %s", (const char *)glGetString(GL_VENDOR), (const char *)glGetString(GL_RENDERER),
               (const char *)glGetString(GL_VERSION));
    {
        /* Each 3D draw sent on to the card at once (glFlush). Without it, AMD's driver (Vega 10,
           23.10) drew the level 1 cutscene all in the fog colour from a few seconds in: the scene
           drawn, depths and all, the colour lost. Reading the picture back after each draw, or a
           glFlush after each, cured it; a fresh vertex buffer per draw didn't. */
        const char *v = (const char *)glGetString(GL_VENDOR);
        if (g_dbgFinish < 0)
            g_dbgFinish = v && (strstr(v, "ATI") || strstr(v, "AMD")) ? 2 : 0;
        log_printf("gl: each 3D draw %s ([gfx] flush_draws)", g_dbgFinish == 1 ? "finished (testing)" :
                   g_dbgFinish == 2 ? "sent on at once" : "batched by the driver");
        if (g_dbgVboRing || g_dbgNoDepthTest || g_dbgNoAlphaTest || g_depthClamp || g_depthClearFar)
            log_printf("gl: testing switches: vbo ring %d, no depth test %d, no alpha test %d, depth clamp %d, depth clear far %d",
                       g_dbgVboRing, g_dbgNoDepthTest, g_dbgNoAlphaTest, g_depthClamp, g_depthClearFar);
    }
    swap = (PFN_wglSwapIntervalEXT)wglGetProcAddress("wglSwapIntervalEXT");
    if (swap)
        swap(g_vsync ? 1 : 0);
    g_prog3d = compile(k_vs3, k_fs3);
    g_prog2d = compile(k_vs2, k_fs2);
    u3_mode = glGetUniformLocation(g_prog3d, "uMode");
    u3_tex0 = glGetUniformLocation(g_prog3d, "uTex0");
    u3_tex1 = glGetUniformLocation(g_prog3d, "uTex1");
    u3_has = glGetUniformLocation(g_prog3d, "uHas");
    u3_s0 = glGetUniformLocation(g_prog3d, "uS0");
    u3_s0b = glGetUniformLocation(g_prog3d, "uS0b");
    u3_s1 = glGetUniformLocation(g_prog3d, "uS1");
    u3_s1b = glGetUniformLocation(g_prog3d, "uS1b");
    u3_misc = glGetUniformLocation(g_prog3d, "uMisc");
    u3_fogc = glGetUniformLocation(g_prog3d, "uFogColor");
    u3_aref = glGetUniformLocation(g_prog3d, "uAlphaRef");
    u2_tex = glGetUniformLocation(g_prog2d, "uTex");
    u2_layer = glGetUniformLocation(g_prog2d, "uLayer");
    u2_marker = glGetUniformLocation(g_prog2d, "uMarker");
    u2_sharp = glGetUniformLocation(g_prog2d, "uSharp");
    u2_gamma = glGetUniformLocation(g_prog2d, "uGamma");
    u2_texsize = glGetUniformLocation(g_prog2d, "uTexSize");
    u3_sharptex = glGetUniformLocation(g_prog3d, "uSharpTex");
    u3_forcea = glGetUniformLocation(g_prog3d, "uForceA");
    g_progBox = compile(k_vs2, k_fsbox);
    ub_tex = glGetUniformLocation(g_progBox, "uTex");
    ub_k = glGetUniformLocation(g_progBox, "uK");
    glUseProgram(g_prog2d);
    glUniform1i(u2_tex, 0);
    glUniform1i(glGetUniformLocation(g_prog2d, "uLayerTex"), 1);
    glUseProgram(g_prog3d);
    glUniform1i(u3_tex0, 0);
    glUniform1i(u3_tex1, 1);

    glGenVertexArrays(1, &g_vao);
    glGenBuffers(1, &g_vbo);
    glGenTextures(1, &g_layerTex);
    QueryPerformanceFrequency(&g_freq);
    QueryPerformanceCounter(&g_lastFlip);
    g_glok = 1;
    make_canvas();
}

/* ---- the 2D layer --------------------------------------------------------------------------- */

#define MARKER 0x0821u      /* a colour the game is very unlikely to write: RGB565 (1, 1, 1) */
static int g_layerMarked;   /* the layer holds only the marker (nothing drawn since it was filled) */

/* The part of the layer the game has written since it was last filled with the marker (x0, y0,
 * x1, y1; empty when x1 <= x0). Only that part is filled again, sent to the card and drawn:
 * the in-game cutscenes draw their black bars with a couple of 2D fills every frame, and sending
 * the whole 4K layer for those (16 MB, twice a frame) cost about 30 frames a second. */
static int g_ld[4];

static void layer_dirty(const LONG *rc)
{
    int x0 = 0, y0 = 0, x1 = g_modeW, y1 = g_modeH;
    if (rc) {
        x0 = rc[0]; y0 = rc[1]; x1 = rc[2]; y1 = rc[3];
        if (x0 < 0) x0 = 0;
        if (y0 < 0) y0 = 0;
        if (x1 > g_modeW) x1 = g_modeW;
        if (y1 > g_modeH) y1 = g_modeH;
        if (x1 <= x0 || y1 <= y0)
            return;
    }
    if (g_ld[2] <= g_ld[0]) {
        g_ld[0] = x0; g_ld[1] = y0; g_ld[2] = x1; g_ld[3] = y1;
    } else {
        if (x0 < g_ld[0]) g_ld[0] = x0;
        if (y0 < g_ld[1]) g_ld[1] = y0;
        if (x1 > g_ld[2]) g_ld[2] = x1;
        if (y1 > g_ld[3]) g_ld[3] = y1;
    }
}

static void layer_fill_marker(void)
{
    int x, y, x0 = 0, y0 = 0, x1 = g_modeW, y1 = g_modeH;
    if (g_ld[2] > g_ld[0] && g_layerPartial) {
        /* (the marker everywhere but what's been written since) */
        x0 = g_ld[0]; y0 = g_ld[1]; x1 = g_ld[2]; y1 = g_ld[3];
    } else if (g_layerMarked) {
        return;
    }
    for (y = y0; y < y1; y++) {
        WORD *r = g_layer + (size_t)y * g_modeW;
        for (x = x0; x < x1; x++)
            r[x] = MARKER;
    }
    g_ld[0] = g_ld[1] = g_ld[2] = g_ld[3] = 0;
    g_layerMarked = 1;
}

static void bind_canvas(void)
{
    g_direct = 0; /* something else is drawn into this frame: show the canvas */
    glBindFramebuffer(GL_FRAMEBUFFER, g_msaa > 1 ? g_msFbo : g_canvasFbo);
    glViewport(0, 0, g_canvasW, g_canvasH);
}

/* The HUD layer: the picture's size in window pixels, transparent, drawn over the 3D at present
   (premultiplied alpha). Cleared the first time the HUD draws in a frame. */
static void bind_hud(void)
{
    int w, h;
    g_direct = 0;
    picture_size(&w, &h);
    if (!g_hudFbo || w != g_hudW || h != g_hudH) {
        if (!g_hudFbo) {
            glGenFramebuffers(1, &g_hudFbo);
            glGenTextures(1, &g_hudTex);
            glGenRenderbuffers(1, &g_hudDepth);
        }
        g_hudW = w;
        g_hudH = h;
        glBindTexture(GL_TEXTURE_2D, g_hudTex);
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, w, h, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
        glBindRenderbuffer(GL_RENDERBUFFER, g_hudDepth);
        glRenderbufferStorage(GL_RENDERBUFFER, GL_DEPTH_COMPONENT24, w, h);
        glBindFramebuffer(GL_FRAMEBUFFER, g_hudFbo);
        glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, g_hudTex, 0);
        glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, g_hudDepth);
        if (glCheckFramebufferStatus(GL_FRAMEBUFFER) != GL_FRAMEBUFFER_COMPLETE)
            log_printf("gl: HUD framebuffer incomplete");
        else
            log_printf("gl: HUD layer %dx%d", w, h);
        g_hudUsed = 0;
    }
    glBindFramebuffer(GL_FRAMEBUFFER, g_hudFbo);
    glViewport(0, 0, g_hudW, g_hudH);
    if (!g_hudUsed) {
        glDisable(GL_SCISSOR_TEST);
        glClearColor(0, 0, 0, 0);
        glDepthMask(GL_TRUE);
        glClearDepth(1.0);
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
        g_hudUsed = 1;
    }
}

/* [gfx] smooth_2d for a 640x480 (or movie) picture drawn w x h canvas pixels: 1 smooth, 0 sharp
   pixels (uneven at scales that aren't whole numbers), 2 sharp bilinear (whole-number scale with
   hard edges, then smoothed the rest of the way: crisp and even). Sets the filter and the shader. */
static int g_smooth2d;

static void set_2d_scaling(int tw, int th, float w, float h)
{
    int lin = g_smooth2d != 0;
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, lin ? GL_LINEAR : GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, lin ? GL_LINEAR : GL_NEAREST);
    if (g_smooth2d == 2 && w >= tw && h >= th) {
        glUniform2f(u2_sharp, (float)(int)(w / tw), (float)(int)(h / th));
        glUniform2f(u2_texsize, (float)tw, (float)th);
    } else {
        glUniform2f(u2_sharp, 0, 0);
    }
}

static int g_movie;
static int g_menuFps = 60;
static int g_brightness = 100;    /* [gfx] brightness, percent (a gamma curve: 100 = unchanged) */        /* [gfx] menu_fps */
static void movie_seen(const char *where);

/* The menus' 640x480 screen (0x424EC0, replaced in invaluable.exe by gl_menu_present). The
 * original stretches the game's 640x480 software screen (0x536A80, the game's 16-bit format) into the
 * back buffer through per-column tables (0x424D90: 0x1D0C740, 0x1C70B80) that only have room for
 * screens up to about 2,500 pixels wide, so wider ones crashed. Here it becomes a texture stretched
 * over the whole picture by the graphics card, as the original stretched it. */
static GLuint g_menuTex;
void __cdecl gl_menu_present(void)
{
    static DWORD rgba[640 * 480];
    GLuint tex;
    const WORD *src = *(const WORD *const *)0x536A80;
    const WORD *conv = (const WORD *)0x1EE5CC0; /* game format -> the display's RGB565 */
    int i;
    *(volatile DWORD *)0x532108 = 1; /* as 0x424D90 (the tables are "built") */
    if (g_menuFps > 0) {
        /* The menus move their animations one step per screen drawn, with no clock: on the
           monitors of the time (60 Hz, vsync) that was 60 steps a second. Their screens are held to
           [gfx] menu_fps, so they don't run faster on faster displays. */
        static LARGE_INTEGER last;
        LARGE_INTEGER now;
        LONGLONG want = g_freq.QuadPart / g_menuFps;
        QueryPerformanceCounter(&now);
        if (last.QuadPart && now.QuadPart - last.QuadPart < want * 4) {
            for (;;) {
                QueryPerformanceCounter(&now);
                if (now.QuadPart - last.QuadPart >= want)
                    break;
                if (want - (now.QuadPart - last.QuadPart) > g_freq.QuadPart / 500)
                    Sleep(1);
            }
            last.QuadPart += want; /* steady steps */
            if (now.QuadPart - last.QuadPart > want)
                last = now;
        } else {
            last = now;
        }
    }
    if (g_movie)
        movie_seen("640x480 menu screen");
    if (!g_glok || !src)
        return;
    flush();
    for (i = 0; i < 640 * 480; i++) {
        WORD p = conv[src[i]];
        rgba[i] = ((DWORD)((p >> 11) * 255 / 31)) | ((DWORD)(((p >> 5) & 63) * 255 / 63) << 8) |
                  ((DWORD)((p & 31) * 255 / 31) << 16) | 0xFF000000u;
    }
    if (!g_menuTex)
        glGenTextures(1, &g_menuTex);
    tex = g_menuTex;
    bind_canvas();
    glDisable(GL_DEPTH_TEST);
    glDisable(GL_BLEND);
    glDisable(GL_SCISSOR_TEST);
    glUseProgram(g_prog2d);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, tex);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 4);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, 640, 480, 0, GL_RGBA, GL_UNSIGNED_BYTE, rgba);
    set_2d_scaling(640, 480, (float)g_canvasW, (float)g_canvasH);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glUniform1i(u2_layer, 2); /* a top-row-first RGBA texture */
    glBindVertexArray(g_vao);
    glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
    glDepthMask(GL_TRUE);
    glEnable(GL_DEPTH_TEST);
    /* Also drawn straight to the window when the frame is shown (present), at the window's own
       resolution, unless something else is drawn into the canvas first (bind_canvas clears it). */
    g_direct = 1;
}

/* Draws the pixels of the layer that the game changed into the canvas. */
/* ---- what the renderer did (the log's "renderer:" line, from interp.c) ---- */
static struct { int draws, tris, texUp, layerUp; double texPix, texMs, layerMs; } g_gst;
static double qms(void)
{
    LARGE_INTEGER q;
    QueryPerformanceCounter(&q);
    return (double)q.QuadPart * 1000.0 / (double)g_freq.QuadPart;
}
void gl_take_stats(int *draws, int *tris, int *texUp, double *texPix, double *texMs, int *layerUp, double *layerMs)
{
    *draws = g_gst.draws; *tris = g_gst.tris; *texUp = g_gst.texUp; *texPix = g_gst.texPix;
    *texMs = g_gst.texMs; *layerUp = g_gst.layerUp; *layerMs = g_gst.layerMs;
    memset(&g_gst, 0, sizeof g_gst);
}

static void layer_to_canvas(int skip_marker)
{
    double t0;
    if (!g_glok)
        return;
    t0 = qms();
    bind_canvas();
    glDisable(GL_DEPTH_TEST);
    glDisable(GL_BLEND);
    glDepthMask(GL_FALSE);
    glUseProgram(g_prog2d);
    glActiveTexture(GL_TEXTURE0 + 1);
    {
        /* only the written part, drawn through a scissor; and only the rows of it that differ from
           what the texture already holds (a copy is kept): the cutscene bars, the same every
           frame, are sent once rather than twice a frame (sending them every time upset AMD's
           driver: the 3D after it lost, all or in patches) */
        int x0 = g_ld[0], y0 = g_ld[1], x1 = g_ld[2], y1 = g_ld[3];
        if (!g_layerPartial || x1 <= x0 || y1 <= y0) { /* (not known: all of it) */
            x0 = 0; y0 = 0; x1 = g_modeW; y1 = g_modeH;
        }
        static WORD *shadow; /* what the texture holds */
        int fy0 = -1, fy1 = -1, y;
        if (!g_layerTexes[0] || g_layerTexW != g_modeW || g_layerTexH != g_modeH || !shadow) {
            if (!g_layerTexes[0])
                glGenTextures(1, g_layerTexes);
            glBindTexture(GL_TEXTURE_2D, g_layerTexes[0]);
            glTexImage2D(GL_TEXTURE_2D, 0, GL_R16UI, g_modeW, g_modeH, 0, GL_RED_INTEGER, GL_UNSIGNED_SHORT, NULL);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
            glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
            free(shadow);
            shadow = (WORD *)malloc((size_t)g_modeW * g_modeH * 2);
            g_layerTexW = g_modeW;
            g_layerTexH = g_modeH;
            x0 = 0; y0 = 0; x1 = g_modeW; y1 = g_modeH; /* (all of it, the first time) */
            fy0 = 0; fy1 = g_modeH;
        }
        g_layerTex = g_layerTexes[0];
        glBindTexture(GL_TEXTURE_2D, g_layerTex);
        if (fy0 < 0 && shadow) {
            size_t n = (size_t)(x1 - x0) * 2;
            for (y = y0; y < y1; y++) {
                size_t o = (size_t)y * g_modeW + x0;
                if (memcmp(g_layer + o, shadow + o, n)) {
                    if (fy0 < 0) fy0 = y;
                    fy1 = y + 1;
                }
            }
        }
        if (!shadow) {
            fy0 = y0; fy1 = y1;
        }
        if (fy0 >= 0) {
            if (shadow)
                for (y = fy0; y < fy1; y++)
                    memcpy(shadow + (size_t)y * g_modeW + x0, g_layer + (size_t)y * g_modeW + x0, (size_t)(x1 - x0) * 2);
            glPixelStorei(GL_UNPACK_ALIGNMENT, 2);
            glPixelStorei(0x0CF2 /* GL_UNPACK_ROW_LENGTH */, g_modeW);
            glTexSubImage2D(GL_TEXTURE_2D, 0, x0, fy0, x1 - x0, fy1 - fy0, GL_RED_INTEGER, GL_UNSIGNED_SHORT,
                            g_layer + (size_t)fy0 * g_modeW + x0);
            glPixelStorei(0x0CF2, 0);
            g_gst.layerUp++;
        }
        glActiveTexture(GL_TEXTURE0);
        glUniform1i(u2_layer, 1);
        glUniform1i(u2_marker, skip_marker ? (int)MARKER : -1);
        glEnable(GL_SCISSOR_TEST);
        {
            double sx = (double)g_canvasW / g_modeW, sy = (double)g_canvasH / g_modeH;
            int gx0 = (int)(x0 * sx), gx1 = (int)(x1 * sx + 0.999), gy0 = (int)(y0 * sy), gy1 = (int)(y1 * sy + 0.999);
            glScissor(gx0, g_canvasH - gy1, gx1 - gx0, gy1 - gy0); /* (the canvas' rows run bottom up) */
        }
        glBindVertexArray(g_vao);
        glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
        glDisable(GL_SCISSOR_TEST);
    }
    glDepthMask(GL_TRUE);
    g_gst.layerMs += qms() - t0;
}

/* ---- movies ---------------------------------------------------------------------------------
 * The movie players write each frame into the visible surface at the video's own size, centred
 * (small at high resolutions), and the intro videos only every other line (black scanlines).
 * While a movie plays (gl_movie, set around the players by invaluable.exe), the written area is
 * found, the empty lines can be filled from the line above ([gfx] movie_scanlines=0) and the picture
 * scaled to fill the screen ([gfx] movie_fill=1). */
static int g_movieFill = 1, g_movieScan = 0;
static int g_mvX, g_mvY, g_mvW, g_mvH;  /* the area written so far in this movie */
static DWORD *g_mvImg, *g_mvOut;
static BYTE *g_mvRow;                   /* lines written so far */
static int g_mvDbl;                     /* drawn on every other line: the odd lines are the gaps */

static int g_mvLogged;
void gl_movie(int on)
{
    if (g_movie && !on && !g_mvLogged)
        log_printf("gl: the movie drew nothing to the screen surfaces");
    g_movie = on;
    g_mvW = g_mvH = 0;
    g_mvLogged = 0;
}

static void movie_seen(const char *where)
{
    if (!g_mvLogged) {
        log_printf("gl: movie frames written to the %s", where);
        g_mvLogged = 1;
    }
}

static DWORD rgb565_rgba(WORD p)
{
    return ((DWORD)((p >> 11) * 255 / 31)) | ((DWORD)(((p >> 5) & 63) * 255 / 63) << 8) |
           ((DWORD)((p & 31) * 255 / 31) << 16) | 0xFF000000u;
}

static int row_black(int y)
{
    const DWORD *r = g_mvImg + (size_t)y * g_mvW;
    int x;
    for (x = 0; x < g_mvW; x += 2)
        if ((r[x] & 0xF8F8F8u) != 0)
            return 0;
    return 1;
}

static int movie_frame(void)
{
    static GLuint tex;
    int x0 = g_modeW, y0 = g_modeH, x1 = -1, y1 = -1, x, y, interlaced = 0;
    float rx, ry, rw, rh;
    const DWORD *bink = g_movie == 1 ? *(const DWORD *const *)0x1185F44 : NULL;
    const DWORD *smk = g_movie == 2 ? *(const DWORD *const *)0x1185F38 : NULL;
    int dbl = 0;
    if (smk && smk[2] > 0 && (int)smk[2] <= g_modeH && g_modeW >= 640) {
        /* the Smacker player (0x464260): 320-pixel-wide frames drawn 640 wide at
           x = (width - 640) / 2 and, when they fit, on every other line (y = (height - 2h) / 2) */
        int h = (int)smk[2];
        dbl = 2 * h <= g_modeH;
        if (dbl)
            h *= 2;
        x0 = ((g_modeW - 640) / 2) & ~1;
        y0 = (g_modeH - h) / 2;
        x1 = x0 + 639;
        y1 = y0 + h - 1;
    } else if (bink && bink[0] > 0 && bink[1] > 0 && (int)bink[0] <= g_modeW && (int)bink[1] <= g_modeH) {
        /* the Bink player (0x464D80) copies to x = (width - 640) / 2, y = (height - video height) / 2 */
        x0 = (g_modeW - 640) / 2;
        if (x0 < 0 || x0 + (int)bink[0] > g_modeW)
            x0 = (g_modeW - (int)bink[0]) / 2;
        y0 = (g_modeH - (int)bink[1]) / 2;
        x1 = x0 + (int)bink[0] - 1;
        y1 = y0 + (int)bink[1] - 1;
    } else if (g_movie == 1 || g_movie == 2) {
        return 0; /* the player hasn't opened the video yet (it clears the screen first): as usual */
    } else for (y = 0; y < g_modeH; y++) {
        const WORD *r = g_layer + (size_t)y * g_modeW;
        int a = 0, b = g_modeW - 1;
        while (a < g_modeW && r[a] == MARKER) a++;
        if (a == g_modeW)
            continue;
        while (r[b] == MARKER) b--;
        if (a < x0) x0 = a;
        if (b > x1) x1 = b;
        if (y < y0) y0 = y;
        y1 = y;
    }
    if (x1 < 0)
        return 0;
    if (g_mvW > 0 && !bink && !smk) { /* grow the area to include the old one */
        if (g_mvX < x0) x0 = g_mvX;
        if (g_mvY < y0) y0 = g_mvY;
        if (g_mvX + g_mvW - 1 > x1) x1 = g_mvX + g_mvW - 1;
        if (g_mvY + g_mvH - 1 > y1) y1 = g_mvY + g_mvH - 1;
    }
    if (x0 != g_mvX || y0 != g_mvY || x1 - x0 + 1 != g_mvW || y1 - y0 + 1 != g_mvH) {
        g_mvX = x0; g_mvY = y0; g_mvW = x1 - x0 + 1; g_mvH = y1 - y0 + 1;
        log_printf("gl: movie (%s) at %d,%d, %dx%d", bink ? "Bink" : smk ? (dbl ? "Smacker, every other line" : "Smacker") : "other",
                   g_mvX, g_mvY, g_mvW, g_mvH);
        free(g_mvImg); free(g_mvOut); free(g_mvRow);
        g_mvImg = (DWORD *)calloc((size_t)g_mvW * g_mvH, 4);
        g_mvOut = (DWORD *)malloc((size_t)g_mvW * g_mvH * 4);
        g_mvRow = (BYTE *)calloc((size_t)g_mvH, 1);
        if (!g_mvImg || !g_mvOut || !g_mvRow) {
            g_mvW = 0;
            return 0;
        }
        for (x = 0; x < g_mvW * g_mvH; x++)
            g_mvImg[x] = 0xFF000000u;
    }
    for (y = 0; y < g_mvH; y++) {
        const WORD *r = g_layer + (size_t)(g_mvY + y) * g_modeW + g_mvX;
        DWORD *o = g_mvImg + (size_t)y * g_mvW;
        for (x = 0; x < g_mvW; x++)
            if (r[x] != MARKER) {
                o[x] = rgb565_rgba(r[x]);
                g_mvRow[y] = 1;
            }
    }
    if (!g_movieScan) {
        /* lines left empty or black between picture lines: the video's own scanlines (filled below
           when there are many: a fade to black keeps its black lines) */
        int n = 0;
        for (y = 1; y < g_mvH; y++)
            if (row_black(y) && !row_black(y - 1))
                n++;
        interlaced = n > g_mvH / 5;
    }
    g_mvDbl = dbl;
    for (y = 0; y < g_mvH; y++) {
        DWORD *o = g_mvOut + (size_t)y * g_mvW;
        if (!g_movieScan && y > 0 && (!g_mvRow[y] || (g_mvDbl && (y & 1)) || (interlaced && row_black(y))))
            memcpy(o, o - g_mvW, (size_t)g_mvW * 4); /* an empty line: the one above again */
        else
            memcpy(o, g_mvImg + (size_t)y * g_mvW, (size_t)g_mvW * 4);
    }
    if (g_movieFill) {
        float s = (float)g_modeW / g_mvW;
        if ((float)g_modeH / g_mvH < s)
            s = (float)g_modeH / g_mvH;
        rw = g_mvW * s; rh = g_mvH * s;
        rx = (g_modeW - rw) / 2; ry = (g_modeH - rh) / 2;
    } else {
        rx = (float)g_mvX; ry = (float)g_mvY; rw = (float)g_mvW; rh = (float)g_mvH;
    }
    if (!tex)
        glGenTextures(1, &tex);
    bind_canvas();
    glDisable(GL_DEPTH_TEST);
    glDisable(GL_BLEND);
    glDisable(GL_SCISSOR_TEST);
    glClearColor(0, 0, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    {
        float sx = (float)g_canvasW / g_modeW, sy = (float)g_canvasH / g_modeH;
        glViewport((int)(rx * sx + 0.5f), (int)((g_modeH - ry - rh) * sy + 0.5f), (int)(rw * sx + 0.5f),
                   (int)(rh * sy + 0.5f));
    }
    glUseProgram(g_prog2d);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, tex);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 4);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, g_mvW, g_mvH, 0, GL_RGBA, GL_UNSIGNED_BYTE, g_mvOut);
    set_2d_scaling(g_mvW, g_mvH, rw * (float)g_canvasW / g_modeW, rh * (float)g_canvasH / g_modeH);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glUniform1i(u2_layer, 2);
    glBindVertexArray(g_vao);
    glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
    glViewport(0, 0, g_canvasW, g_canvasH);
    glDepthMask(GL_TRUE);
    glEnable(GL_DEPTH_TEST);
    return 1;
}

/* ---- presenting ----------------------------------------------------------------------------- */

/* ---- pacing when vsync doesn't ------------------------------------------------------------------
 * With vsync on, handing a frame over (SwapBuffers) normally waits for the display's next refresh,
 * which holds frames to its rate. Some driver set-ups don't: NVIDIA's "Vulkan/OpenGL present method"
 * set to "Prefer layered on DXGI swapchain" (which it goes back to after a restart), and some
 * windowed/fullscreen switches. Frames are then handed over as fast as they're made and shown
 * unevenly (about 110 a second on a 120 Hz display, motion stuttering). Seen here as swaps that
 * return at once while vsync is on: frames are then held to the compositor's refreshes (DwmFlush)
 * or, if that doesn't wait either, to the display's rate by the clock. Turned off again as soon as
 * the swaps wait by themselves. [gfx] vsync_pacing=0 turns this off. */
static int g_paceMode;          /* 0 off, 1 compositor, 2 clock */
static void vsync_pace(double swapMs)
{
    typedef HRESULT (WINAPI *DF)(void);
    static DF dwmFlush;
    static int tried, frames, fast, flushFast, flushes;
    static LARGE_INTEGER next, prevSwap;
    LARGE_INTEGER a, b, nowq;
    int counted;
    if (!g_vsync || !g_vsyncPacing || g_displayHz <= 0) {
        if (g_paceMode)
            log_printf("gl: frame pacing off (vsync %s)", g_vsync ? "pacing paused" : "off");
        g_paceMode = 0;
        frames = fast = flushes = flushFast = 0;
        return;
    }
    /* the swap waited for the refresh by itself? (counted before our own wait). Only frames that
       come at least as fast as the display refreshes count: slower ones (the menus at 60, loading)
       find the driver's queue empty, so their swaps return at once even when vsync works. */
    QueryPerformanceCounter(&nowq);
    counted = prevSwap.QuadPart &&
              (nowq.QuadPart - prevSwap.QuadPart) * g_displayHz < g_freq.QuadPart * 6 / 5;
    prevSwap = nowq;
    if (counted) {
        frames++;
        if (swapMs < 1.0)
            fast++;
    }
    if (g_paceMode == 1) {
        if (!tried) {
            tried = 1;
            dwmFlush = (DF)(void *)GetProcAddress(LoadLibraryA("dwmapi.dll"), "DwmFlush");
        }
        QueryPerformanceCounter(&a);
        if (!dwmFlush || dwmFlush() != S_OK) {
            g_paceMode = 2;
            next.QuadPart = 0;
            log_printf("gl: the compositor can't pace frames; pacing them to %d Hz by the clock", g_displayHz);
        } else {
            QueryPerformanceCounter(&b);
            flushes++;
            if ((double)(b.QuadPart - a.QuadPart) * 1000.0 / g_freq.QuadPart < 1.0)
                flushFast++;
        }
    }
    if (g_paceMode == 2) {
        LONGLONG per = g_freq.QuadPart / g_displayHz;
        QueryPerformanceCounter(&a);
        if (!next.QuadPart || a.QuadPart - next.QuadPart > per * 3) {
            next.QuadPart = a.QuadPart + per;
        } else {
            for (;;) {
                QueryPerformanceCounter(&a);
                if (a.QuadPart >= next.QuadPart)
                    break;
                if (next.QuadPart - a.QuadPart > g_freq.QuadPart / 500)
                    Sleep(1);
            }
            next.QuadPart += per;
            if (a.QuadPart > next.QuadPart)
                next.QuadPart = a.QuadPart + per;
        }
    }
    if (frames >= 120) {
        if (!g_paceMode && fast >= 108) {
            g_paceMode = 1;
            log_printf("gl: vsync isn't holding frames to the display (%d of %d frames handed over at once; "
                       "NVIDIA's \"Vulkan/OpenGL present method\" set to layered?); pacing them to the compositor",
                       fast, frames);
        } else if (g_paceMode && fast <= frames / 2) {
            g_paceMode = 0;
            log_printf("gl: vsync holds frames to the display again; frame pacing off");
        } else if (g_paceMode == 1 && flushes >= 100 && flushFast >= flushes * 9 / 10) {
            g_paceMode = 2;
            next.QuadPart = 0;
            log_printf("gl: the compositor doesn't wait either; pacing frames to %d Hz by the clock", g_displayHz);
        }
        frames = fast = flushes = flushFast = 0;
    }
}

static float bk_zmin, bk_zmax, bk_clearz, bk_depth;
static long bk_occ;
static int bk_canvas, bk_verts, bk_zoff, bk_fog, bk_zneg, bk_zbig, bk_wbad, bk_clears, bk_dclears;
static DWORD bk_cc, bk_cpx, bk_fpx;
/* how many of nine points across the middle of a picture are the colour cc (and the centre's colour) */
static int blank_points(GLuint fbo, int x0, int y0, int w, int h, DWORD cc, DWORD *centre)
{
    unsigned char px[4];
    int i, same = 0;
    glBindFramebuffer(GL_READ_FRAMEBUFFER, fbo);
    glPixelStorei(GL_PACK_ALIGNMENT, 1);
    for (i = 0; i < 9; i++) {
        int x = x0 + w * (2 + (i % 3) * 3) / 10, y = y0 + h * (3 + (i / 3) * 2) / 10;
        glReadPixels(x, y, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, px);
        if (i == 4)
            *centre = ((DWORD)px[0] << 16) | ((DWORD)px[1] << 8) | px[2];
        if (abs(px[0] - (int)((cc >> 16) & 255)) <= 6 && abs(px[1] - (int)((cc >> 8) & 255)) <= 6 &&
            abs(px[2] - (int)(cc & 255)) <= 6)
            same++;
    }
    return same;
}

static void present(int screen2d)
{
    RECT rc;
    int ww, wh, vw, vh, vx, vy, had3d = g_zdrawn, ds = 0;
    if (!g_glok)
        return;
    if (g_fvVerts >= 300 && g_fvFogged * 100 >= g_fvVerts * 95) {
        static int n;
        if (gl_fog_frame_hook)
            gl_fog_frame_hook(g_fvVerts, g_fvFogged, g_fvClears, g_fvClearCol, g_rs[34]);
        else if (++n <= 30)
            log_printf("fog frame %d: %d of %d 3D vertices fully fogged; %d clears (last colour %06lX), fog colour %06lX",
                       n, g_fvFogged, g_fvVerts, g_fvClears, (unsigned long)(g_fvClearCol & 0xFFFFFF),
                       (unsigned long)(g_rs[34] & 0xFFFFFF));
    }
    if (g_msaa > 1) {
        glBindFramebuffer(GL_READ_FRAMEBUFFER, g_msFbo);
        glBindFramebuffer(GL_DRAW_FRAMEBUFFER, g_canvasFbo);
        glBlitFramebuffer(0, 0, g_canvasW, g_canvasH, 0, 0, g_canvasW, g_canvasH, GL_COLOR_BUFFER_BIT, GL_NEAREST);
    }
    bk_canvas = -1;
    static unsigned bk_frame;
    occ_stop();
    bk_occ = g_occWant ? (long)g_occResult : -1;
    g_occResult = 0;
    bk_frame++;
    g_occWant = g_blankCheck && ((bk_frame + 1) & 7) == 0; /* (the next frame is checked) */
    if (g_blankCheck && g_fvVerts >= 300 && g_fvClears && (bk_frame & 7) == 0) {
        /* diagnostics: a frame with 3D drawn that came out all the clear colour (the fog-coloured
           screens on the laptop): nine points across the middle of the 3D picture (between the
           cutscene bars), here and again in the finished picture */
        bk_canvas = blank_points(g_canvasFbo, 0, 0, g_canvasW, g_canvasH, g_fvClearCol, &bk_cpx);
        bk_depth = -1.0f;
        if (g_msaa <= 1)
            glReadPixels(g_canvasW / 2, g_canvasH / 2, 1, 1, 0x1902 /* GL_DEPTH_COMPONENT */, 0x1406 /* GL_FLOAT */, &bk_depth);
        bk_verts = g_fvVerts; bk_zoff = g_fvZoff; bk_fog = g_fvFogged; bk_zneg = g_fvZneg; bk_zbig = g_fvZbig;
        bk_zmin = g_fvZmin; bk_zmax = g_fvZmax; bk_clearz = g_fvClearZ;
        bk_wbad = g_fvWbad; bk_clears = g_fvClears; bk_dclears = g_fvDepthClears; bk_cc = g_fvClearCol;
    }
    g_fvVerts = g_fvFogged = g_fvClears = g_fvZneg = g_fvZbig = g_fvWbad = g_fvDepthClears = g_fvZoff = 0;
    g_fvZmin = 2.0f; g_fvZmax = -1.0f;
    GetClientRect(g_hwnd, &rc);
    ww = rc.right - rc.left;
    wh = rc.bottom - rc.top;
    if (ww <= 0 || wh <= 0)
        return;
    vw = ww;
    vh = wh;
    {
        /* The game lays its 2D out on a 640x480 grid stretched to the display mode. A frame with no
         * 3D world in it (menus, videos, loading screens) is shown at 4:3, which undoes the stretch. */
        double aspect = (double)g_modeW / g_modeH;
        if (g_keep2d && screen2d && !g_zdrawn)
            aspect = 4.0 / 3.0;
        g_zdrawn = 0;
        if (!g_stretch || aspect < (double)g_modeW / g_modeH) {
            if ((double)ww / wh > aspect)
                vw = (int)(wh * aspect + 0.5);
            else
                vh = (int)(ww / aspect + 0.5);
        }
    }
    vx = (ww - vw) / 2;
    vy = (wh - vh) / 2;
    {
        /* diagnostics: the window, the picture in it and the display, whenever they change */
        static int lw, lh, lvw, lvh, lhz, lfs = -1, lsi = -99;
        static DWORD lastCheck;
        DWORD now = GetTickCount();
        if (ww != lw || wh != lh || vw != lvw || vh != lvh || now - lastCheck > 2000) {
            MONITORINFOEXA mi;
            DEVMODEA dm;
            int hz = 0, fs = 0, si = -1;
            typedef int (WINAPI *GSI)(void);
            static GSI gsi;
            lastCheck = now;
            mi.cbSize = sizeof mi;
            if (GetMonitorInfoA(MonitorFromWindow(g_hwnd, MONITOR_DEFAULTTONEAREST), (MONITORINFO *)&mi)) {
                RECT wr;
                memset(&dm, 0, sizeof dm);
                dm.dmSize = sizeof dm;
                if (EnumDisplaySettingsA(mi.szDevice, ENUM_CURRENT_SETTINGS, &dm))
                    hz = (int)dm.dmDisplayFrequency;
                GetWindowRect(g_hwnd, &wr);
                fs = wr.left <= mi.rcMonitor.left && wr.top <= mi.rcMonitor.top &&
                     wr.right >= mi.rcMonitor.right && wr.bottom >= mi.rcMonitor.bottom;
            }
            if (!gsi)
                gsi = (GSI)(void *)wglGetProcAddress("wglGetSwapIntervalEXT");
            if (gsi)
                si = gsi();
            if (ww != lw || wh != lh || vw != lvw || vh != lvh || hz != lhz || fs != lfs || si != lsi)
                log_printf("gl: window %dx%d (%s), picture %dx%d, display %d Hz, vsync interval %d, canvas %dx%d",
                           ww, wh, fs ? "covers the screen" : "windowed", vw, vh, hz, si, g_canvasW, g_canvasH);
            lw = ww; lh = wh; lvw = vw; lvh = vh; lhz = hz; lfs = fs; lsi = si;
            if (hz >= 24 && hz <= 1000)
                g_displayHz = hz;
        }
    }
    g_viewX = vx; g_viewY = vy; g_viewW = vw; g_viewH = vh; g_winH = wh;
    glBindFramebuffer(GL_FRAMEBUFFER, 0);
    glViewport(0, 0, ww, wh);
    glDisable(GL_SCISSOR_TEST);
    glClearColor(0, 0, 0, 1);
    glClear(GL_COLOR_BUFFER_BIT);
    glViewport(vx, vy, vw, vh);
    glDisable(GL_DEPTH_TEST);
    glDisable(GL_BLEND);
    glUseProgram(g_prog2d);
    glActiveTexture(GL_TEXTURE0);
    glUniform1f(u2_gamma, g_brightness > 0 ? 100.0f / (float)g_brightness : 1.0f); /* brightness as gamma */
    if (g_direct && g_menuTex) {
        /* the menu screen at the window's resolution (sharp at any render scale) */
        glBindTexture(GL_TEXTURE_2D, g_menuTex);
        set_2d_scaling(640, 480, (float)vw, (float)vh);
        glUniform1i(u2_layer, 3);
    } else if (g_dsK && had3d && g_progBox) {
        /* downsampling: the canvas averaged down to the low resolution, then scaled up to the
           picture with whole-number sharp pixels and smooth in-between steps */
        ds = 1;
        glBindFramebuffer(GL_FRAMEBUFFER, g_dsFbo);
        glViewport(0, 0, g_dsW, g_dsH);
        glUseProgram(g_progBox);
        glUniform1i(ub_tex, 0);
        glUniform1i(ub_k, g_dsK);
        glBindTexture(GL_TEXTURE_2D, g_canvasTex);
        glBindVertexArray(g_vao);
        glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
        glBindFramebuffer(GL_FRAMEBUFFER, 0);
        glViewport(vx, vy, vw, vh);
        glUseProgram(g_prog2d);
        glBindTexture(GL_TEXTURE_2D, g_dsTex);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
        if (vw >= g_dsW && vh >= g_dsH) {
            glUniform2f(u2_sharp, (float)(vw / g_dsW), (float)(vh / g_dsH));
            glUniform2f(u2_texsize, (float)g_dsW, (float)g_dsH);
        } else {
            glUniform2f(u2_sharp, 0, 0);
        }
        glUniform1i(u2_layer, 4);
    } else {
        glBindTexture(GL_TEXTURE_2D, g_canvasTex);
        glUniform1i(u2_layer, 0);
    }
    glBindVertexArray(g_vao);
    glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
    (void)ds;
    if (g_hudUsed && !g_direct) {
        /* the HUD layer over the picture, pixel for pixel */
        glBindTexture(GL_TEXTURE_2D, g_hudTex);
        glEnable(GL_BLEND);
        glBlendFunc(GL_ONE, GL_ONE_MINUS_SRC_ALPHA);
        glUniform1i(u2_layer, 0);
        glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
        glDisable(GL_BLEND);
    }
    g_hudUsed = 0;
    if (g_cross) {
        /* the modern mouse controls' crosshair: white lines with a dark outline, scaled to the window */
        float s = wh / 60.0f, x = g_crossX, y = wh - g_crossY, g = s * 0.35f;
        int pass;
        glUseProgram(0);
        glBindVertexArray(0);
        glBindBuffer(GL_ARRAY_BUFFER, 0);
        glViewport(0, 0, ww, wh);
        glMatrixMode(GL_PROJECTION);
        glLoadIdentity();
        glOrtho(0, ww, 0, wh, -1, 1);
        glMatrixMode(GL_MODELVIEW);
        glLoadIdentity();
        glDisable(GL_TEXTURE_2D);
        for (pass = 0; pass < 2; pass++) {
            glLineWidth(pass ? s * 0.08f + 1.0f : s * 0.08f + 4.0f);
            if (pass) glColor3f(1, 1, 1); else glColor3f(0, 0, 0);
            glBegin(GL_LINES);
            glVertex2f(x - s, y); glVertex2f(x - g, y);
            glVertex2f(x + g, y); glVertex2f(x + s, y);
            glVertex2f(x, y - s); glVertex2f(x, y - g);
            glVertex2f(x, y + g); glVertex2f(x, y + s);
            glEnd();
        }
    }
    if (bk_canvas >= 0) {
        int fin = blank_points(0, vx, vy, vw, vh, bk_cc, &bk_fpx);
        if (bk_canvas == 9 || fin == 9) {
            static int n;
            n++;
            if (n <= 30) {
                log_printf("blank frame %d: %s all the clear colour %06lX (centre %06lX in the 3D, %06lX shown) after "
                           "%d 3D vertices (%d not depth-tested/written, %d fully fogged; z %.7f to %.7f, z<0 %d, z>1 %d, bad 1/w %d); "
                           "%d clears (%d of depth, to %.7f); depth at the centre %.7f; samples drawn %ld; z test %lu, func %lu, z write %lu; fog colour %06lX",
                           n, bk_canvas == 9 && fin == 9 ? "3D and finished picture" : bk_canvas == 9 ? "3D only" : "finished picture only",
                           (unsigned long)(bk_cc & 0xFFFFFF), (unsigned long)bk_cpx, (unsigned long)bk_fpx, bk_verts, bk_zoff,
                           bk_fog, (double)bk_zmin, (double)bk_zmax, bk_zneg, bk_zbig, bk_wbad, bk_clears, bk_dclears,
                           (double)bk_clearz, (double)bk_depth, bk_occ, (unsigned long)g_rs[7],
                           (unsigned long)g_rs[23], (unsigned long)g_rs[14], (unsigned long)(g_rs[34] & 0xFFFFFF));
                if (gl_fog_frame_hook)
                    gl_fog_frame_hook(0, 0, 0, 0, 0); /* (the cameras) */
                if (g_dtLogged < 4 && g_ndt) {
                    /* the world's draws in this frame where the centre pixel changed */
                    int k;
                    DWORD last = 0xFFFFFFFF;
                    g_dtLogged++;
                    log_printf("  %d world draws; the centre pixel after each that changed it:", g_ndt);
                    for (k = 0; k < g_ndt; k++) {
                        const DrawTrace *d = &g_dt[k];
                        if (d->px == last)
                            continue;
                        last = d->px;
                        log_printf("   draw %d -> %06lX: %d vertices x %.0f..%.0f y %.0f..%.0f z %.4f..%.4f rhw %.4f, "
                                   "diffuse %08lX specular %08lX; z test %lu write %lu func %lu; blend %lu (%lu,%lu); "
                                   "fog %lu; alpha test %lu (%lu); stage 0 op %lu alpha op %lu, stage 1 op %lu; texture %lux%lu",
                                   k, (unsigned long)d->px, d->n, d->x0, d->x1, d->y0, d->y1, d->z0, d->z1, d->w0,
                                   (unsigned long)d->diff, (unsigned long)d->spec, (unsigned long)d->rs7,
                                   (unsigned long)d->rs14, (unsigned long)d->rs23, (unsigned long)d->rs27,
                                   (unsigned long)d->rs19, (unsigned long)d->rs20, (unsigned long)d->rs28,
                                   (unsigned long)d->rs15, (unsigned long)d->rs25, (unsigned long)d->s0,
                                   (unsigned long)d->a0, (unsigned long)d->s1, (unsigned long)d->tw, (unsigned long)d->th);
                    }
                }
                if (n == 1 || n == 10)
                    g_shot = 1; /* a screenshot of it (as F12) */
            } else if (n % 100 == 0)
                log_printf("blank frame: %d so far", n);
        }
        bk_canvas = -1;
        glBindFramebuffer(GL_FRAMEBUFFER, 0);
    }
    g_ndt = 0;
    if (g_shot) {
        /* what the window shows, at the window's size */
        unsigned char *rgb = (unsigned char *)malloc((size_t)ww * wh * 3);
        g_shot = 0;
        if (rgb) {
            glPixelStorei(GL_PACK_ALIGNMENT, 1);
            glReadPixels(0, 0, ww, wh, GL_RGB, GL_UNSIGNED_BYTE, rgb);
            shot_save(g_gameDir, rgb, ww, wh);
            free(rgb);
        }
    }
    {
        LARGE_INTEGER s0, s1;
        QueryPerformanceCounter(&s0);
        SwapBuffers(g_hdc);
        QueryPerformanceCounter(&s1);
        vsync_pace((double)(s1.QuadPart - s0.QuadPart) * 1000.0 / g_freq.QuadPart);
    }
    g_direct = 0;
    {
        /* the window changed size (or the render scale changed): a new canvas for the next frame */
        int cw, ch;
        canvas_size(&cw, &ch);
        if (cw != g_canvasW || ch != g_canvasH) {
            make_canvas();
            bind_canvas();
        }
    }
    if (g_fpslimit > 0 && !g_extraFrame) {
        /* the game's own frames only (menus and videos count frames); in-between frames are paced
           by vsync */
        LARGE_INTEGER now;
        LONGLONG want = g_freq.QuadPart / g_fpslimit;
        for (;;) {
            QueryPerformanceCounter(&now);
            if (now.QuadPart - g_lastFlip.QuadPart >= want)
                break;
            if (want - (now.QuadPart - g_lastFlip.QuadPart) > g_freq.QuadPart / 500)
                Sleep(1);
        }
        g_lastFlip = now;
    }
}

/* ---- textures ------------------------------------------------------------------------------- */

static int mask_shift(DWORD m) { int s = 0; if (!m) return 0; while (!(m & 1)) { m >>= 1; s++; } return s; }
static int mask_bits(DWORD m) { int b = 0; while (m) { b += m & 1; m >>= 1; } return b; }

static BYTE chan(DWORD v, DWORD m)
{
    int s = mask_shift(m), b = mask_bits(m);
    DWORD x;
    if (!m)
        return 255;
    x = (v & m) >> s;
    return (BYTE)(b >= 8 ? x >> (b - 8) : (x * 255 + ((1u << b) - 1) / 2) / ((1u << b) - 1));
}

/* A surface's pixels as RGBA8. Colour-keyed pixels get alpha 0. */
static void surf_rgba(GSurf *s, DWORD *out)
{
    int x, y;
    for (y = 0; y < s->h; y++) {
        const BYTE *row = s->mem + y * s->pitch;
        for (x = 0; x < s->w; x++) {
            DWORD v, px;
            BYTE r, g, b, a;
            if (s->bpp == 8) {
                v = row[x];
                if (s->pal) {
                    r = s->pal->e[v][0]; g = s->pal->e[v][1]; b = s->pal->e[v][2];
                } else {
                    r = g = b = (BYTE)v;
                }
                a = 255;
            } else if (s->bpp == 16) {
                v = ((const WORD *)row)[x];
                r = chan(v, s->pf[4]); g = chan(v, s->pf[5]); b = chan(v, s->pf[6]);
                a = (s->pf[1] & 1) ? chan(v, s->pf[7]) : 255;
            } else {
                v = ((const DWORD *)row)[x];
                r = chan(v, s->pf[4]); g = chan(v, s->pf[5]); b = chan(v, s->pf[6]);
                a = (s->pf[1] & 1) ? chan(v, s->pf[7]) : 255;
            }
            if (s->haskey && v >= s->ck[0] && v <= s->ck[1])
                a = 0;
            px = (DWORD)r | ((DWORD)g << 8) | ((DWORD)b << 16) | ((DWORD)a << 24);
            out[y * s->w + x] = px;
        }
    }
}

static void tex_upload(GSurf *s)
{
    DWORD *buf;
    GSurf *lv;
    int level = 0;
    double t0;
    if (!g_glok)
        return;
    t0 = qms();
    g_gst.texUp++;
    g_gst.texPix += (double)s->w * s->h;
    if (!s->gltex)
        glGenTextures(1, &s->gltex);
    glBindTexture(GL_TEXTURE_2D, s->gltex);
    buf = (DWORD *)malloc((size_t)s->w * s->h * 4);
    glPixelStorei(GL_UNPACK_ALIGNMENT, 4);
    for (lv = s; lv; lv = lv->next, level++) {
        surf_rgba(lv, buf);
        glTexImage2D(GL_TEXTURE_2D, level, GL_RGBA8, lv->w, lv->h, 0, GL_RGBA, GL_UNSIGNED_BYTE, buf);
        if (lv->w == 1 && lv->h == 1)
            break;
    }
    if (level <= 1 && !lv && g_filter >= 2) {
        /* one level only: make the smaller ones for the smoother filters */
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAX_LEVEL, 1000);
        glGenerateMipmap(GL_TEXTURE_2D);
    } else {
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAX_LEVEL, lv ? level : level - 1);
    }
    free(buf);
    s->dirty = 0;
    g_gst.texMs += qms() - t0;
}

/* ---- render state ----------------------------------------------------------------------------- */

/* (g_rs: declared near the top) */
static DWORD g_tss[4][32];
static int g_inscene, g_drew3d;

typedef struct GV { float x, y, z, rhw; DWORD diff, spec; float u0, v0, u1, v1; } GV;
static GV *g_batch;
static int g_nbatch, g_capbatch;

static void state_defaults(void)
{
    int s;
    memset(g_rs, 0, sizeof g_rs);
    memset(g_tss, 0, sizeof g_tss);
    g_rs[7] = 1;   /* ZENABLE */
    g_rs[14] = 1;  /* ZWRITEENABLE */
    g_rs[23] = 4;  /* ZFUNC LESSEQUAL */
    g_rs[19] = 2;  /* SRCBLEND ONE */
    g_rs[20] = 1;  /* DESTBLEND ZERO */
    g_rs[25] = 8;  /* ALPHAFUNC ALWAYS */
    for (s = 0; s < 4; s++) {
        g_tss[s][1] = s ? 1 : 4;  /* COLOROP: stage 0 MODULATE, others DISABLE */
        g_tss[s][2] = 2;          /* COLORARG1 TEXTURE */
        g_tss[s][3] = 1;          /* COLORARG2 CURRENT */
        g_tss[s][4] = s ? 1 : 2;  /* ALPHAOP: stage 0 SELECTARG1 */
        g_tss[s][5] = 2;
        g_tss[s][6] = 1;
        g_tss[s][11] = s;         /* TEXCOORDINDEX */
        g_tss[s][16] = 1;         /* MAGFILTER POINT */
        g_tss[s][17] = 1;         /* MINFILTER POINT */
        g_tss[s][18] = 1;         /* MIPFILTER NONE */
    }
}

static GLenum blend_factor(DWORD b)
{
    switch (b) {
    case 1: return GL_ZERO;
    case 2: return GL_ONE;
    case 3: return GL_SRC_COLOR;
    case 4: return GL_ONE_MINUS_SRC_COLOR;
    case 5: return GL_SRC_ALPHA;
    case 6: return GL_ONE_MINUS_SRC_ALPHA;
    case 7: return GL_DST_ALPHA;
    case 8: return GL_ONE_MINUS_DST_ALPHA;
    case 9: return GL_DST_COLOR;
    case 10: return GL_ONE_MINUS_DST_COLOR;
    case 11: return GL_SRC_ALPHA_SATURATE;
    default: return GL_ONE;
    }
}

static GLenum cmp_func(DWORD f)
{
    static const GLenum t[9] = { GL_ALWAYS, GL_NEVER, GL_LESS, GL_EQUAL, GL_LEQUAL, GL_GREATER, GL_NOTEQUAL, GL_GEQUAL, GL_ALWAYS };
    return f <= 8 ? t[f] : GL_LEQUAL;
}

static void bind_stage_texture(int st)
{
    GTex *t = g_texbound[st];
    GLint mag, min;
    DWORD mf = g_tss[st][16], nf = g_tss[st][17], pf = g_tss[st][18];
    glActiveTexture(GL_TEXTURE0 + st);
    if (!t || !t->s) {
        glBindTexture(GL_TEXTURE_2D, 0);
        return;
    }
    if (t->s->dirty || !t->s->gltex)
        tex_upload(t->s);
    glBindTexture(GL_TEXTURE_2D, t->s->gltex);
    switch (g_filter) {
    case 1:
        mag = GL_NEAREST; min = GL_NEAREST_MIPMAP_NEAREST;
        break;
    case 2:
    case 3:
        mag = GL_LINEAR; min = GL_LINEAR_MIPMAP_LINEAR;
        break;
    default:
        mag = mf == 1 ? GL_NEAREST : GL_LINEAR;
        if (pf <= 1)
            min = nf == 1 ? GL_NEAREST : GL_LINEAR;
        else if (pf == 2)
            min = nf == 1 ? GL_NEAREST_MIPMAP_NEAREST : GL_LINEAR_MIPMAP_NEAREST;
        else
            min = nf == 1 ? GL_NEAREST_MIPMAP_LINEAR : GL_LINEAR_MIPMAP_LINEAR;
        break;
    }
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, mag);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, min);
    glTexParameterf(GL_TEXTURE_2D, GL_TEXTURE_MAX_ANISOTROPY, g_filter == 3 ? (float)g_aniso : 1.0f);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
}

static void flush(void)
{
    if (!g_nbatch || !g_glok) {
        g_nbatch = 0;
        return;
    }
    if (g_hudBatch)
        bind_hud();
    else
        bind_canvas();
    glUseProgram(g_prog3d);
    glUniform2f(u3_mode, (float)g_modeW, (float)g_modeH);
    bind_stage_texture(0);
    bind_stage_texture(1);
    if (g_hudBatch && g_texbound[0] && g_texbound[0]->s) {
        /* [gfx] hud_scaling */
        GLint f = g_hudScaling ? GL_LINEAR : GL_NEAREST;
        glActiveTexture(GL_TEXTURE0);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, f);
        glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, f);
    }
    glUniform1i(u3_sharptex, g_hudBatch && g_hudScaling == 2);
    glUniform1i(u3_forcea, g_hudBatch && !g_rs[27]);
    glActiveTexture(GL_TEXTURE0);
    glUniform4i(u3_has, g_texbound[0] != NULL, g_texbound[1] != NULL,
                g_texbound[0] && g_texbound[0]->s->haskey, g_texbound[1] && g_texbound[1]->s->haskey);
    glUniform4i(u3_s0, g_tss[0][1], g_tss[0][2], g_tss[0][3], g_tss[0][4]);
    glUniform4i(u3_s0b, g_tss[0][5], g_tss[0][6], g_tss[0][11], 0);
    glUniform4i(u3_s1, g_tss[1][1], g_tss[1][2], g_tss[1][3], g_tss[1][4]);
    glUniform4i(u3_s1b, g_tss[1][5], g_tss[1][6], g_tss[1][11], 0);
    glUniform4i(u3_misc, g_rs[29] != 0, g_rs[28] != 0, g_rs[41] != 0, g_rs[15] && !g_dbgNoAlphaTest ? (int)g_rs[25] : 0);
    glUniform3f(u3_fogc, ((g_rs[34] >> 16) & 255) / 255.0f, ((g_rs[34] >> 8) & 255) / 255.0f, (g_rs[34] & 255) / 255.0f);
    glUniform1f(u3_aref, (g_rs[24] & 255) / 255.0f);
    if (g_rs[7] && !(g_dbgNoDepthTest && !g_hudBatch)) {
        glEnable(GL_DEPTH_TEST);
        glDepthFunc(cmp_func(g_rs[23]));
    } else {
        glDisable(GL_DEPTH_TEST);
    }
    glDepthMask(g_rs[14] ? GL_TRUE : GL_FALSE);
    /* [gfx] depth_clamp (testing, off): nothing cut away at the far (or near) plane. Tried for the
       all-fog-colour frames in the level 1 cutscene on an AMD laptop; it made them worse. */
    if (g_depthClamp)
        glEnable(0x864F /* GL_DEPTH_CLAMP */);
    else
        glDisable(0x864F);
    if (g_rs[27]) {
        GLenum sf = g_rs[19] == 12 ? GL_SRC_ALPHA : blend_factor(g_rs[19]); /* 12: BOTHSRCALPHA */
        GLenum df = g_rs[19] == 12 ? GL_ONE_MINUS_SRC_ALPHA : blend_factor(g_rs[20]);
        glEnable(GL_BLEND);
        if (g_hudBatch) {
            /* the HUD layer keeps premultiplied colour and coverage: what's added (ONE as the
               destination factor) adds no coverage; blends and replacements do */
            if (df == GL_ONE || (df != GL_ZERO && df != GL_ONE_MINUS_SRC_ALPHA))
                glBlendFuncSeparate(sf, df, GL_ZERO, GL_ONE);
            else
                glBlendFuncSeparate(sf, df, GL_ONE, df);
        } else {
            glBlendFunc(sf, df);
        }
    } else {
        glDisable(GL_BLEND);
    }
    glBindVertexArray(g_vao);
    if (g_dbgVboRing) {
        /* [gfx] debug_vbo_ring: each batch in its own buffer of a ring of 8 */
        if (!g_vbos[0])
            glGenBuffers(8, g_vbos);
        glBindBuffer(GL_ARRAY_BUFFER, g_vbos[g_vboNext]);
        g_vboNext = (g_vboNext + 1) & 7;
    } else
        glBindBuffer(GL_ARRAY_BUFFER, g_vbo);
    glBufferData(GL_ARRAY_BUFFER, (GLsizeiptr)g_nbatch * sizeof(GV), g_batch, GL_STREAM_DRAW);
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0, 4, GL_FLOAT, GL_FALSE, sizeof(GV), (void *)0);
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1, GL_BGRA, GL_UNSIGNED_BYTE, GL_TRUE, sizeof(GV), (void *)16);
    glEnableVertexAttribArray(2);
    glVertexAttribPointer(2, GL_BGRA, GL_UNSIGNED_BYTE, GL_TRUE, sizeof(GV), (void *)20);
    glEnableVertexAttribArray(3);
    glVertexAttribPointer(3, 2, GL_FLOAT, GL_FALSE, sizeof(GV), (void *)24);
    glEnableVertexAttribArray(4);
    glVertexAttribPointer(4, 2, GL_FLOAT, GL_FALSE, sizeof(GV), (void *)32);
    {
        /* clipped to the viewport when it's smaller than the screen (the cutscenes' bars) */
        const DWORD *v = g_curVp ? g_curVp->data : NULL;
        int clip = !g_hudBatch && v && (int)v[3] > 0 && (int)v[4] > 0 &&
                   ((int)v[1] > 0 || (int)v[2] > 0 || (int)(v[1] + v[3]) < g_modeW || (int)(v[2] + v[4]) < g_modeH);
        if (clip) {
            double sx = (double)g_canvasW / g_modeW, sy = (double)g_canvasH / g_modeH;
            int x0 = (int)(v[1] * sx), x1 = (int)((v[1] + v[3]) * sx + 0.5);
            int y0 = (int)(v[2] * sy), y1 = (int)((v[2] + v[4]) * sy + 0.5);
            glEnable(GL_SCISSOR_TEST);
            glScissor(x0, g_canvasH - y1, x1 - x0, y1 - y0);
        }
        /* blank check frames: the samples the world's triangles put on the canvas */
        if (g_occWant && !g_hudBatch && !g_occOn && glGenQueries) {
            if (!g_occQ)
                glGenQueries(1, &g_occQ);
            glBeginQuery(0x8914 /* GL_SAMPLES_PASSED */, g_occQ);
            g_occOn = 1;
        } else if (g_occOn && g_hudBatch)
            occ_stop();
        glDrawArrays(GL_TRIANGLES, 0, g_nbatch);
        if (g_dbgFinish == 1)
            glFinish();
        else if (g_dbgFinish == 2)
            glFlush();
        if (g_dbgDrawTrace && g_occWant && !g_hudBatch && g_ndt < 128 && g_msaa <= 1) {
            DrawTrace *d = &g_dt[g_ndt++];
            unsigned char px[4];
            int k;
            glBindFramebuffer(GL_READ_FRAMEBUFFER, g_canvasFbo);
            glPixelStorei(GL_PACK_ALIGNMENT, 1);
            glReadPixels(g_canvasW / 2, g_canvasH / 2, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, px);
            d->px = ((DWORD)px[0] << 16) | ((DWORD)px[1] << 8) | px[2];
            d->rs7 = g_rs[7]; d->rs14 = g_rs[14]; d->rs23 = g_rs[23]; d->rs27 = g_rs[27];
            d->rs19 = g_rs[19]; d->rs20 = g_rs[20]; d->rs28 = g_rs[28]; d->rs15 = g_rs[15]; d->rs25 = g_rs[25];
            d->s0 = g_tss[0][1]; d->a0 = g_tss[0][4]; d->s1 = g_tss[1][1];
            d->tw = g_texbound[0] && g_texbound[0]->s ? (DWORD)g_texbound[0]->s->w : 0;
            d->th = g_texbound[0] && g_texbound[0]->s ? (DWORD)g_texbound[0]->s->h : 0;
            d->n = g_nbatch;
            d->x0 = d->y0 = d->z0 = 1e9f; d->x1 = d->y1 = d->z1 = -1e9f;
            for (k = 0; k < g_nbatch; k++) {
                const GV *v = &g_batch[k];
                d->x0 = v->x < d->x0 ? v->x : d->x0; d->x1 = v->x > d->x1 ? v->x : d->x1;
                d->y0 = v->y < d->y0 ? v->y : d->y0; d->y1 = v->y > d->y1 ? v->y : d->y1;
                d->z0 = v->z < d->z0 ? v->z : d->z0; d->z1 = v->z > d->z1 ? v->z : d->z1;
            }
            d->w0 = g_batch[0].rhw; d->diff = g_batch[0].diff; d->spec = g_batch[0].spec;
        }
        if (clip)
            glDisable(GL_SCISSOR_TEST);
    }
    g_gst.draws++;
    g_gst.tris += g_nbatch / 3;
    if (!g_hudBatch && g_rs[7]) {
        int k;
        g_fvVerts += g_nbatch;
        if (!g_rs[7] || !g_rs[14])
            g_fvZoff += g_nbatch;
        for (k = 0; k < g_nbatch; k++) {
            float z = g_batch[k].z, w = g_batch[k].rhw;
            if (z < g_fvZmin) g_fvZmin = z;
            if (z > g_fvZmax) g_fvZmax = z;
            if (!(z >= 0.0f)) g_fvZneg++; /* (NaN too) */
            else if (z > 1.0f) g_fvZbig++;
            if (!(w > 0.0f)) g_fvWbad++;
        }
        if (g_rs[28])
            for (k = 0; k < g_nbatch; k++)
                if ((g_batch[k].spec >> 24) < 8)
                    g_fvFogged++;
    }
    if (g_rs[7] && !g_hudBatch)
        g_zdrawn = 1;
    g_nbatch = 0;
}

static void batch_vertex(const BYTE *v, DWORD fvf)
{
    GV *o;
    const float *f = (const float *)v;
    int k = 4;
    int ntex = (fvf >> 8) & 15;
    if (g_nbatch == g_capbatch) {
        g_capbatch = g_capbatch ? g_capbatch * 2 : 4096;
        g_batch = (GV *)realloc(g_batch, g_capbatch * sizeof(GV));
    }
    o = &g_batch[g_nbatch++];
    o->x = f[0]; o->y = f[1]; o->z = f[2]; o->rhw = f[3];
    o->diff = 0xFFFFFFFF;
    o->spec = 0xFF000000;
    if (fvf & 0x40) o->diff = ((const DWORD *)f)[k++];
    if (fvf & 0x80) o->spec = ((const DWORD *)f)[k++];
    o->u0 = o->v0 = o->u1 = o->v1 = 0;
    if (ntex >= 1) { o->u0 = f[k]; o->v0 = f[k + 1]; k += 2; }
    if (ntex >= 2) { o->u1 = f[k]; o->v1 = f[k + 1]; k += 2; }
    if (ntex < 2) { o->u1 = o->u0; o->v1 = o->v0; }
}

static int fvf_stride(DWORD fvf)
{
    int n = 16;
    if (fvf & 0x40) n += 4;
    if (fvf & 0x80) n += 4;
    n += ((fvf >> 8) & 15) * 8;
    return n;
}

/* Direct3D draws lines and points one pixel wide; OpenGL core has no wide lines, so each segment
 * becomes a thin quad, as wide as one pixel of a 640x480 screen scaled to this resolution (at
 * least one pixel), so it looks as it did at the original resolution. */
static void line_quad(const BYTE *a, const BYTE *b, DWORD fvf, int stride)
{
    BYTE q[4][128];
    const float *fa = (const float *)a, *fb = (const float *)b;
    float dx = fb[0] - fa[0], dy = fb[1] - fa[1], len = sqrtf(dx * dx + dy * dy);
    float w = g_modeH / 480.0f, nx, ny, ex = 0, ey = 0;
    int k;
    if (stride > 128)
        return;
    if (w < 1)
        w = 1;
    if (len < 0.001f) { /* a point: a square */
        dx = 1; dy = 0; len = 1;
        ex = w * 0.5f;
    }
    nx = -dy / len * w * 0.5f;
    ny = dx / len * w * 0.5f;
    ex = ex ? ex : 0;
    ey = 0;
    memcpy(q[0], a, stride); memcpy(q[1], a, stride);
    memcpy(q[2], b, stride); memcpy(q[3], b, stride);
    {
        float *f0 = (float *)q[0], *f1 = (float *)q[1], *f2 = (float *)q[2], *f3 = (float *)q[3];
        f0[0] = fa[0] + nx - ex; f0[1] = fa[1] + ny - ey;
        f1[0] = fa[0] - nx - ex; f1[1] = fa[1] - ny - ey;
        f2[0] = fb[0] + nx + ex; f2[1] = fb[1] + ny + ey;
        f3[0] = fb[0] - nx + ex; f3[1] = fb[1] - ny + ey;
    }
    for (k = 0; k < 3; k++)
        batch_vertex(q[k], fvf);
    batch_vertex(q[1], fvf); batch_vertex(q[3], fvf); batch_vertex(q[2], fvf);
}

static void draw(DWORD type, DWORD fvf, const BYTE *verts, int nverts, const WORD *idx, int nidx)
{
    int stride = fvf_stride(fvf), i, n = idx ? nidx : nverts;
#define V(i) (verts + (idx ? idx[i] : (i)) * stride)
    if ((fvf & 0xE) != 4) {
        gl_unimplemented("Device3", "Draw (vertices not XYZRHW)");
        return;
    }
    g_drew3d = 1;
    /* the HUD's triangles (tagged by hud2d.c) go to the HUD layer: checked per triangle, since one
       draw can hold both */
#define HUDCHECK(v) do { int hud_ = g_hudLayer && ((const float *)(v))[3] == GL_HUD_RHW; \
        if (hud_ != g_hudBatch) { flush(); g_hudBatch = hud_; } } while (0)
    if (n > 0)
        HUDCHECK(V(0));
    switch (type) {
    case 4: /* TRIANGLELIST */
        for (i = 0; i + 2 < n; i += 3) {
            HUDCHECK(V(i));
            batch_vertex(V(i), fvf); batch_vertex(V(i + 1), fvf); batch_vertex(V(i + 2), fvf);
        }
        break;
    case 5: /* TRIANGLESTRIP */
        for (i = 0; i + 2 < n; i++) {
            HUDCHECK(V(i));
            if (i & 1) { batch_vertex(V(i + 1), fvf); batch_vertex(V(i), fvf); }
            else { batch_vertex(V(i), fvf); batch_vertex(V(i + 1), fvf); }
            batch_vertex(V(i + 2), fvf);
        }
        break;
    case 6: /* TRIANGLEFAN */
        for (i = 1; i + 1 < n; i++) {
            HUDCHECK(V(i));
            batch_vertex(V(0), fvf); batch_vertex(V(i), fvf); batch_vertex(V(i + 1), fvf);
        }
        break;
    case 1: /* POINTLIST: small squares */
        for (i = 0; i < n; i++)
            line_quad(V(i), V(i), fvf, stride);
        break;
    case 2: /* LINELIST (the laser sight) */
        for (i = 0; i + 1 < n; i += 2)
            line_quad(V(i), V(i + 1), fvf, stride);
        break;
    case 3: /* LINESTRIP */
        for (i = 0; i + 1 < n; i++)
            line_quad(V(i), V(i + 1), fvf, stride);
        break;
    default:
        gl_unimplemented("Device3", "Draw (unknown primitive)");
        break;
    }
#undef HUDCHECK
#undef V
}

/* ---- DirectDraw ------------------------------------------------------------------------------- */

HRESULT __stdcall G_DirectDraw_QueryInterface(void *self, DWORD iid, DWORD out)
{
    (void)self;
    if (guid_is((const GUID *)iid, 0x9C59509A)) { /* IDirectDraw4 */
        g_dd4.hd.ref++;
        *(void **)out = &g_dd4;
        return DD_OK;
    }
    if (guid_is((const GUID *)iid, 0x6C14DB80)) {
        g_dd.hd.ref++;
        *(void **)out = &g_dd;
        return DD_OK;
    }
    if (guid_is((const GUID *)iid, 0xBB223240)) { /* IDirect3D3 */
        g_d3d.hd.ref++;
        *(void **)out = &g_d3d;
        return DD_OK;
    }
    *(void **)out = NULL;
    log_printf("gl: DirectDraw.QueryInterface for an unknown interface %08lX", ((const GUID *)iid)->Data1);
    return E_NOINTERFACE;
}
HRESULT __stdcall G_DirectDraw_AddRef(void *self) { return ++((GHdr *)self)->ref; }
HRESULT __stdcall G_DirectDraw_Release(void *self) { LONG r = --((GHdr *)self)->ref; return r > 0 ? r : 0; }
HRESULT __stdcall G_DirectDraw4_QueryInterface(void *self, DWORD iid, DWORD out) { return G_DirectDraw_QueryInterface(self, iid, out); }
HRESULT __stdcall G_DirectDraw4_AddRef(void *self) { return ++((GHdr *)self)->ref; }
HRESULT __stdcall G_DirectDraw4_Release(void *self) { LONG r = --((GHdr *)self)->ref; return r > 0 ? r : 0; }

HRESULT __stdcall G_DirectDraw_SetCooperativeLevel(void *self, DWORD hwnd, DWORD flags)
{
    (void)self;
    if (hwnd) {
        g_hwnd = (HWND)hwnd;
        in_attach_window(g_hwnd);
    }
    log_printf("gl: SetCooperativeLevel(%p, 0x%lX)", (void *)hwnd, flags);
    return DD_OK;
}
HRESULT __stdcall G_DirectDraw4_SetCooperativeLevel(void *self, DWORD hwnd, DWORD flags)
{
    return G_DirectDraw_SetCooperativeLevel(self, hwnd, flags);
}

HRESULT __stdcall G_DirectDraw_SetDisplayMode(void *self, DWORD w, DWORD h, DWORD bpp)
{
    (void)self;
    log_printf("gl: SetDisplayMode(%lu, %lu, %lu)", w, h, bpp);
    g_modeW = (int)w;
    g_modeH = (int)h;
    if (g_glok)
        make_canvas();
    return DD_OK;
}
HRESULT __stdcall G_DirectDraw4_SetDisplayMode(void *self, DWORD w, DWORD h, DWORD bpp, DWORD rate, DWORD flags)
{
    (void)rate; (void)flags;
    return G_DirectDraw_SetDisplayMode(self, w, h, bpp);
}
HRESULT __stdcall G_DirectDraw4_RestoreDisplayMode(void *self) { (void)self; return DD_OK; }
HRESULT __stdcall G_DirectDraw_RestoreDisplayMode(void *self) { (void)self; return DD_OK; }
HRESULT __stdcall G_DirectDraw4_TestCooperativeLevel(void *self) { (void)self; return DD_OK; }
HRESULT __stdcall G_DirectDraw4_FlipToGDISurface(void *self) { (void)self; return DD_OK; }
HRESULT __stdcall G_DirectDraw4_WaitForVerticalBlank(void *self, DWORD flags, DWORD ev) { (void)self; (void)flags; (void)ev; return DD_OK; }

HRESULT __stdcall G_DirectDraw4_GetDisplayMode(void *self, DWORD desc)
{
    DWORD *d = (DWORD *)desc;
    (void)self;
    memset(d, 0, 0x7C);
    d[0] = 0x7C;
    d[1] = 0x1000 | 0x8 | 0x6; /* PIXELFORMAT | PITCH | WIDTH | HEIGHT */
    d[2] = g_modeH;
    d[3] = g_modeW;
    d[4] = g_modeW * 2;
    pf_rgb565(d + 0x48 / 4);
    return DD_OK;
}

HRESULT __stdcall G_DirectDraw4_GetCaps(void *self, DWORD hal, DWORD hel)
{
    DWORD *c[2] = { (DWORD *)hal, (DWORD *)hel };
    int i;
    (void)self;
    for (i = 0; i < 2; i++) {
        DWORD size;
        if (!c[i])
            continue;
        size = c[i][0];
        if (size < 8 || size > 0x200)
            size = 0x17C;
        memset(c[i], 0, size);
        c[i][0] = size;
        /* 3D, BLT, BLTSTRETCH, PALETTE, COLORKEY, ZBLTS, BLTCOLORFILL */
        c[i][1] = 0x00000001 | 0x00000040 | 0x00000200 | 0x00008000 | 0x00400000 | 0x00100000 | 0x04000000;
        c[i][2] = 0x00001000; /* CAPS2_WIDESURFACES */
        c[i][3] = 0x00000200; /* CKEYCAPS_SRCBLT */
        c[i][0x18 / 4] = 0x00000044; /* PALCAPS 8BIT | ... */
        c[i][0x38 / 4] = 0x00000400; /* ZBufferBitDepths: DDBD_16 */
        c[i][0x3C / 4] = 256u << 20; /* VidMemTotal */
        c[i][0x40 / 4] = 224u << 20; /* VidMemFree */
    }
    return DD_OK;
}

HRESULT __stdcall G_DirectDraw4_GetAvailableVidMem(void *self, DWORD caps, DWORD total, DWORD freem)
{
    (void)self; (void)caps;
    if (total) *(DWORD *)total = 256u << 20;
    if (freem) *(DWORD *)freem = 224u << 20;
    return DD_OK;
}

HRESULT __stdcall G_DirectDraw4_GetDeviceIdentifier(void *self, DWORD id, DWORD flags)
{
    (void)self; (void)flags;
    memset((void *)id, 0, 0x428);
    strcpy((char *)id, "invaluable");
    strcpy((char *)id + 512, "Invaluable OpenGL renderer");
    return DD_OK;
}

HRESULT __stdcall G_DirectDraw4_CreatePalette(void *self, DWORD flags, DWORD entries, DWORD out, DWORD unk)
{
    GPal *p = (GPal *)calloc(1, sizeof *p);
    (void)self; (void)flags; (void)unk;
    obj_init(p, g_gvt_Palette);
    if (entries)
        memcpy(p->e, (const void *)entries, 1024);
    *(void **)out = p;
    return DD_OK;
}

typedef HRESULT (WINAPI *MODECB)(DWORD *desc, void *ctx);
static HRESULT enum_modes(DWORD cb, DWORD ctx, DWORD size)
{
    /* any size works (the canvas is made to fit): offer the usual ones and the desktop's */
    static int modes[][2] = { { 512, 384 }, { 640, 480 }, { 800, 600 }, { 1024, 768 }, { 1280, 720 },
                              { 1280, 800 }, { 1280, 960 }, { 1280, 1024 }, { 1366, 768 }, { 1440, 900 },
                              { 1600, 900 }, { 1600, 1200 }, { 1680, 1050 }, { 1920, 1080 }, { 1920, 1200 },
                              { 2560, 1080 }, { 2560, 1440 }, { 2560, 1600 }, { 3440, 1440 }, { 3840, 1600 },
                              { 3840, 2160 }, { 0, 0 } };
    const int nmodes = (int)(sizeof modes / sizeof modes[0]);
    DWORD d[0x7C / 4];
    int i, bpp;
    modes[nmodes - 1][0] = GetSystemMetrics(SM_CXSCREEN);
    modes[nmodes - 1][1] = GetSystemMetrics(SM_CYSCREEN);
    for (bpp = 16; bpp <= 32; bpp += 16)
        for (i = 0; i < nmodes; i++) {
            memset(d, 0, sizeof d);
            d[0] = size;
            d[1] = 0x1000 | 0x8 | 0x6;
            d[2] = modes[i][1];
            d[3] = modes[i][0];
            d[4] = modes[i][0] * bpp / 8;
            pf_rgb565(d + 0x48 / 4);
            if (bpp == 32) {
                d[0x48 / 4 + 3] = 32; d[0x48 / 4 + 4] = 0xFF0000; d[0x48 / 4 + 5] = 0xFF00; d[0x48 / 4 + 6] = 0xFF;
            }
            if (((MODECB)cb)(d, (void *)ctx) == 0)
                return DD_OK;
        }
    return DD_OK;
}
HRESULT __stdcall G_DirectDraw4_EnumDisplayModes(void *self, DWORD flags, DWORD desc, DWORD ctx, DWORD cb)
{
    (void)self; (void)flags; (void)desc;
    return enum_modes(cb, ctx, 0x7C);
}
HRESULT __stdcall G_DirectDraw_EnumDisplayModes(void *self, DWORD flags, DWORD desc, DWORD ctx, DWORD cb)
{
    (void)self; (void)flags; (void)desc;
    return enum_modes(cb, ctx, 0x6C);
}

static GSurf *surf_new(int w, int h, const DWORD *pf, DWORD caps, DWORD caps2, int role)
{
    GSurf *s = (GSurf *)calloc(1, sizeof *s);
    obj_init(s, g_gvt_Surface4);
    s->w = w;
    s->h = h;
    s->caps = caps;
    s->caps2 = caps2;
    s->role = role;
    if (pf)
        memcpy(s->pf, pf, 32);
    else
        pf_rgb565(s->pf);
    s->bpp = s->pf[3] ? (int)s->pf[3] : 16;
    if (s->pf[1] & 0x400) /* ZBUFFER: bit depth is in the same place */
        s->bpp = 16;
    s->pitch = ((w * s->bpp / 8) + 3) & ~3;
    if (role == R_PRIMARY || role == R_BACK) {
        s->pitch = g_modeW * 2;
        s->mem = (BYTE *)g_layer;
    } else {
        s->mem = (BYTE *)calloc(1, (size_t)s->pitch * h + 16);
    }
    s->dirty = 1;
    return s;
}

HRESULT __stdcall G_DirectDraw4_CreateSurface(void *self, DWORD desc, DWORD out, DWORD unk)
{
    DWORD *d = (DWORD *)desc;
    DWORD flags = d[1], caps = d[0x68 / 4], caps2 = d[0x6C / 4];
    int w = (flags & 4) ? (int)d[3] : g_modeW, h = (flags & 2) ? (int)d[2] : g_modeH;
    const DWORD *pf = (flags & 0x1000) ? d + 0x48 / 4 : NULL;
    GSurf *s;
    (void)self; (void)unk;
    if (caps & 0x200) { /* PRIMARYSURFACE */
        free(g_layer);
        g_layer = (WORD *)calloc((size_t)g_modeW * g_modeH, 2);
        gl_start();
        s = surf_new(g_modeW, g_modeH, NULL, caps, caps2, R_PRIMARY);
        g_primary = s;
        if (flags & 0x20) { /* back buffer(s) */
            g_back = surf_new(g_modeW, g_modeH, NULL, 0x4 | 0x2000 | 0x4000, 0, R_BACK);
            s->next = g_back;
        }
        g_layerMarked = 0; /* (a new layer: all of it) */
        g_ld[0] = g_ld[1] = g_ld[2] = g_ld[3] = 0;
        layer_fill_marker();
        log_printf("gl: primary surface %dx%d", g_modeW, g_modeH);
    } else if (caps & 0x20000) { /* ZBUFFER */
        s = surf_new(w, h, pf, caps, caps2, R_ZBUF);
    } else {
        GSurf *lv;
        int levels = (flags & 0x20000) ? (int)d[6] : 1, i;
        s = surf_new(w, h, pf, caps, caps2, (caps & 0x1000) ? R_TEXTURE : R_PLAIN);
        if ((caps & 0x400000) && !(flags & 0x20000)) { /* mipmap without a count: a full chain */
            int m = w > h ? w : h;
            levels = 1;
            while (m > 1) { m >>= 1; levels++; }
        }
        lv = s;
        for (i = 1; i < levels && (lv->w > 1 || lv->h > 1); i++) {
            lv->next = surf_new(lv->w > 1 ? lv->w / 2 : 1, lv->h > 1 ? lv->h / 2 : 1, pf, caps, caps2, s->role);
            lv = lv->next;
        }
    }
    if (flags & 0x10000) { /* CKSRCBLT */
        s->ck[0] = d[0x40 / 4];
        s->ck[1] = d[0x44 / 4];
        s->haskey = 1;
    }
    *(void **)out = s;
    return DD_OK;
}

/* ---- surfaces --------------------------------------------------------------------------------- */

HRESULT __stdcall G_Surface4_QueryInterface(void *self, DWORD iid, DWORD out)
{
    GSurf *s = S(self);
    const GUID *g = (const GUID *)iid;
    if (guid_is(g, 0x93281502)) { /* IDirect3DTexture2 */
        if (!s->tex) {
            s->tex = (GTex *)calloc(1, sizeof *s->tex);
            obj_init(s->tex, g_gvt_Texture2);
            s->tex->s = s;
            s->tex->hd.ref = 0;
        }
        s->tex->hd.ref++;
        s->hd.ref++;
        *(void **)out = s->tex;
        return DD_OK;
    }
    if (guid_is(g, 0x0B2B8630) || guid_is(g, 0x6C14DB81) || guid_is(g, 0x57805885) || guid_is(g, 0xDA044E00)) {
        s->hd.ref++;
        *(void **)out = s;
        return DD_OK;
    }
    *(void **)out = NULL;
    return E_NOINTERFACE; /* e.g. IDirectDrawGammaControl: the game copes without it */
}

HRESULT __stdcall G_Surface4_AddRef(void *self) { return ++S(self)->hd.ref; }

HRESULT __stdcall G_Surface4_Release(void *self)
{
    GSurf *s = S(self);
    LONG r = --s->hd.ref;
    if (r > 0)
        return r;
    if (s->role == R_PRIMARY || s->role == R_BACK)
        return 0; /* the layer and the canvas stay */
    while (s) {
        GSurf *n = s->next;
        int i;
        for (i = 0; i < 4; i++)
            if (s->tex && g_texbound[i] == s->tex) {
                flush();
                g_texbound[i] = NULL;
            }
        if (s->gltex && g_glok)
            glDeleteTextures(1, &s->gltex);
        free(s->mem);
        free(s->tex);
        free(s);
        s = n;
    }
    return 0;
}

HRESULT __stdcall G_Surface4_GetAttachedSurface(void *self, DWORD caps, DWORD out)
{
    GSurf *s = S(self);
    DWORD want = caps ? *(DWORD *)caps : 0;
    if ((want & 0x20000) && s->zbuf) {
        *(void **)out = s->zbuf;
        s->zbuf->hd.ref++;
        return DD_OK;
    }
    if (s->next) {
        *(void **)out = s->next;
        s->next->hd.ref++;
        return DD_OK;
    }
    *(void **)out = NULL;
    return DDERR_NOTFOUND;
}

HRESULT __stdcall G_Surface4_AddAttachedSurface(void *self, DWORD other)
{
    GSurf *s = S(self), *o = S(other);
    if (o && o->role == R_ZBUF) {
        s->zbuf = o;
        o->hd.ref++;
    }
    return DD_OK;
}

HRESULT __stdcall G_Surface4_GetPixelFormat(void *self, DWORD pf)
{
    memcpy((void *)pf, S(self)->pf, 32);
    return DD_OK;
}

static void fill_desc(GSurf *s, DWORD *d)
{
    memset(d, 0, 0x7C);
    d[0] = 0x7C;
    d[1] = 0x1 | 0x2 | 0x4 | 0x8 | 0x1000; /* CAPS HEIGHT WIDTH PITCH PIXELFORMAT */
    d[2] = s->h;
    d[3] = s->w;
    d[4] = s->pitch;
    memcpy(d + 0x48 / 4, s->pf, 32);
    d[0x68 / 4] = s->caps;
    d[0x6C / 4] = s->caps2;
    if (s->haskey) {
        d[1] |= 0x10000;
        d[0x40 / 4] = s->ck[0];
        d[0x44 / 4] = s->ck[1];
    }
}

HRESULT __stdcall G_Surface4_GetSurfaceDesc(void *self, DWORD desc)
{
    fill_desc(S(self), (DWORD *)desc);
    return DD_OK;
}

HRESULT __stdcall G_Surface4_GetCaps(void *self, DWORD caps)
{
    DWORD *c = (DWORD *)caps;
    c[0] = S(self)->caps;
    c[1] = S(self)->caps2;
    c[2] = c[3] = 0;
    return DD_OK;
}

HRESULT __stdcall G_Surface4_Lock(void *self, DWORD rect, DWORD desc, DWORD flags, DWORD ev)
{
    GSurf *s = S(self);
    DWORD *d = (DWORD *)desc;
    const LONG *rc = (const LONG *)rect;
    BYTE *p;
    (void)flags; (void)ev;
    if (s->role == R_BACK || s->role == R_PRIMARY) {
        flush();
        if (!g_layerMarked)
            layer_fill_marker();
        g_layerMarked = 0; /* from here on it may hold the game's pixels */
        layer_dirty(rc);
    }
    fill_desc(s, d);
    p = s->mem;
    if (rc)
        p += rc[1] * s->pitch + rc[0] * (s->bpp / 8);
    d[1] |= 0x800; /* LPSURFACE */
    d[0x24 / 4] = (DWORD)(UINT_PTR)p;
    return DD_OK;
}

HRESULT __stdcall G_Surface4_Unlock(void *self, DWORD rect)
{
    GSurf *s = S(self);
    (void)rect;
    if ((s->role == R_PRIMARY || s->role == R_BACK) && g_movie && g_glok && movie_frame()) {
        movie_seen(s->role == R_PRIMARY ? "visible surface" : "back buffer");
        layer_fill_marker();
        if (s->role == R_PRIMARY)
            present(0);
    } else if (s->role == R_BACK || s->role == R_PRIMARY) {
        layer_to_canvas(1);
        layer_fill_marker();
        if (s->role == R_PRIMARY)
            present(0); /* writes to the visible surface show at once (videos, already in shape) */
    } else {
        s->dirty = 1;
    }
    return DD_OK;
}

HRESULT __stdcall G_Surface4_IsLost(void *self) { (void)self; return DD_OK; }
HRESULT __stdcall G_Surface4_Restore(void *self) { (void)self; return DD_OK; }
HRESULT __stdcall G_Surface4_GetBltStatus(void *self, DWORD f) { (void)self; (void)f; return DD_OK; }
HRESULT __stdcall G_Surface4_GetFlipStatus(void *self, DWORD f) { (void)self; (void)f; return DD_OK; }

HRESULT __stdcall G_Surface4_SetColorKey(void *self, DWORD flags, DWORD key)
{
    GSurf *s = S(self);
    if (flags & 8) { /* DDCKEY_SRCBLT */
        if (key) {
            s->ck[0] = ((DWORD *)key)[0];
            s->ck[1] = ((DWORD *)key)[1];
            s->haskey = 1;
        } else {
            s->haskey = 0;
        }
        s->dirty = 1;
    }
    return DD_OK;
}

HRESULT __stdcall G_Surface4_GetColorKey(void *self, DWORD flags, DWORD key)
{
    GSurf *s = S(self);
    (void)flags;
    if (!s->haskey)
        return (HRESULT)0x887600E1; /* DDERR_NOCOLORKEY */
    ((DWORD *)key)[0] = s->ck[0];
    ((DWORD *)key)[1] = s->ck[1];
    return DD_OK;
}

HRESULT __stdcall G_Surface4_SetPalette(void *self, DWORD pal)
{
    GSurf *s = S(self);
    s->pal = (GPal *)pal;
    if (s->pal)
        s->pal->hd.ref++;
    s->dirty = 1;
    return DD_OK;
}

HRESULT __stdcall G_Surface4_GetPalette(void *self, DWORD out)
{
    GSurf *s = S(self);
    if (!s->pal)
        return (HRESULT)0x887600E8; /* DDERR_NOPALETTEATTACHED */
    s->pal->hd.ref++;
    *(void **)out = s->pal;
    return DD_OK;
}

/* Copies (stretching by point sampling) src's rectangle into dst's. */
static void blit(GSurf *dst, const LONG *drc, GSurf *src, const LONG *src_rc, int keyed)
{
    LONG dr[4] = { 0, 0, dst->w, dst->h }, sr[4] = { 0, 0, src->w, src->h };
    int bpp = dst->bpp / 8, x, y;
    if (drc) memcpy(dr, drc, sizeof dr);
    if (src_rc) memcpy(sr, src_rc, sizeof sr);
    if (dr[2] <= dr[0] || dr[3] <= dr[1] || sr[2] <= sr[0] || sr[3] <= sr[1] || src->bpp != dst->bpp)
        return;
    for (y = dr[1]; y < dr[3]; y++) {
        int sy = sr[1] + (int)((LONGLONG)(y - dr[1]) * (sr[3] - sr[1]) / (dr[3] - dr[1]));
        if (y < 0 || y >= dst->h || sy < 0 || sy >= src->h)
            continue;
        for (x = dr[0]; x < dr[2]; x++) {
            int sx = sr[0] + (int)((LONGLONG)(x - dr[0]) * (sr[2] - sr[0]) / (dr[2] - dr[0]));
            const BYTE *sp;
            BYTE *dp;
            DWORD v = 0;
            if (x < 0 || x >= dst->w || sx < 0 || sx >= src->w)
                continue;
            sp = src->mem + sy * src->pitch + sx * bpp;
            dp = dst->mem + y * dst->pitch + x * bpp;
            memcpy(&v, sp, bpp);
            if (keyed && src->haskey && v >= src->ck[0] && v <= src->ck[1])
                continue;
            memcpy(dp, sp, bpp);
        }
    }
}

static void fill(GSurf *dst, const LONG *drc, DWORD colour)
{
    LONG dr[4] = { 0, 0, dst->w, dst->h };
    int bpp = dst->bpp / 8, x, y;
    if (drc) memcpy(dr, drc, sizeof dr);
    for (y = dr[1] < 0 ? 0 : dr[1]; y < dr[3] && y < dst->h; y++)
        for (x = dr[0] < 0 ? 0 : dr[0]; x < dr[2] && x < dst->w; x++)
            memcpy(dst->mem + y * dst->pitch + x * bpp, &colour, bpp);
}

static void before_2d(GSurf *dst)
{
    if (dst->role == R_BACK || dst->role == R_PRIMARY) {
        flush();
        if (!g_layerMarked)
            layer_fill_marker();
    }
}

static void after_2d(GSurf *dst)
{
    if ((dst->role == R_PRIMARY || dst->role == R_BACK) && g_movie && g_glok && movie_frame()) {
        movie_seen(dst->role == R_PRIMARY ? "visible surface" : "back buffer");
        layer_fill_marker();
        if (dst->role == R_PRIMARY)
            present(0);
    } else if (dst->role == R_BACK || dst->role == R_PRIMARY) {
        layer_to_canvas(1);
        layer_fill_marker();
        if (dst->role == R_PRIMARY)
            present(0);
    } else {
        dst->dirty = 1;
    }
}

HRESULT __stdcall G_Surface4_Blt(void *self, DWORD drect, DWORD src, DWORD srect, DWORD flags, DWORD fx)
{
    GSurf *d = S(self);
    before_2d(d);
    if (d->role == R_BACK || d->role == R_PRIMARY) {
        layer_dirty((const LONG *)drect);
        if (flags & 0x400) {
            /* diagnostics: each different 2D fill of the screen (rectangle, colour, whether 3D was
               already drawn this frame), the first 40 */
            static DWORD seen[40][6];
            static int nseen;
            const LONG *r = (const LONG *)drect;
            DWORD k[6] = { r ? (DWORD)r[0] : 0, r ? (DWORD)r[1] : 0, r ? (DWORD)r[2] : (DWORD)d->w,
                           r ? (DWORD)r[3] : (DWORD)d->h, ((DWORD *)fx)[0x50 / 4], (DWORD)g_drew3d };
            int i;
            for (i = 0; i < nseen && memcmp(seen[i], k, sizeof k); i++)
                ;
            if (i == nseen && nseen < 40) {
                memcpy(seen[nseen++], k, sizeof k);
                log_printf("gl: 2D fill of the %s (%d,%d)-(%d,%d) colour %04X, %s", d->role == R_BACK ? "back buffer" : "screen",
                           (int)k[0], (int)k[1], (int)k[2], (int)k[3], (unsigned)k[4] & 0xFFFF,
                           k[5] ? "after this frame's 3D" : "before any 3D this frame");
            }
        }
    }
    if (flags & 0x400) /* COLORFILL */
        fill(d, (const LONG *)drect, ((DWORD *)fx)[0x50 / 4]);
    else if (src)
        blit(d, (const LONG *)drect, S(src), (const LONG *)srect, (flags & 0x8000) != 0);
    after_2d(d);
    return DD_OK;
}

HRESULT __stdcall G_Surface4_BltFast(void *self, DWORD x, DWORD y, DWORD src, DWORD srect, DWORD flags)
{
    GSurf *d = S(self), *s = S(src);
    LONG sr[4] = { 0, 0, s->w, s->h }, dr[4];
    if (srect) memcpy(sr, (const void *)srect, sizeof sr);
    dr[0] = (LONG)x; dr[1] = (LONG)y; dr[2] = (LONG)x + sr[2] - sr[0]; dr[3] = (LONG)y + sr[3] - sr[1];
    before_2d(d);
    if (d->role == R_BACK || d->role == R_PRIMARY)
        layer_dirty(dr);
    blit(d, dr, s, sr, (flags & 1) != 0);
    after_2d(d);
    return DD_OK;
}

HRESULT __stdcall G_Surface4_Flip(void *self, DWORD target, DWORD flags)
{
    (void)self; (void)target; (void)flags;
    flush();
    present(g_movie ? 0 : 1); /* movies are drawn at the screen's own shape, not the 4:3 of the 2D screens */
    in_update();
    g_drew3d = 0;
    return DD_OK;
}

HRESULT __stdcall G_Surface4_GetDC(void *self, DWORD hdc) { (void)self; (void)hdc; return gl_unimplemented("Surface4", "GetDC"); }

/* ---- palettes --------------------------------------------------------------------------------- */

HRESULT __stdcall G_Palette_AddRef(void *self) { return ++((GHdr *)self)->ref; }
HRESULT __stdcall G_Palette_Release(void *self)
{
    LONG r = --((GHdr *)self)->ref;
    if (r <= 0) {
        free(self);
        return 0;
    }
    return r;
}
HRESULT __stdcall G_Palette_SetEntries(void *self, DWORD flags, DWORD start, DWORD count, DWORD entries)
{
    (void)flags;
    if (start + count > 256)
        count = 256 - start;
    memcpy(((GPal *)self)->e[start], (const void *)entries, count * 4);
    return DD_OK;
}
HRESULT __stdcall G_Palette_GetEntries(void *self, DWORD flags, DWORD start, DWORD count, DWORD entries)
{
    (void)flags;
    if (start + count > 256)
        count = 256 - start;
    memcpy((void *)entries, ((GPal *)self)->e[start], count * 4);
    return DD_OK;
}

/* ---- Direct3D --------------------------------------------------------------------------------- */

HRESULT __stdcall G_Direct3D3_QueryInterface(void *self, DWORD iid, DWORD out) { return G_DirectDraw_QueryInterface(self, iid, out); }
HRESULT __stdcall G_Direct3D3_AddRef(void *self) { return ++((GHdr *)self)->ref; }
HRESULT __stdcall G_Direct3D3_Release(void *self) { LONG r = --((GHdr *)self)->ref; return r > 0 ? r : 0; }

HRESULT __stdcall G_Direct3D3_CreateDevice(void *self, DWORD clsid, DWORD surf, DWORD out, DWORD unk)
{
    (void)self; (void)clsid; (void)surf; (void)unk;
    obj_init(&g_dev, g_gvt_Device3);
    state_defaults();
    *(void **)out = &g_dev;
    return DD_OK;
}

HRESULT __stdcall G_Direct3D3_CreateViewport(void *self, DWORD out, DWORD unk)
{
    GObj *v = (GObj *)calloc(1, sizeof *v);
    (void)self; (void)unk;
    obj_init(v, g_gvt_Viewport3);
    *(void **)out = v;
    return DD_OK;
}

HRESULT __stdcall G_Direct3D3_CreateMaterial(void *self, DWORD out, DWORD unk)
{
    GObj *m = (GObj *)calloc(1, sizeof *m);
    (void)self; (void)unk;
    obj_init(m, g_gvt_Material3);
    m->data[0] = g_pal_handle++;
    *(void **)out = m;
    return DD_OK;
}

typedef HRESULT (WINAPI *ZENUMCB)(DWORD *pf, void *ctx);
HRESULT __stdcall G_Direct3D3_EnumZBufferFormats(void *self, DWORD guid, DWORD cb, DWORD ctx)
{
    DWORD pf[8] = { 32, 0x400, 0, 16, 0, 0xFFFF, 0, 0 }; /* 16-bit z */
    (void)self; (void)guid;
    ((ZENUMCB)cb)(pf, (void *)ctx);
    return DD_OK;
}

HRESULT __stdcall G_Direct3D3_EvictManagedTextures(void *self) { (void)self; return DD_OK; }

HRESULT __stdcall G_Material3_QueryInterface(void *self, DWORD iid, DWORD out) { (void)self; (void)iid; *(void **)out = NULL; return E_NOINTERFACE; }
HRESULT __stdcall G_Material3_AddRef(void *self) { return ++((GHdr *)self)->ref; }
HRESULT __stdcall G_Material3_Release(void *self) { LONG r = --((GHdr *)self)->ref; return r > 0 ? r : 0; }
HRESULT __stdcall G_Material3_SetMaterial(void *self, DWORD m) { (void)self; (void)m; return DD_OK; }
HRESULT __stdcall G_Material3_GetHandle(void *self, DWORD dev, DWORD h) { (void)dev; *(DWORD *)h = ((GObj *)self)->data[0]; return DD_OK; }

HRESULT __stdcall G_Viewport3_QueryInterface(void *self, DWORD iid, DWORD out) { (void)self; (void)iid; *(void **)out = NULL; return E_NOINTERFACE; }
HRESULT __stdcall G_Viewport3_AddRef(void *self) { return ++((GHdr *)self)->ref; }
HRESULT __stdcall G_Viewport3_Release(void *self) { LONG r = --((GHdr *)self)->ref; return r > 0 ? r : 0; }
HRESULT __stdcall G_Viewport3_SetViewport2(void *self, DWORD vp)
{
    {
        /* diagnostics: each different viewport, the first 10 */
        static DWORD seen[10][4];
        static int nseen;
        const DWORD *v = (const DWORD *)vp + 1;
        int i;
        for (i = 0; i < nseen && memcmp(seen[i], v, 16); i++)
            ;
        if (i == nseen && nseen < 10) {
            memcpy(seen[nseen++], v, 16);
            log_printf("gl: viewport %d,%d %dx%d", (int)v[0], (int)v[1], (int)v[2], (int)v[3]);
        }
    }
    memcpy(((GObj *)self)->data, (const void *)vp, 11 * 4);
    return DD_OK;
}
HRESULT __stdcall G_Viewport3_GetViewport2(void *self, DWORD vp)
{
    memcpy((void *)vp, ((GObj *)self)->data, 11 * 4);
    return DD_OK;
}

HRESULT __stdcall G_Viewport3_Clear2(void *self, DWORD count, DWORD rects, DWORD flags, DWORD colour, DWORD z, DWORD stencil)
{
    float zf;
    GLbitfield bits = 0;
    (void)self; (void)stencil;
    memcpy(&zf, &z, 4);
    if (!g_glok)
        return DD_OK;
    flush();
    bind_canvas();
    if (count && rects) {
        /* D3DRECT x1 y1 x2 y2, in mode pixels; the canvas is upside down and scaled */
        const LONG *r = (const LONG *)rects;
        glEnable(GL_SCISSOR_TEST);
        double sx = (double)g_canvasW / g_modeW, sy = (double)g_canvasH / g_modeH;
        glScissor((int)(r[0] * sx), (int)((g_modeH - r[3]) * sy), (int)((r[2] - r[0]) * sx + 0.5), (int)((r[3] - r[1]) * sy + 0.5));
    }
    if (flags & 1) {
        g_fvClears++;
        g_fvClearCol = colour;
        {
            static DWORD last = 0xFFFFFFFF;
            static int nlog;
            if ((colour & 0xFFFFFF) != last && nlog < 60) {
                const LONG *r = (const LONG *)rects;
                last = colour & 0xFFFFFF;
                nlog++;
                log_printf("gl: 3D clear colour %06lX (%lu rectangle%s, first (%ld,%ld)-(%ld,%ld)); fog colour %06lX, fog %s",
                           (unsigned long)(colour & 0xFFFFFF), (unsigned long)count, count == 1 ? "" : "s",
                           r && count ? r[0] : 0L, r && count ? r[1] : 0L, r && count ? r[2] : 0L, r && count ? r[3] : 0L,
                           (unsigned long)(g_rs[34] & 0xFFFFFF), g_rs[28] ? "on" : "off");
            }
        }
        glClearColor(((colour >> 16) & 255) / 255.0f, ((colour >> 8) & 255) / 255.0f, (colour & 255) / 255.0f, 1.0f);
        bits |= GL_COLOR_BUFFER_BIT;
    }
    if (flags & 2) {
        g_fvDepthClears++;
        g_fvClearZ = zf;
        glDepthMask(GL_TRUE);
        {
            /* diagnostics: each different depth the game clears to (first 30) */
            static float last = -1.0f;
            static int nlog;
            if (zf != last && nlog < 30) {
                last = zf;
                nlog++;
                log_printf("gl: depth cleared to %.7f%s (z test %lu, func %lu)", (double)zf,
                           g_depthClearFar ? " (1.0 used: [gfx] depth_clear_far)" : "", (unsigned long)g_rs[7],
                           (unsigned long)g_rs[23]);
            }
        }
        glClearDepth(g_depthClearFar ? 1.0 : zf);
        bits |= GL_DEPTH_BUFFER_BIT;
    }
    glClear(bits);
    glDisable(GL_SCISSOR_TEST);
    return DD_OK;
}

HRESULT __stdcall G_Device3_QueryInterface(void *self, DWORD iid, DWORD out) { (void)self; (void)iid; *(void **)out = NULL; return E_NOINTERFACE; }
HRESULT __stdcall G_Device3_AddRef(void *self) { return ++((GHdr *)self)->ref; }
HRESULT __stdcall G_Device3_Release(void *self) { LONG r = --((GHdr *)self)->ref; return r > 0 ? r : 0; }

static void fill_devdesc(DWORD *d)
{
    DWORD size = d[0], *tri;
    if (size < 8 || size > 0x200)
        size = 0xFC;
    memset(d, 0, size);
    d[0] = size;
    d[1] = 0x7FF;          /* every field valid */
    d[2] = 2;              /* D3DCOLOR_RGB */
    d[3] = 0x000FFFFF;     /* every device capability */
    d[4] = 8; d[5] = 1;    /* transform caps */
    d[6] = 1;              /* clipping */
    d[7] = 16; d[8] = 0x7; d[9] = 2; d[10] = 8; /* lighting caps */
    /* line caps (14 dwords at 11) and triangle caps (14 dwords at 25): everything */
    for (tri = d + 11; tri < d + 39; tri += 14) {
        tri[0] = 56;
        tri[1] = 0x7F;       /* misc */
        tri[2] = 0x7FFFF;    /* raster: dither, fog, z test, ... */
        tri[3] = 0xFF;       /* z compare */
        tri[4] = 0x1FFF;     /* source blend */
        tri[5] = 0x1FFF;     /* dest blend */
        tri[6] = 0xFF;       /* alpha compare */
        tri[7] = 0xFFFFF;    /* shading */
        tri[8] = 0x1FFF;     /* texture */
        tri[9] = 0x3FFFFFF;  /* texture filter */
        tri[10] = 0xFF;      /* texture blend */
        tri[11] = 0x1F;      /* texture address */
    }
    d[39] = 0x500 | 0x100; /* render bit depths 16, 32 */
    d[40] = 0x400 | 0x200 | 0x100; /* z bit depths 16, 24, 32 */
    d[41] = 0;
    d[42] = 65535;         /* max vertex count */
    d[43] = 1; d[44] = 1; d[45] = 2048; d[46] = 2048; /* texture sizes */
    d[51] = 2048; d[52] = 2048; d[53] = 16; /* repeat, aspect, anisotropy */
    if (size >= 0xFC) {
        float gb[4] = { -2048.0f, -2048.0f, 2047.0f, 2047.0f };
        memcpy(d + 54, gb, 16);
        d[59] = 0xFF;          /* stencil caps */
        d[60] = 0x80000 | 8;   /* FVF caps: 8 texture coordinate sets */
        d[61] = 0x03FFFFFF;    /* texture op caps */
        d[62] = 8 | (8 << 16); /* 8 blend stages, 8 simultaneous textures */
    }
}

HRESULT __stdcall G_Device3_GetCaps(void *self, DWORD hal, DWORD hel)
{
    (void)self;
    if (hal) fill_devdesc((DWORD *)hal);
    if (hel) fill_devdesc((DWORD *)hel);
    return DD_OK;
}

typedef HRESULT (WINAPI *TEXENUMCB)(DWORD *pf, void *ctx);
HRESULT __stdcall G_Device3_EnumTextureFormats(void *self, DWORD cb, DWORD ctx)
{
    DWORD f[5][8] = {
        { 32, 0x40, 0, 16, 0xF800, 0x07E0, 0x001F, 0 },        /* 565 */
        { 32, 0x41, 0, 16, 0x7C00, 0x03E0, 0x001F, 0x8000 },   /* 1555 */
        { 32, 0x41, 0, 16, 0x0F00, 0x00F0, 0x000F, 0xF000 },   /* 4444 */
        { 32, 0x60, 0, 8, 0, 0, 0, 0 },                        /* 8-bit paletted */
        { 32, 0x41, 0, 32, 0xFF0000, 0xFF00, 0xFF, 0xFF000000 } /* 8888 */
    };
    int i;
    (void)self;
    for (i = 0; i < 5; i++)
        if (((TEXENUMCB)cb)(f[i], (void *)ctx) == 0)
            break;
    return DD_OK;
}

HRESULT __stdcall G_Device3_AddViewport(void *self, DWORD vp) { (void)self; (void)vp; return DD_OK; }
HRESULT __stdcall G_Device3_DeleteViewport(void *self, DWORD vp) { (void)self; (void)vp; return DD_OK; }
/* The current viewport (D3DVIEWPORT2 in data: +1 x, +2 y, +3 width, +4 height). Direct3D clipped
   what's drawn to it; the game makes it smaller than the screen for its cutscenes (black bars,
   drawn with 2D fills before the 3D), so flush() clips to it too. */
HRESULT __stdcall G_Device3_SetCurrentViewport(void *self, DWORD vp) { (void)self; g_curVp = (GObj *)vp; return DD_OK; }

HRESULT __stdcall G_Device3_BeginScene(void *self)
{
    (void)self;
    g_inscene = 1;
    return DD_OK;
}

HRESULT __stdcall G_Device3_EndScene(void *self)
{
    (void)self;
    flush();
    g_inscene = 0;
    return DD_OK;
}

HRESULT __stdcall G_Device3_SetRenderState(void *self, DWORD st, DWORD v)
{
    (void)self;
    if (st < 256 && g_rs[st] != v) {
        flush();
        g_rs[st] = v;
        if (st == 52 && v)
            gl_unimplemented("Device3", "SetRenderState(STENCILENABLE)");
    }
    return DD_OK;
}

HRESULT __stdcall G_Device3_GetRenderState(void *self, DWORD st, DWORD out)
{
    (void)self;
    *(DWORD *)out = st < 256 ? g_rs[st] : 0;
    return DD_OK;
}

HRESULT __stdcall G_Device3_SetLightState(void *self, DWORD st, DWORD v) { (void)self; (void)st; (void)v; return DD_OK; }

HRESULT __stdcall G_Device3_SetTextureStageState(void *self, DWORD stage, DWORD st, DWORD v)
{
    (void)self;
    if (stage < 4 && st < 32 && g_tss[stage][st] != v) {
        flush();
        g_tss[stage][st] = v;
    }
    return DD_OK;
}

HRESULT __stdcall G_Device3_GetTextureStageState(void *self, DWORD stage, DWORD st, DWORD out)
{
    (void)self;
    *(DWORD *)out = (stage < 4 && st < 32) ? g_tss[stage][st] : 0;
    return DD_OK;
}

HRESULT __stdcall G_Device3_SetTexture(void *self, DWORD stage, DWORD tex)
{
    (void)self;
    if (stage < 4 && g_texbound[stage] != (GTex *)tex) {
        flush();
        g_texbound[stage] = (GTex *)tex;
    }
    return DD_OK;
}

HRESULT __stdcall G_Device3_GetTexture(void *self, DWORD stage, DWORD out)
{
    (void)self;
    *(void **)out = stage < 4 ? g_texbound[stage] : NULL;
    return DD_OK;
}

HRESULT __stdcall G_Device3_ValidateDevice(void *self, DWORD passes)
{
    (void)self;
    if (passes)
        *(DWORD *)passes = 1;
    return DD_OK;
}

HRESULT __stdcall G_Device3_DrawPrimitive(void *self, DWORD type, DWORD fvf, DWORD verts, DWORD n, DWORD flags)
{
    (void)self; (void)flags;
    draw(type, fvf, (const BYTE *)verts, (int)n, NULL, 0);
    return DD_OK;
}

HRESULT __stdcall G_Device3_DrawIndexedPrimitive(void *self, DWORD type, DWORD fvf, DWORD verts, DWORD n,
                                                 DWORD idx, DWORD nidx, DWORD flags)
{
    (void)self; (void)flags;
    draw(type, fvf, (const BYTE *)verts, (int)n, (const WORD *)idx, (int)nidx);
    return DD_OK;
}

/* ---- textures ------------------------------------------------------------------------------- */

HRESULT __stdcall G_Texture2_QueryInterface(void *self, DWORD iid, DWORD out) { return G_Surface4_QueryInterface(((GTex *)self)->s, iid, out); }
HRESULT __stdcall G_Texture2_AddRef(void *self) { ((GTex *)self)->hd.ref++; return G_Surface4_AddRef(((GTex *)self)->s); }
HRESULT __stdcall G_Texture2_Release(void *self)
{
    GTex *t = (GTex *)self;
    int i;
    t->hd.ref--;
    for (i = 0; i < 4; i++)
        if (g_texbound[i] == t && t->s->hd.ref <= 1) {
            flush();
            g_texbound[i] = NULL;
        }
    return G_Surface4_Release(t->s);
}

HRESULT __stdcall G_Texture2_GetHandle(void *self, DWORD dev, DWORD h) { (void)dev; *(DWORD *)h = (DWORD)(UINT_PTR)self; return DD_OK; }
HRESULT __stdcall G_Texture2_PaletteChanged(void *self, DWORD start, DWORD count) { (void)start; (void)count; ((GTex *)self)->s->dirty = 1; return DD_OK; }

/* Copies the source texture (all mip levels) into this one. */
HRESULT __stdcall G_Texture2_Load(void *self, DWORD src)
{
    GSurf *d = ((GTex *)self)->s, *s = ((GTex *)src)->s;
    GSurf *dl, *sl;
    int i;
    for (i = 0; i < 4; i++)
        if (g_texbound[i] && g_texbound[i]->s == d)
            flush();
    for (dl = d, sl = s; dl && sl; dl = dl->next, sl = sl->next) {
        int y, row = (dl->w * dl->bpp / 8) < (sl->w * sl->bpp / 8) ? dl->w * dl->bpp / 8 : sl->w * sl->bpp / 8;
        for (y = 0; y < dl->h && y < sl->h; y++)
            memcpy(dl->mem + y * dl->pitch, sl->mem + y * sl->pitch, row);
        if (sl->pal && !dl->pal) {
            dl->pal = sl->pal;
            sl->pal->hd.ref++;
        } else if (sl->pal) {
            dl->pal = sl->pal;
        }
    }
    if (s->haskey) {
        d->haskey = 1;
        d->ck[0] = s->ck[0];
        d->ck[1] = s->ck[1];
    }
    d->dirty = 1;
    return DD_OK;
}

/* ---- entry points ------------------------------------------------------------------------------ */

HRESULT WINAPI gl_DirectDrawCreate(GUID *guid, void **out, void *outer)
{
    (void)guid; (void)outer;
    obj_init(&g_dd, g_gvt_DirectDraw);
    obj_init(&g_dd4, g_gvt_DirectDraw4);
    obj_init(&g_d3d, g_gvt_Direct3D3);
    *out = &g_dd;
    log_printf("gl: DirectDrawCreate (OpenGL renderer)");
    return DD_OK;
}

typedef BOOL (WINAPI *DDENUMCB)(GUID *, LPSTR, LPSTR, LPVOID);
HRESULT WINAPI gl_DirectDrawEnumerateA(void *cb, void *ctx)
{
    ((DDENUMCB)cb)(NULL, "Invaluable OpenGL", "display", ctx);
    return DD_OK;
}

void gl_init(const char *game_dir)
{
    char ini[MAX_PATH];
    snprintf(ini, sizeof ini, "%sinvaluable.ini", game_dir);
    snprintf(g_gameDir, sizeof g_gameDir, "%s", game_dir);
    {
        /* [gfx] render_scale (percent); the older [gfx] scale (supersampling, 2 = twice the size) when
           render_scale isn't set */
        int sc = (int)GetPrivateProfileIntA("gfx", "scale", 1, ini);
        g_renderScale = (int)GetPrivateProfileIntA("gfx", "render_scale", sc > 1 ? sc * 100 : 100, ini);
        if (g_renderScale < 25) g_renderScale = 25;
        if (g_renderScale > 400) g_renderScale = 400;
    }
    g_msaa = (int)GetPrivateProfileIntA("gfx", "msaa", 0, ini);
    g_filter = (int)GetPrivateProfileIntA("gfx", "filter", 0, ini);
    g_aniso = (int)GetPrivateProfileIntA("gfx", "anisotropy", 16, ini);
    g_vsync = (int)GetPrivateProfileIntA("gfx", "vsync", 1, ini);
    g_vsyncPacing = (int)GetPrivateProfileIntA("gfx", "vsync_pacing", 1, ini);
    g_fpslimit = (int)GetPrivateProfileIntA("gfx", "fps_limit", 0, ini);
    g_stretch = (int)GetPrivateProfileIntA("gfx", "stretch", 0, ini);
    g_smooth2d = (int)GetPrivateProfileIntA("gfx", "smooth_2d", 2, ini);
    g_hudScaling = (int)GetPrivateProfileIntA("gfx", "hud_scaling", 2, ini);
    g_hudLayer = (int)GetPrivateProfileIntA("gfx", "hud_layer", 1, ini);
    g_layerPartial = (int)GetPrivateProfileIntA("gfx", "layer_partial", 1, ini);
    /* Off unless asked for: it reads pixels back every 8th frame, which waits for the graphics card
       (a 40 ms stall each time at 3440x1440, 100 Hz, fullscreen, RTX 3070 Ti). It was "blank_check",
       on by default, until 2026-12-22; the new name leaves out the 1 in older ini files. */
    g_blankCheck = (int)GetPrivateProfileIntA("log", "blank_frames", 0, ini);
    g_depthClamp = (int)GetPrivateProfileIntA("gfx", "depth_clamp", 0, ini);
    if (g_depthClamp)
        log_printf("gl: depth clamping on ([gfx] depth_clamp=1)");
    g_dbgNoDepthTest = (int)GetPrivateProfileIntA("gfx", "debug_no_depth_test", 0, ini);
    g_dbgNoAlphaTest = (int)GetPrivateProfileIntA("gfx", "debug_no_alpha_test", 0, ini);
    /* [gfx] flush_draws: -1 (default) = on with AMD's driver; debug_finish, the older name */
    g_dbgFinish = (int)GetPrivateProfileIntA("gfx", "debug_finish", -1, ini);
    {
        int fd = (int)GetPrivateProfileIntA("gfx", "flush_draws", -1, ini);
        if (fd >= 0)
            g_dbgFinish = fd ? 2 : 0;
    }
    g_dbgVboRing = (int)GetPrivateProfileIntA("gfx", "debug_vbo_ring", 0, ini);
    g_dbgDrawTrace = (int)GetPrivateProfileIntA("log", "draw_trace", 0, ini);
    if (g_dbgFinish > 0 || g_dbgVboRing)
        log_printf("gl: testing: %s after each 3D draw; vertex buffer ring %s",
                   g_dbgFinish == 1 ? "glFinish" : g_dbgFinish == 2 ? "glFlush" : "nothing", g_dbgVboRing ? "on" : "off");
    if (g_dbgNoDepthTest || g_dbgNoAlphaTest)
        log_printf("gl: testing: depth test %s, alpha test %s", g_dbgNoDepthTest ? "OFF" : "on", g_dbgNoAlphaTest ? "OFF" : "on");
    g_depthClearFar = (int)GetPrivateProfileIntA("gfx", "depth_clear_far", 0, ini);
    if (g_depthClearFar)
        log_printf("gl: depth buffer always cleared to 1.0 ([gfx] depth_clear_far=1)");
    if (!g_layerPartial)
        log_printf("gl: the whole 2D layer is sent each time ([gfx] layer_partial=0)");
    g_downsample = (int)GetPrivateProfileIntA("gfx", "downsample", 0, ini);
    if (g_downsample != 0 && (g_downsample < 120 || g_downsample > 2160))
        g_downsample = 0;
    g_movieFill = (int)GetPrivateProfileIntA("gfx", "movie_fill", 1, ini);
    g_menuFps = (int)GetPrivateProfileIntA("gfx", "menu_fps", 60, ini);
    g_movieScan = (int)GetPrivateProfileIntA("gfx", "movie_scanlines", 0, ini);
    g_keep2d = (int)GetPrivateProfileIntA("gfx", "keep_2d_aspect", 1, ini);
    g_brightness = (int)GetPrivateProfileIntA("gfx", "brightness", 100, ini);
    if (g_brightness < 50) g_brightness = 50;
    if (g_brightness > 200) g_brightness = 200;
    log_printf("gl: OpenGL renderer: render scale %d%%, msaa %d, filter %d, vsync %d, fps limit %d", g_renderScale, g_msaa,
               g_filter, g_vsync, g_fpslimit);
}

void gl_shutdown(void)
{
    if (g_glrc) {
        wglMakeCurrent(NULL, NULL);
        wglDeleteContext(g_glrc);
        g_glrc = NULL;
    }
}

/* IDirectDraw (version 1): the methods shared with IDirectDraw4 take the same arguments, and
 * DDSURFACEDESC has the same layout as DDSURFACEDESC2 up to the caps. */
HRESULT __stdcall G_DirectDraw_CreateSurface(void *self, DWORD desc, DWORD out, DWORD unk) { return G_DirectDraw4_CreateSurface(self, desc, out, unk); }
HRESULT __stdcall G_DirectDraw_CreatePalette(void *self, DWORD flags, DWORD e, DWORD out, DWORD unk) { return G_DirectDraw4_CreatePalette(self, flags, e, out, unk); }
HRESULT __stdcall G_DirectDraw_GetCaps(void *self, DWORD hal, DWORD hel) { return G_DirectDraw4_GetCaps(self, hal, hel); }
HRESULT __stdcall G_DirectDraw_GetDisplayMode(void *self, DWORD desc) { return G_DirectDraw4_GetDisplayMode(self, desc); }
HRESULT __stdcall G_DirectDraw_FlipToGDISurface(void *self) { (void)self; return DD_OK; }
HRESULT __stdcall G_DirectDraw_WaitForVerticalBlank(void *self, DWORD f, DWORD e) { (void)self; (void)f; (void)e; return DD_OK; }

/* IDirect3D3::EnumDevices: one hardware device. */
typedef HRESULT (WINAPI *DEVCB)(GUID *, LPSTR, LPSTR, DWORD *, DWORD *, void *);
HRESULT __stdcall G_Direct3D3_EnumDevices(void *self, DWORD cb, DWORD ctx)
{
    static GUID hal = { 0x84E63DE0, 0x46AA, 0x11CF, { 0x81, 0x6F, 0x00, 0x00, 0xC0, 0x20, 0x15, 0x6E } };
    DWORD h[63], e[63];
    (void)self;
    h[0] = e[0] = sizeof h;
    fill_devdesc(h);
    fill_devdesc(e);
    ((DEVCB)cb)(&hal, "Invaluable OpenGL", "Direct3D HAL", h, e, (void *)ctx);
    return DD_OK;
}

/* The options menu (src/menu/options.c) changing a renderer setting while the game runs. Returns 1
 * if it took effect now, 0 if it needs a restart (or isn't a renderer setting). */
int gl_set_option(const char *name, int v)
{
    if (!strcmp(name, "smooth_2d")) { g_smooth2d = v; return 1; }
    if (!strcmp(name, "hud_scaling")) { g_hudScaling = v; return 1; }
    if (!strcmp(name, "filter")) { g_filter = v; return 1; }          /* applied as textures are bound */
    if (!strcmp(name, "keep_2d_aspect")) { g_keep2d = v; return 1; }
    if (!strcmp(name, "movie_scanlines")) { g_movieScan = v; return 1; }
    if (!strcmp(name, "brightness")) { g_brightness = v; return 1; }
    if (!strcmp(name, "fps_limit")) { g_fpslimit = v; return 1; }
    if (!strcmp(name, "render_scale") || !strcmp(name, "msaa") || !strcmp(name, "downsample")) {
        /* a new canvas (and multisample buffers) at the next frame shown */
        if (name[0] == 'r') g_renderScale = v; else if (name[0] == 'm') g_msaa = v; else g_downsample = v;
        if (g_glok) {
            make_canvas();
            bind_canvas();
        }
        return 1;
    }
    if (!strcmp(name, "vsync")) {
        typedef BOOL (WINAPI *SI)(int);
        SI si = (SI)(void *)wglGetProcAddress("wglSwapIntervalEXT");
        g_vsync = v;
        if (si && g_glrc)
            si(v ? 1 : 0);
        return 1;
    }
    return 0;
}
