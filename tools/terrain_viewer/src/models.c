#include "models.h"
#include "bdf.h"
#include "sprite_table.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define PI 3.14159265358979323846f

typedef struct {
    int16_t x, y, z, pad;
} TmdVec;

typedef struct {
    float pos[3];
    float uv[2];
    float page;
    float color[3];
    float normal[3];
    int chrome;
} TempVertex;

typedef struct {
    TempVertex *verts;
    size_t count;
    int is_chrome;
    uint8_t *spr;   /* SPR\<name>.SPR: 20-byte sprite/light entries (or NULL) */
    int nspr;
} ModelMesh;

static const char k_reasonTypeFlag[] = "type flag 1 (not a model; its lights still show)";
Glow *g_glows = NULL;
size_t g_glow_count = 0;
Vertex *g_chrome_verts = NULL;
size_t g_chrome_count = 0;
DirLight g_dirLight[2];
int g_levelAmbient[3] = { 128, 128, 128 };
const uint8_t *g_bakedR = NULL, *g_bakedG = NULL, *g_bakedB = NULL;
Vertex *g_cone_verts = NULL;
size_t g_cone_vert_count = 0;
int g_emitter_count = 0;

static void load_models_dta(const char *path, ModelMesh *models) {
    size_t sz = 0;
    uint8_t *data = res_load(path, &sz);
    if (!data) return;
    
    size_t count = sz / 18;
    for (size_t i = 0; i < count; i++) {
        uint8_t *rec = data + i * 18;
        char name[14];
        memcpy(name, rec, 13);
        name[13] = '\0';
        uint8_t kind = rec[13];
        int16_t id = (rec[14]) | (rec[15] << 8);
        int16_t texBase = (rec[16]) | (rec[17] << 8);
        
        if (id < 0 || id >= 1024) continue;
        
        if (kind == 0) {
            char tmdPath[256];
            snprintf(tmdPath, sizeof(tmdPath), "TMD\\%s", name);
            size_t tmdSz;
            uint8_t *tmdData = res_load(tmdPath, &tmdSz);
            if (tmdData) {
                /* Parse TMD */
                if (tmdSz > 12 && *(uint32_t*)tmdData == 0x41) {
                    uint32_t vertTop = *(uint32_t*)(tmdData + 0x0C);
                    uint32_t nVerts = *(uint32_t*)(tmdData + 0x10);
                    uint32_t normTop = *(uint32_t*)(tmdData + 0x14);
                    uint32_t nNorms = *(uint32_t*)(tmdData + 0x18);
                    uint32_t primTop = *(uint32_t*)(tmdData + 0x1C);
                    uint32_t nPrims = *(uint32_t*)(tmdData + 0x20);
                    
                    TmdVec *vtable = (TmdVec*)(tmdData + 0x0C + vertTop);
                    TmdVec *ntable = (TmdVec*)(tmdData + 0x0C + normTop);
                    
                    size_t max_verts = nPrims * 3;
                    TempVertex *tverts = (TempVertex*)malloc(max_verts * sizeof(TempVertex));
                    size_t v_idx = 0;
                    
                    uint8_t *ptr = tmdData + 0x0C + primTop;
                    for (uint32_t p = 0; p < nPrims; p++) {
                        if (ptr >= tmdData + tmdSz) break;
                        uint32_t pkind = *(uint32_t*)ptr;
                        
                        if (pkind == 0x34000609 || pkind == 0x24000507 || 
                            pkind == 0x30000406 || pkind == 0x20000304) {
                            
                            int is_tex = (pkind == 0x34000609 || pkind == 0x24000507); /* textured kinds (bit 0x10 of the mode byte is NOT the texture bit) */
                            
                            uint8_t r = 255, g = 255, b = 255;
                            float page = 255.0f; /* 0xFF default */
                            float u[3] = {0}, v[3] = {0};
                            
                            if (is_tex) {
                                u[0] = ptr[4]; v[0] = ptr[5];
                                u[1] = ptr[8]; v[1] = ptr[9];
                                u[2] = ptr[12]; v[2] = ptr[13];
                                
                                uint16_t tsb = *(uint16_t*)(ptr + 10);
                                if (tsb & 1) {
                                    u[0] = ((int)u[0] + 0x80) & 0xFF;
                                    u[1] = ((int)u[1] + 0x80) & 0xFF;
                                    u[2] = ((int)u[2] + 0x80) & 0xFF;
                                }
                                
                                int page_idx = tsb & 0x1F;
                                int raw_page = -1;
                                if (page_idx == 6 || page_idx == 7) raw_page = 0;
                                else if (page_idx == 8 || page_idx == 9) raw_page = 1;
                                else if (page_idx == 0xA || page_idx == 0xB) raw_page = 2;
                                else if (page_idx == 0xC || page_idx == 0xD) raw_page = 3;
                                else if (page_idx == 0xE || page_idx == 0xF) raw_page = 4;
                                else if (page_idx == 0x16 || page_idx == 0x17) raw_page = 5;
                                else if (page_idx == 0x18 || page_idx == 0x19) raw_page = 6;
                                else if (page_idx == 0x1A || page_idx == 0x1B) raw_page = 7;
                                
                                if (page_idx == 0x1C || page_idx == 0x1D) page = 255.0f;
                                else if (page_idx == 0x1E || page_idx == 0x1F) page = 30.0f;
                                else if (raw_page != -1) page = (float)(raw_page + texBase);
                                else page = (float)(texBase - 1);
                                
                                if (page != 15.0f) { /* the game nudges every page except 0xF */
                                    float cu = (u[0] + u[1] + u[2]) / 3.0f;
                                    float cv = (v[0] + v[1] + v[2]) / 3.0f;
                                    for(int k=0; k<3; k++) {
                                        if (u[k] < cu) u[k] += (1.0f/2.0f); else if (u[k] > cu) u[k] -= (1.0f/2.0f);
                                        if (v[k] < cv) v[k] += (1.0f/2.0f); else if (v[k] > cv) v[k] -= (1.0f/2.0f);
                                    }
                                }
                                for(int k=0; k<3; k++) { u[k]/=256.0f; v[k]/=256.0f; }
                            } else {
                                r = ptr[4]; g = ptr[5]; b = ptr[6];
                            }
                            
                            int n0, n1, n2, v0, v1, v2;
                            if (pkind == 0x34000609) { /* Smooth tex */
                                n0 = *(int16_t*)(ptr + 0x10); v0 = *(int16_t*)(ptr + 0x12);
                                n1 = *(int16_t*)(ptr + 0x14); v1 = *(int16_t*)(ptr + 0x16);
                                n2 = *(int16_t*)(ptr + 0x18); v2 = *(int16_t*)(ptr + 0x1A);
                                ptr += 0x1C;
                            } else if (pkind == 0x24000507) { /* Flat tex */
                                n0 = n1 = n2 = *(int16_t*)(ptr + 0x10);
                                v0 = *(int16_t*)(ptr + 0x12);
                                v1 = *(int16_t*)(ptr + 0x14);
                                v2 = *(int16_t*)(ptr + 0x16);
                                ptr += 0x18;
                            } else if (pkind == 0x30000406) { /* Smooth col */
                                n0 = *(int16_t*)(ptr + 0x08); v0 = *(int16_t*)(ptr + 0x0A);
                                n1 = *(int16_t*)(ptr + 0x0C); v1 = *(int16_t*)(ptr + 0x0E);
                                n2 = *(int16_t*)(ptr + 0x10); v2 = *(int16_t*)(ptr + 0x12);
                                ptr += 0x14;
                            } else { /* Flat col */
                                n0 = n1 = n2 = *(int16_t*)(ptr + 0x08);
                                v0 = *(int16_t*)(ptr + 0x0A);
                                v1 = *(int16_t*)(ptr + 0x0C);
                                v2 = *(int16_t*)(ptr + 0x0E);
                                ptr += 0x10;
                            }
                            
                            int vidx[3] = {v0, v1, v2};
                            int nidx[3] = {n0, n1, n2};
                            
                            int ok = 1;
                            for (int k = 0; k < 3; k++)
                                if (vidx[k] < 0 || vidx[k] >= (int)nVerts || nidx[k] < 0 || nidx[k] >= (int)nNorms) ok = 0;
                            if (page != 255.0f && (page < 0.0f || page > 63.0f)) {
                                page = 255.0f; r = 255; g = 0; b = 255; /* bad page: magenta, so we notice */
                            }
                            for (int k = 0; k < 3 && ok; k++) {
                                {
                                    TempVertex tv = {0};
                                    tv.pos[0] = vtable[vidx[k]].x * (4.0f/9.0f);
                                    tv.pos[1] = vtable[vidx[k]].y * (4.0f/9.0f);
                                    tv.pos[2] = vtable[vidx[k]].z * (4.0f/9.0f);
                                    tv.normal[0] = ntable[nidx[k]].x / 4096.0f;
                                    tv.normal[1] = ntable[nidx[k]].y / 4096.0f;
                                    tv.normal[2] = ntable[nidx[k]].z / 4096.0f;
                                    tv.uv[0] = u[k]; tv.uv[1] = v[k];
                                    tv.color[0] = r/255.0f; tv.color[1] = g/255.0f; tv.color[2] = b/255.0f;
                                    tv.page = page;
                                    tverts[v_idx++] = tv;
                                }
                            }
                        } else {
                            break; /* Unknown packet */
                        }
                    }
                    
                    if (models[id].verts) free(models[id].verts);
                    models[id].verts = tverts;
                    models[id].count = v_idx;
                    models[id].is_chrome = 0;
                }
                free(tmdData);
                /* Sprites and lights attached to the model (rnd_models.c: the name with .SPR). */
                {
                    char sprName[14], sprPath[256];
                    size_t sprSz = 0;
                    char *dot;
                    memcpy(sprName, name, sizeof(sprName));
                    dot = strchr(sprName, '.');
                    if (dot && dot - sprName < 9) { dot[1] = 'S'; dot[2] = 'P'; dot[3] = 'R'; }
                    snprintf(sprPath, sizeof(sprPath), "SPR\\%s", sprName);
                    if (models[id].spr) free(models[id].spr);
                    models[id].spr = res_load(sprPath, &sprSz);
                    models[id].nspr = models[id].spr ? (int)(sprSz / 20) : 0;
                }
            }
        } else if (kind == 1) {
            models[id].is_chrome = 1;
        }
    }
    free(data);
}

