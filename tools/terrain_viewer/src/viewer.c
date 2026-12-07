#include <SDL3/SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include "gl_funcs.h"
#include "bdf.h"
#include "pcx.h"
#include "terrain.h"
#include "models.h"
#include "sprite_table.h"

static const char* VERTEX_SHADER =
    "#version 330 core\n"
    "layout(location = 0) in vec3 aPos;\n"
    "layout(location = 1) in vec2 aUV;\n"
    "layout(location = 2) in float aPage;\n"
    "layout(location = 3) in vec3 aColor;\n"
    "layout(location = 4) in float aFlags;\n"
    "layout(location = 5) in vec2 aCellUV;\n"
    "layout(location = 6) in vec3 aSpec;\n"
    "out vec3 vSpec;\n"
    "out vec2 vCellUV;\n"
    "uniform mat4 uVP;\n"
    "out vec2 vUV;\n"
    "flat out float vPage;\n"
    "out vec3 vColor;\n"
    "out float vFlags;\n"
    "out float vViewZ;\n"
    "out vec3 vWorld;\n"
    "void main() {\n"
    "    vec4 viewPos = uVP * vec4(aPos, 1.0);\n"
    "    gl_Position = viewPos;\n"
    "    vUV = aUV;\n"
    "    vPage = aPage;\n"
    "    vColor = aColor;\n"
    "    vFlags = aFlags;\n"
    "    vViewZ = viewPos.w;\n"
    "    vWorld = aPos;\n"
    "    vCellUV = aCellUV;\n"
    "    vSpec = aSpec;\n"
    "}\n";

static const char* FRAGMENT_SHADER =
    "#version 330 core\n"
    "in vec2 vUV;\n"
    "flat in float vPage;\n"
    "in vec3 vColor;\n"
    "in float vFlags;\n"
    "in float vViewZ;\n"
    "in vec3 vWorld;\n"
    "in vec2 vCellUV;\n"
    "in vec3 vSpec;\n"
    "uniform int uBump;\n"
    "out vec4 FragColor;\n"
    "uniform sampler2DArray uTex;\n"
    "uniform float uBrightness;\n"
    "uniform int uFogEnabled;\n"
    "uniform vec3 uFogColor;\n"
    "uniform int uFogToBlack;\n"
    "uniform int uColorKey;\n"
    "uniform int uShowChrome;\n"
    "uniform vec4 uSolid;\n"
    "uniform int uOverlay;\n"
    "uniform vec2 uViewport;\n"
    "uniform vec2 uScroll;\n"
    "void main() {\n"
    "    if (uSolid.a > 0.0) { FragColor = uSolid; return; }\n"
    "    vec4 texel = vec4(1.0);\n"
    "    if (uOverlay == 1) {\n"
    "        /* objb_001-015: envmap (slot 15) at screen position x 0.002 per 640x480 pixel, scrolling */\n"
    "        if (vFlags > 3.9 && vFlags < 4.6) {\n"
    "            /* handlers 97-111: fxbase u, v 1/256..0.496 across the cell, half the lit colour,\n"
    "               some corners black (soft light pools), additive */\n"
    "            vec2 cuv = vCellUV;\n"
    "            texel = texture(uTex, vec3(mix(vec2(1.0 / 256.0), vec2(0.496), cuv), 30.0));\n"
    "            vec3 gc = texel.rgb * vColor * (vFlags - 4.0) * uBrightness;\n"
    "            if (uFogEnabled == 1) gc *= clamp((8192.0 - vViewZ) / (8192.0 - 6656.0), 0.0, 1.0);\n"
    "            FragColor = vec4(gc, 1.0);\n"
    "            return;\n"
    "        }\n"
"        if (vFlags < 1.5 || vFlags > 2.5) discard;\n"
    "        vec2 s = vec2(gl_FragCoord.x / uViewport.x * 1.28 + uScroll.x, (uViewport.y - gl_FragCoord.y) / uViewport.y * 0.96);\n"
    "        texel = texture(uTex, vec3(s, 15.0));\n"
    "        if (uColorKey == 1 && texel.a < 0.5) discard;\n"
    "        vec3 oc = texel.rgb * vColor * uBrightness;\n"
    "        if (uFogEnabled == 1) oc *= clamp((8192.0 - vViewZ) / (8192.0 - 6656.0), 0.0, 1.0);\n"
    "        FragColor = vec4(oc, 1.0);\n"
    "        return;\n"
    "    }\n"
    "    if (vFlags > 2.5 && vFlags < 3.5 && uOverlay == 0) {\n"
    "        /* handler 16: the envmap in screen space instead of the cell's texture, scrolling both ways */\n"
    "        vec2 s = vec2(gl_FragCoord.x / uViewport.x * 1.28, (uViewport.y - gl_FragCoord.y) / uViewport.y * 0.96) + uScroll;\n"
    "        texel = texture(uTex, vec3(s, 15.0));\n"
    "    } else\n"
"    if (vPage < 254.5) {\n"
    "        if (vFlags > 0.5 && vFlags < 1.5 && uShowChrome == 0) {\n"
    "            texel = vec4(0.8, 0.8, 0.8, 1.0);\n"
    "        } else {\n"
    "            texel = texture(uTex, vec3(vUV, vPage));\n"
    "            if (uColorKey == 1 && texel.a < 0.5 && vPage >= -0.5) discard;\n"
    "        }\n"
    "    }\n"
    "    vec3 color = (texel.rgb * vColor + vSpec) * uBrightness;\n"
    "    if (vFlags > 5.5 && vFlags < 6.5 && uShowChrome == 1) {\n"
    "        /* second stage: chrome.pcx at the turned normal's (x, z), mirrored, x2 */\n"
    "        vec2 t = mod(vCellUV, 2.0);\n"
    "        t = vec2(t.x > 1.0 ? 2.0 - t.x : t.x, t.y > 1.0 ? 2.0 - t.y : t.y);\n"
    "        color = min(color * 2.0 * texture(uTex, vec3(t, 192.0)).rgb, vec3(1.0));\n"
    "    }\n"
    "    if (uBump == 1 && vFlags > 9.5 && vViewZ < 4320.0) {\n"
    "        /* handlers 32-95 (0x4121D0): bump_n at 0.5, plus lite_n at 0.25 additively, then the\n"
    "           cell's texture x lit colour modulated 2x over that (DESTCOLOR/SRCCOLOR).\n"
    "           UV 0..1 across the cell; the game shifts lite_n by the light gradient (not done here). */\n"
    "        float n = vFlags - 10.0;\n"
    "        vec2 cuv = vCellUV;\n"
    "        vec3 bump = texture(uTex, vec3(cuv, 64.0 + n)).rgb * 0.5 + texture(uTex, vec3(cuv, 128.0 + n)).rgb * 0.25;\n"
    "        color = min(color * 2.0 * bump, vec3(1.0));\n"
    "    }\n"
    "    if (uFogEnabled == 1) {\n"
    "        /* the game's fog table (0x40E930): clear to depth 0x1A00, then linear to full fog at 0x2000 */\n"
    "        float fogFactor = clamp((8192.0 - vViewZ) / (8192.0 - 6656.0), 0.0, 1.0);\n"
    "        color = mix(uFogToBlack == 1 ? vec3(0.0) : uFogColor, color, fogFactor);\n"
    "    }\n"
    "    FragColor = vec4(color, texel.a);\n"
    "}\n";

