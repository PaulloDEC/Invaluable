#include <SDL3/SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "gl_funcs.h"
#include "pcx.h"
#include "terrain.h"

static const char* VERTEX_SHADER =
    "#version 330 core\n"
    "layout(location = 0) in vec3 aPos;\n"
    "layout(location = 1) in vec2 aUV;\n"
    "layout(location = 2) in float aPage;\n"
    "layout(location = 3) in vec3 aColor;\n"
    "uniform mat4 uVP;\n"
    "out vec3 vUV;\n"
    "out vec3 vColor;\n"
    "out float vViewZ;\n"
    "void main() {\n"
    "    vec4 viewPos = uVP * vec4(aPos, 1.0);\n"
    "    gl_Position = viewPos;\n"
    "    vUV = vec3(aUV, aPage);\n"
    "    vColor = aColor;\n"
    "    vViewZ = viewPos.w;\n"
    "}\n";

static const char* FRAGMENT_SHADER =
    "#version 330 core\n"
    "in vec3 vUV;\n"
    "in vec3 vColor;\n"
    "in float vViewZ;\n"
    "out vec4 FragColor;\n"
    "uniform sampler2DArray uTex;\n"
    "uniform float uBrightness;\n"
    "uniform int uFogEnabled;\n"
    "void main() {\n"
    "    vec4 texel = texture(uTex, vUV);\n"
    "    vec3 color = texel.rgb * vColor * uBrightness;\n"
    "    if (uFogEnabled == 1) {\n"
    "        float fogFactor = clamp((8192.0 - vViewZ) / (8192.0 - 6000.0), 0.0, 1.0);\n"
    "        vec3 fogColor = vec3(0.18, 0.22, 0.18);\n"
    "        color = mix(fogColor, color, fogFactor);\n"
    "    }\n"
    "    FragColor = vec4(color, texel.a);\n"
    "}\n";

/* Math utilities */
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

/* r = a * b with storage m[column][row] */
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
    /* Up vector is Y */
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
    /* storage is m[column][row] (OpenGL order): row 0 = x axis, row 1 = y axis, row 2 = z axis */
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

/* (Re)builds the terrain mesh and uploads it to the vertex buffer. */
static void load_mesh_to_gpu(const char *folder, const char *prefix, int y_flip, Vertex **vertices_,
                             size_t *vertex_count_, uint8_t terrain_map[256][256], GLuint vao, GLuint vbo)
{
#define vertices (*vertices_)
#define vertex_count (*vertex_count_)
        if (vertices) free(vertices);
    if (!load_terrain_mesh(folder, prefix, y_flip, &vertices, &vertex_count, terrain_map)) {
        printf("Failed to load level files.\n");
        exit(1);
    }
    glBindVertexArray(vao);
    glBindBuffer(GL_ARRAY_BUFFER, vbo);
    glBufferData(GL_ARRAY_BUFFER, vertex_count * sizeof(Vertex), vertices, GL_STATIC_DRAW);
    
    glEnableVertexAttribArray(0);
    glVertexAttribPointer(0, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, pos));
    glEnableVertexAttribArray(1);
    glVertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, uv));
    glEnableVertexAttribArray(2);
    glVertexAttribPointer(2, 1, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, page));
    glEnableVertexAttribArray(3);
    glVertexAttribPointer(3, 3, GL_FLOAT, GL_FALSE, sizeof(Vertex), (void*)offsetof(Vertex, color));
#undef vertices
#undef vertex_count
}