int load_models_mesh(const char *level_folder, const char *prefix, int y_flip, int show_hidden,
                     Vertex **vertices, size_t *vertex_count,
                     Placement **placements_out, size_t *placement_count) {
    ModelMesh models[1024] = {0};
    free(g_chrome_verts);
    g_chrome_verts = NULL;
    g_chrome_count = 0;
    free(g_glows);
    g_glows = NULL;
    g_glow_count = 0;
    g_emitter_count = 0;
    
    char dta_path[256];
    load_models_dta("TMD\\models.dta", models);
    snprintf(dta_path, sizeof(dta_path), "%s\\models.dta", level_folder);
    load_models_dta(dta_path, models);
    
    char obj_path[256];
    snprintf(obj_path, sizeof(obj_path), "%s\\%sobj.dta", level_folder, prefix);
    size_t objSz;
    uint8_t *objData = res_load(obj_path, &objSz);
    int16_t *objTypes = NULL;
    int numTypes = 0;
    if (objData) {
        numTypes = objSz / 0x44;
        objTypes = (int16_t*)malloc(numTypes * sizeof(int16_t));
        for (int i = 0; i < numTypes; i++) objTypes[i] = *(int16_t*)(objData + i * 0x44 + 2);
    }
    
    char obl_path[256];
    snprintf(obl_path, sizeof(obl_path), "%s\\%sobl.dta", level_folder, prefix);
    size_t oblSz;
    uint8_t *oblData = res_load(obl_path, &oblSz);
    if (!oblData) {
        if(objTypes) free(objTypes);
        return 0;
    }
    
    size_t numPlacements = oblSz / 0x48;
    Placement *places = (Placement*)malloc(numPlacements * sizeof(Placement));
    
    size_t max_v = 0;
    int drawn = 0;
    int missing[1024] = {0};
    
    for (size_t i = 0; i < numPlacements; i++) {
        uint8_t *rec = oblData + i * 0x48;
        places[i].pos[0] = *(float*)(rec + 0);
        places[i].pos[1] = *(float*)(rec + 4);
        places[i].pos[2] = *(float*)(rec + 8);
        places[i].angles[0] = *(uint16_t*)(rec + 0x1C);
        places[i].angles[1] = *(uint16_t*)(rec + 0x1E);
        places[i].angles[2] = *(uint16_t*)(rec + 0x20);
        places[i].typeIndex = *(int16_t*)(rec + 0x24);
        places[i].modelId = -1;
        places[i].isMissing = 1;
        
        places[i].recFlags = *(uint16_t*)(rec + 0x2C);
        places[i].typeId = 0; places[i].active = 0; places[i].typeFlags = 0; places[i].drawMode = 0;
        places[i].hidden = NULL;
        places[i].pages[0] = 0;
        places[i].vfirst = 0;
        places[i].vcount = 0;
        if (places[i].typeIndex >= 0 && places[i].typeIndex < numTypes) {
            const uint8_t *ty = objData + places[i].typeIndex * 0x44;
            places[i].typeId = *(int16_t*)(ty + 0x00);
            places[i].active = *(int16_t*)(ty + 0x04);
            places[i].typeFlags = *(uint16_t*)(ty + 0x12);
            places[i].drawMode = *(int16_t*)(ty + 0x26);
        }
        /* The game's rules (draw list 0x432010, object drawer 0x42EE60). */
        if (i < 16) places[i].hidden = "player slot (drawn elsewhere)";
        else if (places[i].active == 0) places[i].hidden = "type +4 is 0 (not in the draw list)";
        else if (!(places[i].recFlags & 2)) places[i].hidden = "placement flag 2 clear (invisible)";
        else if (places[i].typeId == 101) places[i].hidden = "type 101 (special drawer)";
        else if (places[i].drawMode == 3) places[i].hidden = "draw mode 3: light cone (drawn by the viewer with the glows)";
        else if (places[i].drawMode != 0) places[i].hidden = "draw mode not 0 (sprite or effect)";
        else if (places[i].typeFlags & 1) places[i].hidden = k_reasonTypeFlag;
        if (places[i].typeIndex >= 0 && places[i].typeIndex < numTypes) {
            places[i].modelId = objTypes[places[i].typeIndex];
            int mid = places[i].modelId;
            if (mid >= 0 && mid < 1024 && models[mid].verts) {
                /* the distinct texture pages of the model, for the P key */
                int seen[256] = {0}, len = 0;
                for (size_t v = 0; v < models[mid].count && len < 40; v += 3) {
                    int pg = (int)models[mid].verts[v].page & 0xFF;
                    if (!seen[pg]) { seen[pg] = 1; len += snprintf(places[i].pages + len, sizeof(places[i].pages) - len, "%d ", pg); }
                }
            }
            if (places[i].hidden && !show_hidden && mid >= 0 && mid < 1024 && models[mid].verts) {
                places[i].isMissing = 0; /* has a model, but the game doesn't draw it */
                continue;
            }
            if (mid >= 0 && mid < 1024 && models[mid].verts) {
                max_v += models[mid].count;
                places[i].isMissing = 0;
                drawn++;
            } else if (mid >= 0 && mid < 1024) {
                missing[mid] = 1;
            }
        }
    }
    
    printf("Models loaded: %d placements, %d drawn.\nMissing model IDs: ", (int)numPlacements, drawn);
    for (int i=0; i<1024; i++) if (missing[i]) printf("%d ", i);
    printf("\n");
    
    Vertex *out_v = (Vertex*)malloc(max_v * sizeof(Vertex));
    size_t out_idx = 0;
    
    float L[3] = {0.3f, 1.0f, 0.5f};
    float lenL = sqrtf(L[0]*L[0] + L[1]*L[1] + L[2]*L[2]);
    L[0]/=lenL; L[1]/=lenL; L[2]/=lenL;
    
    for (size_t i = 0; i < numPlacements; i++) {
        if (places[i].isMissing) continue;
        /* the game still draws the SPR sprites of objects whose type says "not a model" */
        int mesh = !(places[i].hidden && !show_hidden);
        if (!mesh && places[i].hidden != k_reasonTypeFlag) continue;
        int mid = places[i].modelId;
        ModelMesh *m = &models[mid];
        float amb[3], ambRaw[3];
        int lightMode;
        {
            /* 0x42EE60: light mode from the object's [0x18] (type +0x1E for draw mode 0):
               below 1 -> 3 (unlit, white). Ambient: flag 0x80 -> the terrain's baked colour / 2 +
               level ambient / 4 at its cell (0x40E3D0); flag 0x200 -> the placement's own colour
               (+0x2E/+0x30/+0x32); otherwise the level ambient (ext.dta +0x4C/+0x50/+0x54). */
            const uint8_t *rec = oblData + i * 0x48;
            const uint8_t *ty = objData + places[i].typeIndex * 0x44;
            int lmode = *(const int16_t *)(ty + 0x1E);
            unsigned fl = places[i].recFlags & 0xFFF7u;
            int a[3], k;
            lmode = lmode < 1 ? 3 : (lmode == 1 ? 0 : (lmode == 2 ? 1 : (lmode == 3 ? 2 : 3)));
            a[0] = g_levelAmbient[0]; a[1] = g_levelAmbient[1]; a[2] = g_levelAmbient[2];
            if (fl & 0x80) {
                float px0 = places[i].pos[0], pz0 = places[i].pos[2];
                if (px0 >= 0.0f && px0 < 131072.0f && pz0 >= 0.0f && pz0 < 131072.0f && g_bakedR) {
                    int cell = (((int)(pz0 + 0.5f) + 0x100) >> 9) * 256 + (((int)(px0 + 0.5f) + 0x100) >> 9);
                    if (cell >= 0 && cell < 65536) {
                        a[0] = (g_bakedR[cell] >> 1) + (g_levelAmbient[0] >> 2);
                        a[1] = (g_bakedG[cell] >> 1) + (g_levelAmbient[1] >> 2);
                        a[2] = (g_bakedB[cell] >> 1) + (g_levelAmbient[2] >> 2);
                    }
                }
            } else if (fl & 0x200) {
                a[0] = rec[0x2E]; a[1] = rec[0x30]; a[2] = rec[0x32];
            }
            for (k = 0; k < 3; k++) {
                if (lmode == 3) amb[k] = 1.0f;
                else amb[k] = (a[k] < 0 ? 0 : (a[k] > 255 ? 255 : a[k])) / 255.0f;
                ambRaw[k] = (float)a[k];
            }
            lightMode = lmode;
            (void)amb;
        }
        places[i].vfirst = out_idx;
        places[i].vcount = mesh ? m->count : 0;
        
        float ax = places[i].angles[0] * (2.0f * PI / 65536.0f);
        float ay = places[i].angles[1] * (2.0f * PI / 65536.0f);
        float az = places[i].angles[2] * (2.0f * PI / 65536.0f);
        
        float cx=cosf(ax), sx=sinf(ax);
        float cy=cosf(ay), sy=sinf(ay);
        float cz=cosf(az), sz=sinf(az);
        
        float Rx[3][3] = {{1,0,0}, {0,cx,sx}, {0,-sx,cx}};
        float Ry[3][3] = {{cy,0,-sy}, {0,1,0}, {sy,0,cy}};
        float Rz[3][3] = {{cz,sz,0}, {-sz,cz,0}, {0,0,1}};
        
        float tmp[3][3] = {0};
        for(int a=0;a<3;a++) for(int b=0;b<3;b++) for(int c=0;c<3;c++) tmp[a][b] += Rz[a][c]*Rx[c][b];
        float M[3][3] = {0};
        for(int a=0;a<3;a++) for(int b=0;b<3;b++) for(int c=0;c<3;c++) M[a][b] += tmp[a][c]*Ry[c][b];
        
        float px = places[i].pos[0], py = places[i].pos[1], pz = places[i].pos[2];
        float y_sign = y_flip ? 1.0f : -1.0f;
        
        for (size_t v = 0; mesh && v < m->count; v++) {
            TempVertex *tv = &m->verts[v];
            
            float lx = tv->pos[0]*M[0][0] + tv->pos[1]*M[1][0] + tv->pos[2]*M[2][0];
            float ly = tv->pos[0]*M[0][1] + tv->pos[1]*M[1][1] + tv->pos[2]*M[2][1];
            float lz = tv->pos[0]*M[0][2] + tv->pos[1]*M[1][2] + tv->pos[2]*M[2][2];
            
            float nx = tv->normal[0]*M[0][0] + tv->normal[1]*M[1][0] + tv->normal[2]*M[2][0];
            float ny = tv->normal[0]*M[0][1] + tv->normal[1]*M[1][1] + tv->normal[2]*M[2][1];
            float nz = tv->normal[0]*M[0][2] + tv->normal[1]*M[1][2] + tv->normal[2]*M[2][2];
            
            float wx = lx + px;
            float wy = ly + py;
            float wz = lz + pz;
            
            Vertex fv;
            float litColour[3] = { 1.0f, 1.0f, 1.0f };
            fv.pos[0] = wx;
            fv.pos[1] = wy * y_sign;
            fv.pos[2] = -wz;
            
            float view_nx = nx;
            float view_ny = ny * y_sign;
            float view_nz = -nz;
            
            float dot = view_nx*L[0] + view_ny*L[1] + view_nz*L[2];
            if(dot < 0.0f) dot = 0.0f;
            (void)dot;
            /* The game's model lighting (0x444FD8 / 0x444470): ambient plus nearby point lights
               (only shots, explosions and the like), clamped to 255; light mode 3 is unlit white. */
            fv.spec[0] = fv.spec[1] = fv.spec[2] = 0.0f;
            if (lightMode == 3) {
                fv.color[0] = tv->color[0];
                fv.color[1] = tv->color[1];
                fv.color[2] = tv->color[2];
            } else {
                /* ambient + the level's two directional lights (ext.dta; added each frame by the
                   frame render, 0x423710): contribution = -dot(normal, direction) x colour when
                   positive; the normal is turned by the object's angles (Z, X, Y), in game space. */
                float L3[3];
                int c, li;
                for (c = 0; c < 3; c++) L3[c] = ambRaw[c];
                for (li = 0; li < 2; li++) {
                    float dd = -(nx * g_dirLight[li].dir[0] + ny * g_dirLight[li].dir[1] + nz * g_dirLight[li].dir[2]);
                    if (dd > 0.0f)
                        for (c = 0; c < 3; c++) L3[c] += dd * g_dirLight[li].col[c];
                }
                for (c = 0; c < 3; c++) {
                    float lv = L3[c] < 0.0f ? 0.0f : L3[c];
                    float diff = lv > 255.0f ? 255.0f : lv;
                    float sp = 0.0f;
                    /* 0x444470: mode 0 clamps; mode 1 puts the excess (to 255) into the specular
                       colour; mode 2 only when the excess's low byte is 0xC0 or more (x4) */
                    if (lv >= 256.0f) {
                        int e = (int)lv - 256;
                        if (lv >= 512.0f) sp = 255.0f;
                        else if (lightMode == 1) sp = lv;
                        else if (lightMode == 2) sp = ((e & 0xFF) < 0xC0) ? 0.0f : (float)((e * 4) & 0xFF);
                        if (lightMode == 1 && lv < 512.0f) sp = lv - 256.0f;
                    }
                    if (lightMode == 0) sp = 0.0f;
                    fv.color[c] = tv->color[c] * diff / 255.0f;
                    fv.spec[c] = sp / 255.0f;
                    litColour[c] = diff / 255.0f;
                }
            }
            fv.uv[0] = tv->uv[0];
            fv.uv[1] = tv->uv[1];
            fv.page = tv->page;
            fv.flags = (m->is_chrome && tv->page != 255.0f) ? 1.0f : 0.0f;
            fv.uv2[0] = fv.uv2[1] = 0.0f;
            /* Objects whose type has flag 0x20 (type +0x12): every textured triangle on pages
               16..28 gets a second texture stage (bucket 0x148+, 0x456690): pcx\\chrome.pcx
               (texture 0x7F) at u = turned normal x, v = turned normal z, mirrored, MODULATE2X. */
            if ((places[i].typeFlags & 0x20) && tv->page >= 16.0f && tv->page <= 28.0f) {
                fv.flags = 6.0f;
                fv.uv2[0] = nx;
                fv.uv2[1] = nz;
            }
            
            out_v[out_idx++] = fv;
            /* Chrome (0x445B10/0x445D80): the same triangle again with the envmap (slot 15),
               u = the turned normal's x, v = its z (game space), the lit colour, additive. */
            if (mesh && m->is_chrome && tv->page != 255.0f) {
                Vertex cv = fv;
                if (g_chrome_count % 1024 == 0)
                    g_chrome_verts = (Vertex *)realloc(g_chrome_verts, (g_chrome_count + 1024) * sizeof(Vertex));
                cv.uv[0] = nx;
                cv.uv[1] = nz;
                cv.page = 15.0f;
                cv.color[0] = litColour[0]; cv.color[1] = litColour[1]; cv.color[2] = litColour[2];
                cv.spec[0] = cv.spec[1] = cv.spec[2] = 0.0f;
                cv.flags = 0.0f;
                g_chrome_verts[g_chrome_count++] = cv;
            }
        }

        /* Its SPR entries (0x453460): position rotated like the model, then the sprite drawer
           0x460FB0. Kind 0: sprite = +0xE; kind 1: through the table at 0x4A418C; kind 2: a
           particle emitter (0x4535D0), not drawn here. */
        for (int k = 0; k < m->nspr; k++) {
            const uint8_t *e = m->spr + k * 20;
            float sx = *(const float *)(e + 0), sy = *(const float *)(e + 4), sz = *(const float *)(e + 8);
            int16_t kind = *(const int16_t *)(e + 0xC), id = *(const int16_t *)(e + 0xE);
            int sprite = -1;
            if (kind == 0) sprite = id;
            else if (kind == 1 && id >= 0 && id < 256) sprite = g_spriteK1[id];
            else if (kind == 2) { g_emitter_count++; continue; }
            if (sprite <= 0 && kind == 1) continue; /* the game skips a zero entry */
            if (sprite < 0) continue;
            if (g_glow_count % 256 == 0)
                g_glows = (Glow *)realloc(g_glows, (g_glow_count + 256) * sizeof(Glow));
            {
                Glow *gw = &g_glows[g_glow_count++];
                float wx = sx*M[0][0] + sy*M[1][0] + sz*M[2][0] + px;
                float wy = sx*M[0][1] + sy*M[1][1] + sz*M[2][1] + py;
                float wz = sx*M[0][2] + sy*M[1][2] + sz*M[2][2] + pz;
                gw->pos[0] = wx;
                gw->pos[1] = wy * y_sign;
                gw->pos[2] = -wz;
                gw->sprite = sprite;
                gw->rgb[0] = e[0x10]; gw->rgb[1] = e[0x11]; gw->rgb[2] = e[0x12];
                gw->intensity = e[0x13];
                gw->placement = (int)i;
            }
        }
    }
    
    *vertices = out_v;
    *vertex_count = out_idx;
    *placements_out = places;
    *placement_count = numPlacements;
    
    if (objTypes) free(objTypes);
    if (objData) free(objData);

    /* Light cones: objects with draw mode 3 (0x462F20), e.g. the beams under street lamps.
       Two rings of n points (4, 8 or 16) in the XZ plane: radius r1/2 at the object, radius r2/2
       at y = length; turned by the object's angles (Z, X, Y) and moved to its position. Each side
       is a quad (A_i, B_i, B_i+1, A_i+1), colours (c1, c2, c2, c1), on page 30 with
       u 1/512..0.119, v 0.881..1.0, drawn additively without depth writes; plus sprite 0x110 at
       the object in white. */
    free(g_cone_verts);
    g_cone_verts = NULL;
    g_cone_vert_count = 0;
    for (size_t i = 0; i < numPlacements; i++) {
        const uint8_t *rec = oblData + i * 0x48;
        float len, r1, r2, c1[3], c2[3], pa[16][3], pb[16][3];
        int n, sidesCode, k, q;
        float ax, ay, az, cx, sx, cy, sy, cz, sz, y_sign = y_flip ? 1.0f : -1.0f;
        if (places[i].drawMode != 3 || places[i].hidden == NULL || strncmp(places[i].hidden, "draw mode 3", 11) != 0)
            continue;
        len = (float)*(const int16_t *)(rec + 0x36);
        r1 = (float)*(const int16_t *)(rec + 0x3A);
        r2 = (float)*(const int16_t *)(rec + 0x3C);
        sidesCode = *(const int16_t *)(rec + 0x38);
        n = sidesCode == 0 ? 4 : (sidesCode == 1 ? 8 : 16);
        c1[0] = rec[0x2E] / 255.0f; c1[1] = rec[0x30] / 255.0f; c1[2] = rec[0x32] / 255.0f;
        c2[0] = rec[0x3E] / 255.0f; c2[1] = rec[0x40] / 255.0f; c2[2] = rec[0x42] / 255.0f;
        ax = places[i].angles[0] * (2.0f * PI / 65536.0f);
        ay = places[i].angles[1] * (2.0f * PI / 65536.0f);
        az = places[i].angles[2] * (2.0f * PI / 65536.0f);
        cx = cosf(ax); sx = sinf(ax); cy = cosf(ay); sy = sinf(ay); cz = cosf(az); sz = sinf(az);
        for (k = 0; k < n; k++) {
            float t = (float)k * (2.0f * PI / (float)n);
            float ct = cosf(t), st = sinf(t);
            float ring[2][3];
            int r;
            /* (0, y, -r/2) turned about Y by t (vec_RotateY: x' = c x + s z, z' = c z - s x) */
            ring[0][0] = st * (-r1 * 0.5f); ring[0][1] = 0.0f; ring[0][2] = ct * (-r1 * 0.5f);
            ring[1][0] = st * (-r2 * 0.5f); ring[1][1] = len;  ring[1][2] = ct * (-r2 * 0.5f);
            for (r = 0; r < 2; r++) {
                float *p = ring[r], x, y, z;
                /* Z, then X, then Y (vec_RotateZ/X/Y), then the position */
                x = cz * p[0] - sz * p[1]; y = sz * p[0] + cz * p[1]; z = p[2];
                p[0] = x; p[1] = cx * y - sx * z; p[2] = sx * y + cx * z;
                x = cy * p[0] + sy * p[2]; z = cy * p[2] - sy * p[0];
                p[0] = x; p[2] = z;
                p[0] += places[i].pos[0]; p[1] += places[i].pos[1]; p[2] += places[i].pos[2];
                /* viewer space */
                p[1] *= y_sign; p[2] = -p[2];
            }
            memcpy(pa[k], ring[0], sizeof(pa[k]));
            memcpy(pb[k], ring[1], sizeof(pb[k]));
        }
        g_cone_verts = (Vertex *)realloc(g_cone_verts, (g_cone_vert_count + (size_t)n * 6) * sizeof(Vertex));
        for (k = 0; k < n; k++) {
            int k2 = (k + 1) % n;
            const float *qp[4] = { pa[k], pb[k], pb[k2], pa[k2] };
            const float *qc[4] = { c1, c2, c2, c1 };
            float qu[4] = { 1.0f / 512.0f, 1.0f / 512.0f, 0.119140625f, 0.119140625f };
            float qv[4] = { 0.880859375f, 1.0f, 1.0f, 0.880859375f };
            int order[6] = { 0, 1, 2, 0, 2, 3 };
            for (q = 0; q < 6; q++) {
                Vertex *o = &g_cone_verts[g_cone_vert_count++];
                int c = order[q];
                memcpy(o->pos, qp[c], sizeof(o->pos));
                o->uv[0] = qu[c]; o->uv[1] = qv[c];
                o->page = 30.0f;
                memcpy(o->color, qc[c], sizeof(o->color));
                o->flags = 0.0f;
            }
        }
        /* the white glow at the lamp */
        if (g_glow_count % 256 == 0)
            g_glows = (Glow *)realloc(g_glows, (g_glow_count + 256) * sizeof(Glow));
        {
            Glow *gw = &g_glows[g_glow_count++];
            gw->pos[0] = places[i].pos[0];
            gw->pos[1] = places[i].pos[1] * y_sign;
            gw->pos[2] = -places[i].pos[2];
            gw->sprite = 0x110;
            gw->rgb[0] = gw->rgb[1] = gw->rgb[2] = 255.0f;
            gw->intensity = 255.0f;
            gw->placement = (int)i;
        }
    }
    printf("Light cones: %d triangles\n", (int)(g_cone_vert_count / 3));
    free(oblData);
    for (int i=0; i<1024; i++) { if(models[i].verts) free(models[i].verts); if (models[i].spr) free(models[i].spr); }
    printf("Model lights/glows: %d drawn, %d particle emitters not drawn\n", (int)g_glow_count, g_emitter_count);
    
    return 1;
}