typedef struct { float m[4][4]; } Mat4;

static Mat4 mat4_identity() {
    Mat4 r = {0};
    r.m[0][0] = r.m[1][1] = r.m[2][2] = r.m[3][3] = 1.0f;
    return r;
}

static Mat4 mat4_perspective(float fovy_deg, float aspect, float zNear, float zFar) {
    Mat4 r = {0};
    float f = 1.0f / tanf(fovy_deg * (SDL_PI_F / 360.0f));
    r.m[0][0] = f / aspect;
    r.m[1][1] = f;
    r.m[2][2] = (zFar + zNear) / (zNear - zFar);
    r.m[2][3] = -1.0f;
    r.m[3][2] = (2.0f * zFar * zNear) / (zNear - zFar);
    return r;
}

static Mat4 mat4_mult(Mat4 a, Mat4 b) {
    Mat4 r = {0};
    for(int c = 0; c < 4; c++)
        for(int row = 0; row < 4; row++)
            for(int k = 0; k < 4; k++)
                r.m[c][row] += a.m[k][row] * b.m[c][k];
    return r;
}

static Mat4 mat4_lookat(float eyex, float eyey, float eyez, 
                        float dirx, float diry, float dirz) {
    float upx = 0, upy = 1, upz = 0;
    float zx = -dirx, zy = -diry, zz = -dirz;
    float len = sqrtf(zx*zx + zy*zy + zz*zz);
    if(len > 0) { zx /= len; zy /= len; zz /= len; }

    float xx = upy * zz - upz * zy;
    float xy = upz * zx - upx * zz;
    float xz = upx * zy - upy * zx;
    len = sqrtf(xx*xx + xy*xy + xz*xz);
    if(len > 0) { xx /= len; xy /= len; xz /= len; }

    float yx = zy * xz - zz * xy;
    float yy = zz * xx - zx * xz;
    float yz = zx * xy - zy * xx;

    Mat4 m = mat4_identity();
    m.m[0][0] = xx; m.m[1][0] = xy; m.m[2][0] = xz;
    m.m[0][1] = yx; m.m[1][1] = yy; m.m[2][1] = yz;
    m.m[0][2] = zx; m.m[1][2] = zy; m.m[2][2] = zz;
    m.m[3][0] = -(xx * eyex + xy * eyey + xz * eyez);
    m.m[3][1] = -(yx * eyex + yy * eyey + yz * eyez);
    m.m[3][2] = -(zx * eyex + zy * eyey + zz * eyez);
    return m;
}

static GLuint compile_shader(GLenum type, const char* source) {
    GLuint s = glCreateShader(type);
    glShaderSource(s, 1, &source, NULL);
    glCompileShader(s);
    GLint success;
    glGetShaderiv(s, GL_COMPILE_STATUS, &success);
    if (!success) {
        char info[512];
        glGetShaderInfoLog(s, 512, NULL, info);
        printf("Shader compile error:\n%s\n", info);
    }
    return s;
}

static int g_show_hidden = 0;

static void load_mesh_to_gpu(const char *folder, const char *prefix, int y_flip,
                             Vertex **t_verts, size_t *t_count, uint8_t terrain_map[256][256],
                             Vertex **m_verts, size_t *m_count,
                             Placement **placements, size_t *p_count,
                             GLuint t_vao, GLuint t_vbo, GLuint m_vao, GLuint m_vbo)
{
    if (*t_verts) free(*t_verts);
    if (!load_terrain_mesh(folder, prefix, y_flip, t_verts, t_count, terrain_map)) {
        printf("Failed to load level files.\n");
        exit(1);
    }
    glBindVertexArray(t_vao);
    glBindBuffer(GL_ARRAY_BUFFER, t_vbo);
    glBufferData(GL_ARRAY_BUFFER, (*t_count) * sizeof(Vertex), *t_verts, GL_STATIC_DRAW);
    glEnableVertexAttribArray(0); glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, pos));
    glEnableVertexAttribArray(1); glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, uv));
    glEnableVertexAttribArray(2); glVertexAttribPointer(2, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, page));
    glEnableVertexAttribArray(3); glVertexAttribPointer(3, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, color));
    glEnableVertexAttribArray(4); glVertexAttribPointer(4, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, flags));
    glEnableVertexAttribArray(5); glVertexAttribPointer(5, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, uv2));
    
    if (*m_verts) free(*m_verts);
    if (*placements) free(*placements);
    *m_verts = NULL; *m_count = 0;
    *placements = NULL; *p_count = 0;
    
    if (load_models_mesh(folder, prefix, y_flip, g_show_hidden, m_verts, m_count, placements, p_count) && *m_count > 0) {
        glBindVertexArray(m_vao);
        glBindBuffer(GL_ARRAY_BUFFER, m_vbo);
        glBufferData(GL_ARRAY_BUFFER, (*m_count) * sizeof(Vertex), *m_verts, GL_STATIC_DRAW);
        glEnableVertexAttribArray(0); glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, pos));
        glEnableVertexAttribArray(1); glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, uv));
        glEnableVertexAttribArray(2); glVertexAttribPointer(2, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, page));
        glEnableVertexAttribArray(3); glVertexAttribPointer(3, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, color));
        glEnableVertexAttribArray(4); glVertexAttribPointer(4, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, flags));
        glEnableVertexAttribArray(6); glVertexAttribPointer(6, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, spec));
        glEnableVertexAttribArray(5); glVertexAttribPointer(5, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, uv2));
    }
}

/* Builds three 512-unit lines through every placement (green: model drawn, red: missing)
   into vao/vbo; returns the vertex count. */
