#ifndef SURFACECACHE_H
#define SURFACECACHE_H

#include "gf.h"

#define CACHE_ENTRIES 64

typedef enum {
    CACHE_NORMAL = 0,
    CACHE_LIMIT_BY_MEMORY = 1,
    CACHE_LIMIT_BY_ENTRY = 2
} CacheMode;

typedef struct {
    int used;
    int layers;
    gf_surface_t surface;
    int w;
    int h;
    gf_format_t format;
    unsigned flags;
} CacheEntry;

extern gf_context_t gfContext;
extern int dumpOnAllocate;
extern int alwaysCache;

void dumpStatus(char *buffer, int size);

void cacheReset(void);
int cacheGetUsedMemory(void);
int cacheGetCachedMemory(void);
void waitBeforeFree(gf_surface_t surface);
void cacheFlush(void);
void cacheInit(CacheMode mode, int limit);
int cacheCreateSurface(gf_surface_t *surface, gf_dev_t device, gf_layer_t *layer, int layers, int w, int h,
                       gf_format_t format, unsigned flags);
int surfaceCreate(gf_surface_t *surface, gf_dev_t device, int w, int h, gf_format_t format,
                  const gf_palette_t *palette, unsigned flags);
int surfaceCreateLayer(gf_surface_t *surface, gf_layer_t *layer, int layers, unsigned hint, int w, int h,
                       gf_format_t format, const gf_palette_t *palette, unsigned flags);
void surfaceFree(gf_surface_t surface, int layers, int noCache);

#define freeLayerSurface(surface, noCache)                                                          \
    do {                                                                                            \
        if (chip == CHIP_VMWARE || chip == CHIP_ATLAS || chip == CHIP_FPGA || chip == CHIP_FPGA16) \
            surfaceFree(surface, 1, noCache);                                                       \
        else                                                                                        \
            surfaceFree(surface, 1, noCache);                                                       \
    } while (0)

#endif