int main(int argc, char** argv) {
    if (argc < 3) {
        printf("Usage: terrain_viewer <level folder> <prefix>\n");
        return 1;
    }

    const char* folder = argv[1];
    const char* prefix = argv[2];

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

    /* Print info and keys */
    printf("Controls:\n");
    printf("  W/S, A/D, Q/E : Move\n");
    printf("  RMB           : Mouselook\n");
    printf("  Shift         : 4x Speed\n");
    printf("  F             : Cycle Texture Filter\n");
    printf("  [ / ]         : Adjust Brightness\n");
    printf("  H             : Toggle Fog\n");
    printf("  G             : Toggle Wireframe\n");
    printf("  Y             : Invert Y-axis & Reload Mesh\n");
    printf("  P             : Print Debug Info\n");
    printf("  Esc           : Quit\n\n");

    /* Shaders */
    GLuint vShader = compile_shader(GL_VERTEX_SHADER, VERTEX_SHADER);
    GLuint fShader = compile_shader(GL_FRAGMENT_SHADER, FRAGMENT_SHADER);
    GLuint program = glCreateProgram();
    glAttachShader(program, vShader);
    glAttachShader(program, fShader);
    glLinkProgram(program);
    GLint linked;
    glGetProgramiv(program, GL_LINK_STATUS, &linked);
    if (!linked) {
        char info[512];
        glGetProgramInfoLog(program, 512, NULL, info);
        printf("Program link error:\n%s\n", info);
    }
    glUseProgram(program);
    GLint uVP = glGetUniformLocation(program, "uVP");
    GLint uTex = glGetUniformLocation(program, "uTex");
    GLint uBrightness = glGetUniformLocation(program, "uBrightness");
    GLint uFogEnabled = glGetUniformLocation(program, "uFogEnabled");
    glUniform1i(uTex, 0);

    /* Textures */
    GLuint texArray;
    glGenTextures(1, &texArray);
    glActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D_ARRAY, texArray);
    glTexImage3D(GL_TEXTURE_2D_ARRAY, 0, GL_RGBA8, 256, 256, 12, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
    
    for (int i = 0; i < 12; i++) {
        char suffix[32];
        snprintf(suffix, sizeof(suffix), "g%02d.pcx", i);
        
        int tw, th;
        uint32_t* rgba = NULL;
        FILE* f = open_file_case_insensitive(folder, prefix, suffix);
        if (f) {
            fclose(f);
            char path[1024];
            snprintf(path, sizeof(path), "%s/%s%s", folder, prefix, suffix);
            rgba = load_pcx_rgba(path, &tw, &th);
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
    glGenerateMipmap(GL_TEXTURE_2D_ARRAY);

    /* Initial filter */
    int filter_mode = 3; /* Trilinear + Aniso by default */
    GLint max_aniso = 1;
    GLint extCount = 0;
    glGetIntegerv(GL_NUM_EXTENSIONS, &extCount);
    for (int i=0; i<extCount; i++) {
        const char* ext = (const char*)glGetStringi(GL_EXTENSIONS, i);
        if (strstr(ext, "GL_EXT_texture_filter_anisotropic")) {
            glGetIntegerv(0x84FF, &max_aniso); /* GL_MAX_TEXTURE_MAX_ANISOTROPY_EXT */
            break;
        }
    }

    /* Mesh setup variables */
    int y_flip = 0;
    Vertex* vertices = NULL;
    size_t vertex_count = 0;
    uint8_t terrain_map[256][256];
    GLuint vao, vbo;
    glGenVertexArrays(1, &vao);
    glGenBuffers(1, &vbo);
    
    load_mesh_to_gpu(folder, prefix, y_flip, &vertices, &vertex_count, terrain_map, vao, vbo);

    /* State */
    glEnable(GL_DEPTH_TEST);
    glDisable(GL_CULL_FACE);
    
    float cam_pos[3] = {128.0f * 512.0f, 6000.0f, -128.0f * 512.0f}; /* z is negated (terrain.c) */
    float cam_yaw = 0.0f; /* 0 means +z */
    float cam_pitch = -45.0f * (SDL_PI_F / 180.0f);
    
    float brightness = 2.0f;
    int fog_enabled = 1;
    int wireframe = 0;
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
                    case SDL_SCANCODE_G: 
                        wireframe = !wireframe; 
                        glPolygonMode(GL_FRONT_AND_BACK, wireframe ? GL_LINE : GL_FILL);
                        break;
                    case SDL_SCANCODE_H: 
                        fog_enabled = !fog_enabled; 
                        break;
                    case SDL_SCANCODE_Y:
                        y_flip = !y_flip;
                        printf("Y-axis flip: %s\n", y_flip ? "ON" : "OFF");
                        load_mesh_to_gpu(folder, prefix, y_flip, &vertices, &vertex_count, terrain_map, vao, vbo);
                        break;
                    case SDL_SCANCODE_RIGHTBRACKET:
                        brightness += 0.25f;
                        printf("Brightness: %.2f\n", brightness);
                        break;
                    case SDL_SCANCODE_LEFTBRACKET:
                        brightness = fmaxf(0.0f, brightness - 0.25f);
                        printf("Brightness: %.2f\n", brightness);
                        break;
                    case SDL_SCANCODE_F:
                        filter_mode = (filter_mode + 1) % 4;
                        glBindTexture(GL_TEXTURE_2D_ARRAY, texArray);
                        if (filter_mode == 0) {
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
                            if(max_aniso > 1) glTexParameterf(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAX_ANISOTROPY_EXT, 1.0f);
                            printf("Filter: Nearest\n");
                        } else if (filter_mode == 1) {
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_NEAREST);
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
                            if(max_aniso > 1) glTexParameterf(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAX_ANISOTROPY_EXT, 1.0f);
                            printf("Filter: Bilinear\n");
                        } else if (filter_mode == 2) {
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
                            if(max_aniso > 1) glTexParameterf(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAX_ANISOTROPY_EXT, 1.0f);
                            printf("Filter: Trilinear\n");
                        } else if (filter_mode == 3) {
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MIN_FILTER, GL_LINEAR_MIPMAP_LINEAR);
                            glTexParameteri(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
                            if(max_aniso > 1) glTexParameterf(GL_TEXTURE_2D_ARRAY, GL_TEXTURE_MAX_ANISOTROPY_EXT, 16.0f);
                            printf("Filter: Trilinear + Anisotropic x16\n");
                        }
                        break;
                    case SDL_SCANCODE_P: {
                        int col = (int)(cam_pos[0] / 512.0f);
                        int row = (int)(-cam_pos[2] / 512.0f);
                        if (col >= 0 && col < 256 && row >= 0 && row < 256) {
                            FILE* ft = open_file_case_insensitive(folder, prefix, "til.raw");
                            FILE* ff = open_file_case_insensitive(folder, prefix, "flg.raw");
                            if(ft && ff) {
                                uint8_t t, f;
                                fseek(ft, row * 256 + col, SEEK_SET); fread(&t, 1, 1, ft);
                                fseek(ff, row * 256 + col, SEEK_SET); fread(&f, 1, 1, ff);
                                printf("Cam: %.1f, %.1f, %.1f | Cell: %d, %d | height: %d | tex: 0x%02X | flag: 0x%02X\n",
                                       cam_pos[0], cam_pos[1], cam_pos[2], col, row, terrain_map[row][col], t, f);
                                fclose(ft); fclose(ff);
                            }
                        } else {
                            printf("Cam: %.1f, %.1f, %.1f (Off map)\n", cam_pos[0], cam_pos[1], cam_pos[2]);
                        }
                        break;
                    }
                    default: break;
                }
            }
            if (e.type == SDL_EVENT_MOUSE_MOTION) {
                if (e.motion.state & SDL_BUTTON_RMASK) {
                    cam_yaw += (float)e.motion.xrel * 0.002f;
                    cam_pitch -= (float)e.motion.yrel * 0.002f;
                    if (cam_pitch > 1.55f) cam_pitch = 1.55f;
                    if (cam_pitch < -1.55f) cam_pitch = -1.55f;
                }
            }
        }

        uint64_t now = SDL_GetTicks();
        float dt = (now - last_time) / 1000.0f;
        last_time = now;

        /* Move */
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

        /* Draw */
        int w, h;
        SDL_GetWindowSize(window, &w, &h);
        glViewport(0, 0, w, h);
        glClearColor(0.18f, 0.22f, 0.18f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

        Mat4 proj = mat4_perspective(60.0f, (float)w / (float)h, 16.0f, 65536.0f);
        Mat4 view = mat4_lookat(cam_pos[0], cam_pos[1], cam_pos[2], fw_x, fw_y, fw_z);
        Mat4 vp = mat4_mult(proj, view);

        glUseProgram(program);
        glUniformMatrix4fv(uVP, 1, GL_FALSE, &vp.m[0][0]);
        glUniform1f(uBrightness, brightness);
        glUniform1i(uFogEnabled, fog_enabled);

        glBindVertexArray(vao);
        glDrawArrays(GL_TRIANGLES, 0, (GLsizei)vertex_count);

        SDL_GL_SwapWindow(window);
    }

    if(vertices) free(vertices);
    SDL_GL_DestroyContext(gl_context);
    SDL_DestroyWindow(window);
    SDL_Quit();
    return 0;
}