static size_t build_crosses(const Placement *places, size_t n, int y_flip, GLuint vao, GLuint vbo)
{
    Vertex *v = (Vertex *)calloc(n * 6 + 1, sizeof(Vertex));
    size_t k = 0, i;
    int a, s;
    float y_sign = y_flip ? 1.0f : -1.0f;
    for (i = 0; i < n; i++) {
        float c[3];
        c[0] = places[i].pos[0];
        c[1] = places[i].pos[1] * y_sign;
        c[2] = -places[i].pos[2];
        for (a = 0; a < 3; a++)
            for (s = -1; s <= 1; s += 2) {
                Vertex *o = &v[k++];
                o->pos[0] = c[0]; o->pos[1] = c[1]; o->pos[2] = c[2];
                o->pos[a] += 256.0f * (float)s;
                o->page = 255.0f;
                o->flags = 0.0f;
                /* red: model missing, yellow: the game doesn't draw it as a model, green: drawn */
                o->color[0] = (places[i].isMissing || places[i].hidden) ? 1.0f : 0.0f;
                o->color[1] = places[i].isMissing ? 0.0f : 1.0f;
                o->color[2] = 0.0f;
            }
    }
    glBindVertexArray(vao);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glBufferData(GL_ARRAY_BUFFER, (GLsizeiptr)(k * sizeof(Vertex)), v, GL_STATIC_DRAW);
    glEnableVertexAttribArray(0); glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, pos));
    glEnableVertexAttribArray(1); glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, uv));
    glEnableVertexAttribArray(2); glVertexAttribPointer(2, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, page));
    glEnableVertexAttribArray(3); glVertexAttribPointer(3, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, color));
    glEnableVertexAttribArray(4); glVertexAttribPointer(4, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, flags));
    free(v);
    return k;
}

/* Ray (origin o, direction d) against triangle a, b, c (Moller-Trumbore). Returns the distance
   or -1, and the barycentric u, v of the hit. */
static float ray_tri(const float *o, const float *d, const float *a, const float *b, const float *c,
                     float *bu, float *bv)
{
    float e1[3], e2[3], p[3], t[3], q[3], det, inv, u, v, dist;
    int k;
    for (k = 0; k < 3; k++) { e1[k] = b[k] - a[k]; e2[k] = c[k] - a[k]; }
    p[0] = d[1] * e2[2] - d[2] * e2[1];
    p[1] = d[2] * e2[0] - d[0] * e2[2];
    p[2] = d[0] * e2[1] - d[1] * e2[0];
    det = e1[0] * p[0] + e1[1] * p[1] + e1[2] * p[2];
    if (fabsf(det) < 1e-8f) return -1.0f;
    inv = 1.0f / det;
    for (k = 0; k < 3; k++) t[k] = o[k] - a[k];
    u = (t[0] * p[0] + t[1] * p[1] + t[2] * p[2]) * inv;
    if (u < 0.0f || u > 1.0f) return -1.0f;
    q[0] = t[1] * e1[2] - t[2] * e1[1];
    q[1] = t[2] * e1[0] - t[0] * e1[2];
    q[2] = t[0] * e1[1] - t[1] * e1[0];
    v = (d[0] * q[0] + d[1] * q[1] + d[2] * q[2]) * inv;
    if (v < 0.0f || u + v > 1.0f) return -1.0f;
    dist = (e2[0] * q[0] + e2[1] * q[1] + e2[2] * q[2]) * inv;
    if (dist <= 0.0f) return -1.0f;
    *bu = u; *bv = v;
    return dist;
}

