#include "bdf.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct {
    uint32_t nameOffs;
    uint32_t offset;
    uint32_t size;
} BdfEntry;

static BdfEntry *g_entries = NULL;
static char *g_namePool = NULL;
static uint32_t g_count = 0;
static FILE *g_bdfFile = NULL;
static char g_gameFolder[1024];

int bdf_open(const char *gameFolder) {
    strncpy(g_gameFolder, gameFolder, sizeof(g_gameFolder) - 1);
    g_gameFolder[sizeof(g_gameFolder) - 1] = '\0';
    
    char dtaPath[1024];
    snprintf(dtaPath, sizeof(dtaPath), "%s/bdf/master.dta", gameFolder);
    FILE *fdta = fopen(dtaPath, "rb");
    if (!fdta) {
        snprintf(dtaPath, sizeof(dtaPath), "%s/master.dta", gameFolder);
        fdta = fopen(dtaPath, "rb");
        if (!fdta) return 0; /* Not strictly an error if we rely on loose files, but for now we expect it */
    }
    
    uint32_t header[3];
    if (fread(header, sizeof(uint32_t), 3, fdta) != 3) { fclose(fdta); return 0; }
    
    g_count = header[1];
    uint32_t poolSize = header[2];
    
    uint32_t *nameOffs = (uint32_t*)malloc(g_count * sizeof(uint32_t));
    uint32_t *offsets = (uint32_t*)malloc(g_count * sizeof(uint32_t));
    uint32_t *sizes = (uint32_t*)malloc(g_count * sizeof(uint32_t));
    g_namePool = (char*)malloc(poolSize);
    g_entries = (BdfEntry*)malloc(g_count * sizeof(BdfEntry));
    
    if (!nameOffs || !offsets || !sizes || !g_namePool || !g_entries) {
        free(nameOffs); free(offsets); free(sizes); free(g_namePool); free(g_entries);
        fclose(fdta);
        return 0;
    }
    
    fread(nameOffs, sizeof(uint32_t), g_count, fdta);
    fread(offsets, sizeof(uint32_t), g_count, fdta);
    fread(sizes, sizeof(uint32_t), g_count, fdta);
    fread(g_namePool, 1, poolSize, fdta);
    fclose(fdta);
    
    for (uint32_t i = 0; i < g_count; i++) {
        g_entries[i].nameOffs = nameOffs[i];
        g_entries[i].offset = offsets[i];
        g_entries[i].size = sizes[i];
    }
    
    free(nameOffs); free(offsets); free(sizes);
    
    char bdfPath[1024];
    snprintf(bdfPath, sizeof(bdfPath), "%s/master.bdf", gameFolder);
    g_bdfFile = fopen(bdfPath, "rb");
    if (!g_bdfFile) {
        snprintf(bdfPath, sizeof(bdfPath), "%s/bdf/master.bdf", gameFolder);
        g_bdfFile = fopen(bdfPath, "rb");
    }
    
    return 1;
}

static FILE* open_file_case_insensitive_full(const char* fullpath) {
    FILE* f = fopen(fullpath, "rb");
    if (f) return f;
    
    char lower_path[1024], upper_path[1024];
    strncpy(lower_path, fullpath, 1023); lower_path[1023] = '\0';
    strncpy(upper_path, fullpath, 1023); upper_path[1023] = '\0';
    
    for (int i = 0; lower_path[i]; i++) {
        lower_path[i] = tolower(lower_path[i]);
        upper_path[i] = toupper(upper_path[i]);
    }
    
    f = fopen(lower_path, "rb");
    if (f) return f;
    
    return fopen(upper_path, "rb");
}

uint8_t *res_load(const char *name, size_t *size) {
    char searchName[256];
    strncpy(searchName, name, 255); searchName[255] = '\0';
    
    for (int i = 0; searchName[i]; i++) {
        searchName[i] = toupper(searchName[i]);
        if (searchName[i] == '/') searchName[i] = '\\';
    }
    
    if (g_bdfFile && g_entries && g_namePool) {
        for (uint32_t i = 0; i < g_count; i++) {
            if (strcmp(g_namePool + g_entries[i].nameOffs, searchName) == 0) {
                uint8_t *buf = (uint8_t*)malloc(g_entries[i].size);
                if (!buf) return NULL;
                fseek(g_bdfFile, g_entries[i].offset, SEEK_SET);
                fread(buf, 1, g_entries[i].size, g_bdfFile);
                if (size) *size = g_entries[i].size;
                return buf;
            }
        }
    }
    
    /* Fallback to loose files */
    char fullpath[1024];
    snprintf(fullpath, sizeof(fullpath), "%s/%s", g_gameFolder, name);
    FILE *f = open_file_case_insensitive_full(fullpath);
    if (!f) return NULL;
    
    fseek(f, 0, SEEK_END);
    long fsize = ftell(f);
    fseek(f, 0, SEEK_SET);
    
    uint8_t *buf = (uint8_t*)malloc(fsize);
    if (!buf) { fclose(f); return NULL; }
    
    fread(buf, 1, fsize, f);
    fclose(f);
    
    if (size) *size = (size_t)fsize;
    return buf;
}

void bdf_close(void) {
    if (g_entries) { free(g_entries); g_entries = NULL; }
    if (g_namePool) { free(g_namePool); g_namePool = NULL; }
    if (g_bdfFile) { fclose(g_bdfFile); g_bdfFile = NULL; }
    g_count = 0;
}