int main(int argc, char** argv) {
    if (argc < 4) {
        printf("Usage: terrain_viewer <game folder> <level folder name> <prefix>\n");
        return 1;
    }

    const char* game_folder = argv[1];
    const char* level_name = argv[2];
    const char* prefix = argv[3];

    if (!bdf_open(game_folder))
        printf("No bdf\\master.dta found: loading loose files only.\n");

    if (!SDL_Init(SDL_INIT_VIDEO)) {
        printf("SDL_Init error: %s\n", SDL_GetError());
        return 1;
    }

    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
    SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE, 24);

    SDL_Window* window = SDL_CreateWindow("Expendable Terrain Viewer", 1280, 720, SDL_WINDOW_OPENGL | SDL_WINDOW_RESIZABLE);
    if (!window) {
        printf("Window error: %s\n", SDL_GetError());
        return 1;
    }
    SDL_GLContext gl_context = SDL_GL_CreateContext(window);
    if (!load_gl_functions((void *(*)(const char *))SDL_GL_GetProcAddress)) {
        printf("Failed to load OpenGL functions.\n");
        return 1;
    }

    printf("Controls:\n");
    printf("  W/S, A/D, Q/E : Move\n");
    printf("  RMB           : Mouselook\n");
    printf("  Shift         : 4x Speed\n");
    printf("  F             : Cycle Texture Filter\n");
    printf("  [ / ]         : Adjust Brightness\n");
    printf("  H             : Toggle Fog\n");
    printf("  G             : Toggle Wireframe\n");
    printf("  Y             : Invert Y-axis & Reload Mesh\n");
    printf("  M             : Toggle Models\n");
    printf("  T             : Toggle Color Key (Transparency)\n");
    printf("  C             : Toggle Chrome mode\n");
    printf("  B             : Toggle Placement Crosses (green drawn, yellow not drawn by the game, red missing)\n");
    printf("  V             : Show objects the game doesn't draw as models\n");
    printf("  L             : Toggle model lights/glows (SPR sprites)\n");
    printf("  K             : Toggle the wet-surface envmap pass on the terrain\n");
    printf("  N             : Toggle the bump-mapped terrain cells\n");
    printf("  P             : Info on the model under the crosshair (outlined in yellow)\n");
    printf("  P             : Print Debug Info\n");
    printf("  Esc           : Quit\n\n");

    GLuint vShader = compile_shader(GL_VERTEX_SHADER, VERTEX_SHADER);
    GLuint fShader = compile_shader(GL_FRAGMENT_SHADER, FRAGMENT_SHADER);
    GLuint program = glCreateProgram();
    glAttachShader(program, vShader);
    glAttachShader(program, fShader);
    glLinkProgram(program);
    {
        GLint linked;
        glGetProgramiv(program, GL_LINK_STATUS, &linked);
        if (!linked) {
            char info[512];
            glGetProgramInfoLog(program, 512, NULL, info);
            printf("Program link error:\n%s\n", info);
        }
    }
    glUseProgram(program);
    GLint uVP = glGetUniformLocation(program, "uVP");
    GLint uTex = glGetUniformLocation(program, "uTex");
    GLint uBrightness = glGetUniformLocation(program, "uBrightness");
    GLint uFogEnabled = glGetUniformLocation(program, "uFogEnabled");
    GLint uFogColor = glGetUniformLocation(program, "uFogColor");
    GLint uFogToBlack = glGetUniformLocation(program, "uFogToBlack");
    int show_glows = 1;
    /* Fog colour: the level's ext.dta, ints at +0x34/+0x38/+0x3C (0x1C0A608.., used by the frame render). */
    float fog_rgb[3] = { 0.18f, 0.22f, 0.18f };
    {
        char ext_path[256];
        size_t esz = 0;
        uint8_t *ext;
        snprintf(ext_path, sizeof(ext_path), "%s\\%sext.dta", level_name, prefix);
        ext = res_load(ext_path, &esz);
        if (ext && esz >= 0x40) {
            int k;
            for (k = 0; k < 3; k++) {
                int c = *(int32_t *)(ext + 0x34 + k * 4);
                fog_rgb[k] = (float)(c < 0 ? 0 : (c > 255 ? 255 : c)) / 255.0f;
            }
            printf("Fog colour (ext.dta): %d %d %d\n", *(int32_t *)(ext + 0x34), *(int32_t *)(ext + 0x38), *(int32_t *)(ext + 0x3C));
            if (esz >= 0x58) {
                g_levelAmbient[0] = *(int32_t *)(ext + 0x4C);
                g_levelAmbient[1] = *(int32_t *)(ext + 0x50);
                g_levelAmbient[2] = *(int32_t *)(ext + 0x54);
                printf("Model ambient (ext.dta): %d %d %d\n", g_levelAmbient[0], g_levelAmbient[1], g_levelAmbient[2]);
            }
            if (esz >= 0xA8) {
                /* the two directional lights (0x423710): colours +0x58.. and +0x64.., angles
                   (x, y words) +0x9C and +0xA4; direction = (0, 0, 1) turned by X then Y */
                int li, c;
                for (li = 0; li < 2; li++) {
                    float ax = *(uint16_t *)(ext + (li ? 0xA4 : 0x9C)) * (2.0f * 3.14159265f / 65536.0f);
                    float ay = *(uint16_t *)(ext + (li ? 0xA6 : 0x9E)) * (2.0f * 3.14159265f / 65536.0f);
                    for (c = 0; c < 3; c++)
                        g_dirLight[li].col[c] = (float)*(int32_t *)(ext + (li ? 0x64 : 0x58) + c * 4);
                    g_dirLight[li].dir[0] = sinf(ay) * cosf(ax);
                    g_dirLight[li].dir[1] = -sinf(ax);
                    g_dirLight[li].dir[2] = cosf(ay) * cosf(ax);
                    printf("Level light %d (ext.dta): colour %.0f %.0f %.0f, angles %d %d\n", li + 1,
                           g_dirLight[li].col[0], g_dirLight[li].col[1], g_dirLight[li].col[2],
                           *(uint16_t *)(ext + (li ? 0xA4 : 0x9C)), *(uint16_t *)(ext + (li ? 0xA6 : 0x9E)));
                }
            }
        } else {
            printf("No ext.dta: default fog colour\n");
        }
        free(ext);
    }
    GLint uColorKey = glGetUniformLocation(program, "uColorKey");
    GLint uShowChrome = glGetUniformLocation(program, "uShowChrome");
    GLint uSolid = glGetUniformLocation(program, "uSolid");
    GLint uOverlay = glGetUniformLocation(program, "uOverlay");
    GLint uBump = glGetUniformLocation(program, "uBump");
    int show_bump = 1;
    GLint uViewport = glGetUniformLocation(program, "uViewport");
    GLint uScroll = glGetUniformLocation(program, "uScroll");
    int show_overlay = 1;
    float scroll_u = 0.0f, scroll_v = 0.0f;
    long selected = -1;
    glUniform1i(uTex, 0);

    /* Textures (64 slots) */
    GLuint texArray;
    glGenTextures(1, &texArray);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D_ARRAY, texArray);
    /* 0-63: the game's texture slots; 64-127: bumpmaps\\bump_000-063 (the game's texture objects 0x80+);
       128-191: bumpmaps\\lite_000-063 (0xC0+) */
    glTexImage3D(GL_TEXTURE_2D_ARRAY, 0, GL_RGBA8, 256, 256, 193, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL); /* 192: pcx\\chrome.pcx */
    
    const char *slot_files[64] = {0};
    char buf[64][128];
    for (int i=0; i<12; i++) { snprintf(buf[i], 128, "%s\\%sg%02d.pcx", level_name, prefix, i); slot_files[i] = buf[i]; }
    slot_files[12] = "pcx\\smokey.pcx";
    slot_files[13] = "pcx\\expl.pcx";
    slot_files[14] = "pcx\\tpage14.pcx";
    snprintf(buf[15], 128, "%s\\envmap.pcx", level_name); slot_files[15] = buf[15];
    for (int i=16; i<=22; i++) { snprintf(buf[i], 128, "pcx\\game_%02d.pcx", i-16); slot_files[i] = buf[i]; }
    for (int i=23; i<=28; i++) { snprintf(buf[i], 128, "%s\\page_%02d.pcx", level_name, i-23); slot_files[i] = buf[i]; }
    slot_files[29] = "pcx\\fire.pcx";
    slot_files[30] = "pcx\\fxbase.pcx";
    slot_files[31] = "pcx\\polyfont.pcx";
    for (int i=32; i<64; i++) { snprintf(buf[i], 128, "pcx\\px%04d.pcx", i-32); slot_files[i] = buf[i]; }
    
    for (int i = 0; i < 64; i++) {
        size_t sz = 0;
        uint8_t *data = res_load(slot_files[i], &sz);
        int tw, th;
        uint32_t *rgba = NULL;
        
        /* colour key (palette index 0) only for slots loaded with mode bit 0 set (0x457330):
           game_00-06, page_00-05, fire, polyfont; mode 2 (smokey, expl, envmap) only on some
           hardware paths; terrain pages, tpage14, fxbase and the px pages are opaque. */
        int is_key = ((i >= 16 && i <= 29) || i == 31);
        
        if (data) {
            rgba = load_pcx_rgba_mem(data, sz, &tw, &th, is_key);
            free(data);
        }
        
        if (rgba && tw == 256 && th == 256) {
            glTexSubImage3D(GL_TEXTURE_2D_ARRAY, 0, 0, 0, i, 256, 256, 1, GL_RGBA, GL_UNSIGNED_BYTE, rgba);
            free(rgba);
        } else {
            uint32_t* chk = create_checkerboard_rgba(256, 256);
            glTexSubImage3D(GL_TEXTURE_2D_ARRAY, 0, 0, 0, i, 256, 256, 1, GL_RGBA, GL_UNSIGNED_BYTE, chk);
            free(chk);
            if (rgba) free(rgba);
        }
    }
    {
        /* Bump maps (d3d_LoadBumpMaps 0x457890), loaded only when the game's bump mapping is on.
           Smaller images are repeated up to 256x256 (each one covers one cell, UV 0..1). */
        int b, found = 0;
        for (b = 0; b < 128; b++) {
            char bp[64];
            size_t bsz = 0;
            uint8_t *bd;
            int tw = 0, th = 0, x, y;
            uint32_t *src, *dst;
            snprintf(bp, sizeof(bp), "bumpmaps\\%s_%03d.pcx", b < 64 ? "bump" : "lite", b & 63);
            bd = res_load(bp, &bsz);
            src = bd ? load_pcx_rgba_mem(bd, bsz, &tw, &th, 0) : NULL;
            free(bd);
            if (!src || tw <= 0 || th <= 0 || tw > 256 || th > 256) { free(src); continue; }
            dst = (uint32_t *)malloc(256 * 256 * 4);
            for (y = 0; y < 256; y++)
                for (x = 0; x < 256; x++)
                    dst[y * 256 + x] = src[(y * th / 256) * tw + (x * tw / 256)];
            glTexSubImage3D(GL_TEXTURE_2D_ARRAY, 0, 0, 0, 64 + b, 256, 256, 1, GL_RGBA, GL_UNSIGNED_BYTE, dst);
            free(dst);
            free(src);
            found++;
        }
        printf("Bump maps loaded: %d of 128\n", found);
        {
            size_t csz = 0;
            uint8_t *cd = res_load("pcx\\chrome.pcx", &csz);
            int cw = 0, chh = 0;
            uint32_t *cr = cd ? load_pcx_rgba_mem(cd, csz, &cw, &chh, 0) : NULL;
            free(cd);
            if (cr && cw == 256 && chh == 256)
                glTexSubImage3D(GL_TEXTURE_2D_ARRAY, 0, 0, 0, 192, 256, 256, 1, GL_RGBA, GL_UNSIGNED_BYTE, cr);
            printf("pcx\\chrome.pcx: %s\n", (cr && cw == 256 && chh == 256) ? "loaded" : "missing or not 256x256");
            free(cr);
        }
    }
    glGenerateMipmap(GL_TEXTURE_2D_ARRAY);

    int filter_mode = 3;
    GLint max_aniso = 1;
    GLint extCount = 0;
    glGetIntegerv(GL_NUM_EXTENSIONS, &extCount);
    for (int i=0; i<extCount; i++) {
        const char* ext = (const char*)glGetStringi(GL_EXTENSIONS, i);
        if (strstr(ext, "GL_EXT_texture_filter_anisotropic")) {
            glGetIntegerv(0x84FF, &max_aniso);
            break;
        }
    }

    int y_flip = 0;
    Vertex* t_verts = NULL; size_t t_count = 0;
    Vertex* m_verts = NULL; size_t m_count = 0;
    Placement* places = NULL; size_t p_count = 0;
    uint8_t terrain_map[256][256];
    
    GLuint vaos[5], vbos[5];
    size_t cross_count = 0;
    glGenVertexArrays(5, vaos);
    glGenBuffers(5, vbos);
    
    {
        static const char *sfx[3] = { "red.raw", "grn.raw", "blu.raw" };
        const uint8_t **dst[3] = { &g_bakedR, &g_bakedG, &g_bakedB };
        int k;
        for (k = 0; k < 3; k++) {
            char pth[256];
            size_t bsz = 0;
            uint8_t *b;
            snprintf(pth, sizeof(pth), "%s/%s%s", level_name, prefix, sfx[k]);
            b = res_load(pth, &bsz);
            *dst[k] = (b && bsz >= 65536) ? b : NULL;
        }
    }
    load_mesh_to_gpu(level_name, prefix, y_flip, &t_verts, &t_count, terrain_map,
                     &m_verts, &m_count, &places, &p_count, vaos[0], vbos[0], vaos[1], vbos[1]);
    cross_count = build_crosses(places, p_count, y_flip, vaos[2], vbos[2]);

    glEnable(GL_DEPTH_TEST);
    glDepthFunc(GL_LEQUAL); /* the game's z-func (and lets second passes land on the same surface) */
    glDisable(GL_CULL_FACE);
    
    float cam_pos[3] = {128.0f * 512.0f, 6000.0f, -128.0f * 512.0f};
    float cam_yaw = 0.0f;
    float cam_pitch = -45.0f * (SDL_PI_F / 180.0f);
    
    float brightness = 1.0f; /* the game modulates texture x vertex colour (D3D MODULATE, not 2X) */
    int fog_enabled = 1;
    int wireframe = 0;
    int show_models = 1;
    int show_crosses = 0;
    int color_key = 1;
    int show_chrome = 1;
    int running = 1;
    uint64_t last_time = SDL_GetTicks();
    
    const bool* keys = SDL_GetKeyboardState(NULL);

    while (running) {
        SDL_Event e;
        while (SDL_PollEvent(&e)) {
            if (e.type == SDL_EVENT_QUIT) running = 0;
            if (e.type == SDL_EVENT_KEY_DOWN && !e.key.repeat) {
                switch (e.key.scancode) {
                    case SDL_SCANCODE_ESCAPE: running = 0; break;
                    case SDL_SCANCODE_G: wireframe = !wireframe; glPolygonMode(GL_FRONT_AND_BACK, wireframe ? GL_LINE : GL_FILL); break;
                    case SDL_SCANCODE_H: fog_enabled = !fog_enabled; break;
                    case SDL_SCANCODE_M: show_models = !show_models; break;
                    case SDL_SCANCODE_T: color_key = !color_key; break;
                    case SDL_SCANCODE_C: show_chrome = !show_chrome; break;
                    case SDL_SCANCODE_B: show_crosses = !show_crosses; break;
                    case SDL_SCANCODE_N: show_bump = !show_bump; printf("Bump-mapped cells: %s\n", show_bump ? "on" : "off"); break;
                    case SDL_SCANCODE_K: show_overlay = !show_overlay; printf("Wet-surface envmap pass: %s\n", show_overlay ? "on" : "off"); break;
                    case SDL_SCANCODE_L: show_glows = !show_glows; printf("Model lights/glows: %s\n", show_glows ? "on" : "off"); break;
                    case SDL_SCANCODE_V:
                        g_show_hidden = !g_show_hidden;
                        printf("Objects the game doesn't draw as models: %s\n", g_show_hidden ? "shown" : "hidden");
                        load_mesh_to_gpu(level_name, prefix, y_flip, &t_verts, &t_count, terrain_map, &m_verts, &m_count, &places, &p_count, vaos[0], vbos[0], vaos[1], vbos[1]);
                        cross_count = build_crosses(places, p_count, y_flip, vaos[2], vbos[2]);
                        selected = -1;
                        break;
                    case SDL_SCANCODE_Y:
                        y_flip = !y_flip;
                        printf("Y-axis flip: %s\n", y_flip ? "ON" : "OFF");
                        load_mesh_to_gpu(level_name, prefix, y_flip, &t_verts, &t_count, terrain_map, &m_verts, &m_count, &places, &p_count, vaos[0], vbos[0], vaos[1], vbos[1]);
                        cross_count = build_crosses(places, p_count, y_flip, vaos[2], vbos[2]);
                        selected = -1;
                        break;
                    case SDL_SCANCODE_RIGHTBRACKET: brightness += 0.25f; break;
                    case SDL_SCANCODE_LEFTBRACKET: brightness = fmaxf(0.0f, brightness - 0.25f); break;
                    case SDL_SCANCODE_F:
                        filter_mode = (filter_mode + 1) % 4;
                        glBindTexture(GL_TEXTURE_2D_ARRAY, texArray);
                        if (filter_mode == 0) {
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
                            if(max_aniso > 1) glTexParameterf(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAX_ANISOTROPY_EXT, 1.0f);
                        } else if (filter_mode == 1) {
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_NEAREST);
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
                            if(max_aniso > 1) glTexParameterf(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAX_ANISOTROPY_EXT, 1.0f);
                        } else if (filter_mode == 2) {
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
                            if(max_aniso > 1) glTexParameterf(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAX_ANISOTROPY_EXT, 1.0f);
                        } else if (filter_mode == 3) {
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
                            if(max_aniso > 1) glTexParameterf(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAX_ANISOTROPY_EXT, 16.0f);
                        }
                        break;
                    case SDL_SCANCODE_P: {
                        /* What's under the crosshair: the nearest model triangle along the view ray. */
                        {
                            float o[3] = { cam_pos[0], cam_pos[1], cam_pos[2] };
                            float d[3] = { sinf(cam_yaw) * cosf(cam_pitch), sinf(cam_pitch), cosf(cam_yaw) * cosf(cam_pitch) };
                            float best_t = 1e30f, hu = 0, hv = 0;
                            long hit_tri = -1;
                            size_t t3;
                            for (t3 = 0; m_verts && t3 + 2 < m_count; t3 += 3) {
                                float bu, bv;
                                float dist = ray_tri(o, d, m_verts[t3].pos, m_verts[t3 + 1].pos, m_verts[t3 + 2].pos, &bu, &bv);
                                if (dist > 0.0f && dist < best_t) { best_t = dist; hit_tri = (long)t3; hu = bu; hv = bv; }
                            }
                            selected = -1;
                            /* the terrain cell under the crosshair, if it is nearer than any model */
                            {
                                float tbest = 1e30f, tbu, tbv;
                                long thit = -1;
                                size_t q3;
                                for (q3 = 0; t_verts && q3 + 2 < t_count; q3 += 3) {
                                    float dd = ray_tri(o, d, t_verts[q3].pos, t_verts[q3 + 1].pos, t_verts[q3 + 2].pos, &tbu, &tbv);
                                    if (dd > 0.0f && dd < tbest) { tbest = dd; thit = (long)q3; }
                                }
                                if (thit >= 0 && tbest < best_t) {
                                    /* the cell is c3 = (col, row): the smallest x and z of the triangle's corners */
                                    float mx = 1e30f, mz = 1e30f;
                                    int k3, col, row, ci;
                                    for (k3 = 0; k3 < 3; k3++) {
                                        if (t_verts[thit + k3].pos[0] < mx) mx = t_verts[thit + k3].pos[0];
                                        if (-t_verts[thit + k3].pos[2] < mz) mz = -t_verts[thit + k3].pos[2];
                                    }
                                    col = (int)(mx / 512.0f + 0.5f);
                                    row = (int)(mz / 512.0f + 0.5f);
                                    ci = row * 256 + col;
                                    printf("Crosshair: terrain cell col %d row %d, distance %.0f: til 0x%02X (page %d), flg 0x%02X, efx %d",
                                           col, row, tbest, g_cellTil[ci], g_cellTil[ci] >> 4, g_cellFlg[ci], g_cellEfx[ci]);
                                    if (g_cellEfx[ci] >= 32 && g_cellEfx[ci] <= 95) printf(" (bump map %03d)", g_cellEfx[ci] - 32);
                                    printf("\n");
                                    break;
                                }
                            }
                            if (hit_tri >= 0) {
                                size_t pi;
                                const Vertex *tv = &m_verts[hit_tri];
                                int pg = (int)tv->page;
                                for (pi = 0; pi < p_count; pi++)
                                    if (places[pi].vcount && (size_t)hit_tri >= places[pi].vfirst && (size_t)hit_tri < places[pi].vfirst + places[pi].vcount)
                                        selected = (long)pi;
                                printf("Crosshair: triangle %ld, page %d (%s), uv (%.3f,%.3f) (%.3f,%.3f) (%.3f,%.3f), hit uv (%.3f,%.3f), distance %.0f\n",
                                       (hit_tri - (selected >= 0 ? (long)places[selected].vfirst : 0)) / 3, pg,
                                       (pg >= 0 && pg < 64) ? slot_files[pg] : (pg == 255 ? "untextured: plain colour" : "?"),
                                       tv[0].uv[0], tv[0].uv[1], tv[1].uv[0], tv[1].uv[1], tv[2].uv[0], tv[2].uv[1],
                                       tv[0].uv[0] + hu * (tv[1].uv[0] - tv[0].uv[0]) + hv * (tv[2].uv[0] - tv[0].uv[0]),
                                       tv[0].uv[1] + hu * (tv[1].uv[1] - tv[0].uv[1]) + hv * (tv[2].uv[1] - tv[0].uv[1]),
                                       best_t);
                                printf("         lit vertex colour %.2f %.2f %.2f\n", tv[0].color[0], tv[0].color[1], tv[0].color[2]);
                                if (selected >= 0) {
                                    const Placement *s = &places[selected];
                                    printf("         object idx %ld (outlined in yellow), type %d, typeId %d, model %d, pos %.1f %.1f %.1f, ang %d %d %d\n",
                                           selected, s->typeIndex, s->typeId, s->modelId, s->pos[0], s->pos[1], s->pos[2],
                                           s->angles[0], s->angles[1], s->angles[2]);
                                    printf("         active %d, flags 0x%04X, type flags 0x%04X, draw mode %d, pages %s\n",
                                           s->active, s->recFlags, s->typeFlags, s->drawMode, s->pages[0] ? s->pages : "-");
                                }
                                break;
                            }
                            printf("Crosshair: no model under it; nearest placement:\n");
                        }
                        float min_d = 999999999.0f; int best = -1;
                        for (size_t i = 0; i < p_count; i++) {
                            float y_sign = y_flip ? 1.0f : -1.0f;
                            float dx = places[i].pos[0] - cam_pos[0];
                            float dy = (places[i].pos[1] * y_sign) - cam_pos[1];
                            float dz = (-places[i].pos[2]) - cam_pos[2];
                            float d = dx*dx + dy*dy + dz*dz;
                            if (d < min_d) { min_d = d; best = i; }
                        }
                        if (best >= 0) {
                            printf("Nearest: idx %d, type %d, model %d, pos %.1f %.1f %.1f, ang %d %d %d\n",
                                   best, places[best].typeIndex, places[best].modelId,
                                   places[best].pos[0], places[best].pos[1], places[best].pos[2],
                                   places[best].angles[0], places[best].angles[1], places[best].angles[2]);
                            printf("         typeId %d, active %d, flags 0x%04X, type flags 0x%04X, draw mode %d, pages %s\n         %s\n",
                                   places[best].typeId, places[best].active, places[best].recFlags, places[best].typeFlags,
                                   places[best].drawMode, places[best].pages[0] ? places[best].pages : "-",
                                   places[best].hidden ? places[best].hidden : "drawn as a model by the game");
                        }
                        break;
                    }
                    default: break;
                }
            }
            if (e.type == SDL_EVENT_MOUSE_MOTION && (e.motion.state & SDL_BUTTON_RMASK)) {
                cam_yaw += (float)e.motion.xrel * 0.002f;
                cam_pitch -= (float)e.motion.yrel * 0.002f;
                if (cam_pitch > 1.55f) cam_pitch = 1.55f;
                if (cam_pitch < -1.55f) cam_pitch = -1.55f;
            }
        }

        uint64_t now = SDL_GetTicks();
        float dt = (now - last_time) / 1000.0f;
        last_time = now;

        float speed = keys[SDL_SCANCODE_LSHIFT] ? 8000.0f : 2000.0f;
        float fw_x = sinf(cam_yaw) * cosf(cam_pitch);
        float fw_y = sinf(cam_pitch);
        float fw_z = cosf(cam_yaw) * cosf(cam_pitch);
        float rt_x = cosf(cam_yaw);
        float rt_z = -sinf(cam_yaw);

        if (keys[SDL_SCANCODE_W]) { cam_pos[0] += fw_x * speed * dt; cam_pos[1] += fw_y * speed * dt; cam_pos[2] += fw_z * speed * dt; }
        if (keys[SDL_SCANCODE_S]) { cam_pos[0] -= fw_x * speed * dt; cam_pos[1] -= fw_y * speed * dt; cam_pos[2] -= fw_z * speed * dt; }
        if (keys[SDL_SCANCODE_A]) { cam_pos[0] -= rt_x * speed * dt; cam_pos[2] -= rt_z * speed * dt; }
        if (keys[SDL_SCANCODE_D]) { cam_pos[0] += rt_x * speed * dt; cam_pos[2] += rt_z * speed * dt; }
        if (keys[SDL_SCANCODE_E]) { cam_pos[1] += speed * dt; }
        if (keys[SDL_SCANCODE_Q]) { cam_pos[1] -= speed * dt; }

        int w, h;
        SDL_GetWindowSize(window, &w, &h);
        glViewport(0, 0, w, h);
        glClearColor(fog_rgb[0], fog_rgb[1], fog_rgb[2], 1.0f);
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

        Mat4 proj = mat4_perspective(60.0f, (float)w / (float)h, 16.0f, 65536.0f);
        Mat4 view = mat4_lookat(cam_pos[0], cam_pos[1], cam_pos[2], fw_x, fw_y, fw_z);
        Mat4 vp = mat4_mult(proj, view);

        glUseProgram(program);
        glUniformMatrix4fv(uVP, 1, GL_FALSE, &vp.m[0][0]);
        glUniform1f(uBrightness, brightness);
        glUniform1i(uFogEnabled, fog_enabled);
        glUniform3f(uFogColor, fog_rgb[0], fog_rgb[1], fog_rgb[2]);
        glUniform1i(uColorKey, color_key);
        glUniform1i(uShowChrome, show_chrome);

        glUniform2f(uViewport, (float)w, (float)h);
        glUniform2f(uScroll, scroll_u, scroll_v);
        glUniform1i(uBump, show_bump);
        glBindVertexArray(vaos[0]);
        glDrawArrays(GL_TRIANGLES, 0, (GLsizei)t_count);

        /* Wet-surface pass of cells with handlers 1-15: additive, no depth writes (bucket 0x6F). */
        if (show_overlay) {
            /* the game moves the envmap by -0.00022, -0.00015 per 15 ms logic step (0x40F0C5) */
            scroll_u -= 0.00022f * dt / 0.015f;
            scroll_v -= 0.00015f * dt / 0.015f;
            if (scroll_u < -1.0f) scroll_u += 1.0f;
            if (scroll_v < -1.0f) scroll_v += 1.0f;
            glEnable(GL_BLEND);
            glBlendFunc(GL_ONE, GL_ONE);
            glDepthMask(GL_FALSE);
            glUniform1i(uOverlay, 1);
            glUniform2f(uViewport, (float)w, (float)h);
            glUniform2f(uScroll, scroll_u, scroll_v);
            glDrawArrays(GL_TRIANGLES, 0, (GLsizei)t_count);
            glUniform1i(uOverlay, 0);
            glDepthMask(GL_TRUE);
            glDisable(GL_BLEND);
        }

        if (show_models && m_count > 0) {
            glBindVertexArray(vaos[1]);
            glDrawArrays(GL_TRIANGLES, 0, (GLsizei)m_count);
        }
        /* chrome: the envmap over the chrome triangles, additive */
        if (show_models && g_chrome_count > 0 && show_chrome) {
            glEnable(GL_BLEND);
            glBlendFunc(GL_ONE, GL_ONE);
            glDepthMask(GL_FALSE);
            glBindVertexArray(vaos[4]);
            glBindBuffer(GL_ARRAY_BUFFER, vbos[4]);
            glBufferData(GL_ARRAY_BUFFER, (GLsizeiptr)(g_chrome_count * sizeof(Vertex)), g_chrome_verts, GL_STATIC_DRAW);
            glEnableVertexAttribArray(0); glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, pos));
            glEnableVertexAttribArray(1); glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, uv));
            glEnableVertexAttribArray(2); glVertexAttribPointer(2, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, page));
            glEnableVertexAttribArray(3); glVertexAttribPointer(3, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, color));
            glEnableVertexAttribArray(4); glVertexAttribPointer(4, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, flags));
            glUniform1i(uFogToBlack, 1);
            glDrawArrays(GL_TRIANGLES, 0, (GLsizei)g_chrome_count);
            glUniform1i(uFogToBlack, 0);
            glDepthMask(GL_TRUE);
            glDisable(GL_BLEND);
        }
        /* Lamp glows and lights from the models' SPR files: camera-facing sprites drawn like the
           game's 0x460FB0 (additive, no depth writes; flag 0x20000 multiplies instead). */
        if (show_glows && show_models && g_glow_count > 0) {
            static Vertex *gv = NULL;
            static size_t gv_cap = 0;
            float fx = sinf(cam_yaw) * cosf(cam_pitch), fy = sinf(cam_pitch), fz = cosf(cam_yaw) * cosf(cam_pitch);
            float rx = cosf(cam_yaw), rz = -sinf(cam_yaw);
            /* up = forward x right */
            float ux = fy * rz - fz * 0.0f, uy = fz * rx - fx * rz, uz = fx * 0.0f - fy * rx;
            int pass;
            if (gv_cap < g_glow_count * 6) {
                gv_cap = g_glow_count * 6;
                gv = (Vertex *)realloc(gv, gv_cap * sizeof(Vertex));
            }
            glEnable(GL_BLEND);
            glDepthMask(GL_FALSE);
            glUniform1i(uFogToBlack, 1);
            for (pass = 0; pass < 2; pass++) {
                size_t n = 0, gi;
                for (gi = 0; gi < g_glow_count; gi++) {
                    const Glow *g = &g_glows[gi];
                    const SpriteDef *sd;
                    float hw, hh, u1, v1, col[3];
                    int k, c;
                    if (g->sprite < 0 || g->sprite >= SPRITE_COUNT) continue;
                    sd = &g_sprites[g->sprite];
                    if (((sd->flags & 0x20000) != 0) != (pass == 1)) continue;
                    hw = sd->w * sd->scale * 0.5f;
                    hh = sd->h * sd->scale * 0.5f;
                    u1 = sd->u0 + sd->w / 256.0f;
                    v1 = sd->v0 + sd->h / 256.0f;
                    for (c = 0; c < 3; c++)
                        col[c] = (g->rgb[c] < g->intensity ? g->rgb[c] : g->intensity) / 255.0f;
                    {
                        /* corners: top-left, top-right, bottom-right, bottom-left (the game's y points down) */
                        float ox[4] = { -hw, hw, hw, -hw }, oy[4] = { hh, hh, -hh, -hh };
                        float cu[4] = { sd->u0, u1, u1, sd->u0 }, cv[4] = { sd->v0, sd->v0, v1, v1 };
                        int idx[6] = { 0, 1, 2, 0, 2, 3 };
                        for (k = 0; k < 6; k++) {
                            Vertex *o = &gv[n++];
                            int q = idx[k];
                            o->pos[0] = g->pos[0] + ox[q] * rx + oy[q] * ux;
                            o->pos[1] = g->pos[1] + oy[q] * uy;
                            o->pos[2] = g->pos[2] + ox[q] * rz + oy[q] * uz;
                            o->uv[0] = cu[q];
                            o->uv[1] = cv[q];
                            o->page = (float)sd->page;
                            o->color[0] = col[0]; o->color[1] = col[1]; o->color[2] = col[2];
                            o->flags = 0.0f;
                        }
                    }
                }
                if (n == 0) continue;
                if (pass == 0) glBlendFunc(GL_ONE, GL_ONE);
                else glBlendFunc(GL_ZERO, GL_SRC_COLOR);
                glBindVertexArray(vaos[4]);
                glBindBuffer(GL_ARRAY_BUFFER, vbos[4]);
                glBufferData(GL_ARRAY_BUFFER, (GLsizeiptr)(n * sizeof(Vertex)), gv, GL_STATIC_DRAW);
                glEnableVertexAttribArray(0); glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, pos));
                glEnableVertexAttribArray(1); glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, uv));
                glEnableVertexAttribArray(2); glVertexAttribPointer(2, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, page));
                glEnableVertexAttribArray(3); glVertexAttribPointer(3, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, color));
                glEnableVertexAttribArray(4); glVertexAttribPointer(4, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, flags));
                glDrawArrays(GL_TRIANGLES, 0, (GLsizei)n);
            }
            if (g_cone_vert_count > 0) {
                glBlendFunc(GL_ONE, GL_ONE);
                glBindVertexArray(vaos[4]);
                glBindBuffer(GL_ARRAY_BUFFER, vbos[4]);
                glBufferData(GL_ARRAY_BUFFER, (GLsizeiptr)(g_cone_vert_count * sizeof(Vertex)), g_cone_verts, GL_STATIC_DRAW);
                glEnableVertexAttribArray(0); glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, pos));
                glEnableVertexAttribArray(1); glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, uv));
                glEnableVertexAttribArray(2); glVertexAttribPointer(2, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, page));
                glEnableVertexAttribArray(3); glVertexAttribPointer(3, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, color));
                glEnableVertexAttribArray(4); glVertexAttribPointer(4, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, flags));
                glDrawArrays(GL_TRIANGLES, 0, (GLsizei)g_cone_vert_count);
            }
            glUniform1i(uFogToBlack, 0);
            glDepthMask(GL_TRUE);
            glDisable(GL_BLEND);
        }
        if (show_crosses && cross_count > 0) {
            glBindVertexArray(vaos[2]);
            glDrawArrays(GL_LINES, 0, (GLsizei)cross_count);
        }
        /* the picked object, outlined in yellow through everything */
        if (show_models && selected >= 0 && (size_t)selected < p_count && places[selected].vcount) {
            glDisable(GL_DEPTH_TEST);
            glPolygonMode(GL_FRONT_AND_BACK, GL_LINE);
            glUniform4f(uSolid, 1.0f, 1.0f, 0.0f, 1.0f);
            glBindVertexArray(vaos[1]);
            glDrawArrays(GL_TRIANGLES, (GLint)places[selected].vfirst, (GLsizei)places[selected].vcount);
            glPolygonMode(GL_FRONT_AND_BACK, wireframe ? GL_LINE : GL_FILL);
            glEnable(GL_DEPTH_TEST);
        }
        /* crosshair: a small square at the centre of the screen */
        {
            Mat4 ident = mat4_identity();
            glUniformMatrix4fv(uVP, 1, GL_FALSE, &ident.m[0][0]);
            glUniform4f(uSolid, 1.0f, 1.0f, 1.0f, 1.0f);
            glDisable(GL_DEPTH_TEST);
            glBindVertexArray(vaos[3]);
            {
                float sx = 6.0f / (float)w, sy = 6.0f / (float)h;
                Vertex ch[8];
                int k;
                float px[8] = { -sx, sx, sx, sx, sx, -sx, -sx, -sx };
                float py[8] = { -sy, -sy, -sy, sy, sy, sy, sy, -sy };
                memset(ch, 0, sizeof(ch));
                for (k = 0; k < 8; k++) { ch[k].pos[0] = px[k]; ch[k].pos[1] = py[k]; ch[k].pos[2] = 0.0f; ch[k].page = 255.0f; }
                glBindBuffer(GL_ARRAY_BUFFER, vbos[3]);
                glBufferData(GL_ARRAY_BUFFER, sizeof(ch), ch, GL_STATIC_DRAW);
                glEnableVertexAttribArray(0); glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, pos));
                glDrawArrays(GL_LINES, 0, 8);
            }
            glEnable(GL_DEPTH_TEST);
            glUniform4f(uSolid, 0.0f, 0.0f, 0.0f, 0.0f);
        }

        SDL_GL_SwapWindow(window);
    }

    if(t_verts) free(t_verts);
    if(m_verts) free(m_verts);
    if(places) free(places);
    bdf_close();
    SDL_GL_DestroyContext(gl_context);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}