#ifndef LAYERMANAGER_H
#define LAYERMANAGER_H

#include <pthread.h>

#include "gf.h"
#include "intmap.h"

typedef enum {
    CHIP_UNKNOWN = 0,
    CHIP_CARMINE = 1,
    CHIP_CORAL = 2,
    CHIP_FPGA = 3,
    CHIP_EMP = 4,
    CHIP_WINSIM = 5,
    CHIP_VMWARE = 6,
    CHIP_ATLAS = 7,
    CHIP_CARMINE16 = 8,
    CHIP_CARMINE24 = 9,
    CHIP_FPGA16 = 10
} Chip;

enum {
    DISPLAYABLE_VIDEO = 1,
    DISPLAYABLE_TRANSPARENT = 2,
    DISPLAYABLE_OPENGL = 4,
    DISPLAYABLE_SYNC_BUFFERS = 8,
    DISPLAYABLE_PREMULTIPLIED = 16,
    DISPLAYABLE_SYNC_UPDATES = 32
};

enum {
    BUFFER_FREE = 0,
    BUFFER_QUEUED = 3,
    BUFFER_OUTDATED = 4
};

#define NEXT_BUFFER(layer) (((layer)->current + 1) % 3)

#define LAYER_SURFACE(layer, index) \
    ((index) == 0 ? (layer)->surface0 : (index) == 1 ? (layer)->surface1 : (layer)->surface2)

#define LAYER_ALPHA_SURFACE(layer, index) \
    ((index) == 0 ? (layer)->alphaSurface0 : (index) == 1 ? (layer)->alphaSurface1 : (layer)->alphaSurface2)

typedef struct ListNode {
    void *data;
    struct ListNode *next;
} ListNode;

typedef struct {
    int x;
    int y;
    int w;
    int h;
} Region;

typedef struct {
    unsigned mode;
    gf_color_t color0;
    gf_color_t color1;
} ChromaKey;

typedef struct Layer Layer;

typedef struct {
    int index;
    gf_display_t display;
    gf_display_info_t info;
    int attached;
    Layer *layers;
    int state;
    int *displayables;
    int displayableCount;
    int maxLayers;
    int firstLayer;
    int order[16];
    int terminated;
    int changed;
} Display;

struct Layer {
    int index;
    gf_layer_t layer;
    Display *display;
    gf_surface_t surface0;
    gf_surface_t surface1;
    gf_surface_t surface2;
    int current;
    int states[3];
    gf_surface_t alphaSurface0;
    gf_surface_t alphaSurface1;
    gf_surface_t alphaSurface2;
    int enabled;
    int attached;
    ListNode *displayables;
    int displayableCount;
    int merged;
    int transparent;
    int format;
    int x1;
    int y1;
    int x2;
    int y2;
    int overlapping;
    int video;
    int opacity;
    gf_surface_t oldSurfaces[3];
    gf_surface_t oldAlphaSurfaces[3];
    int hasOldSurfaces;
};

typedef struct {
    Display *display;
    int x;
    int y;
    int opacity;
} DisplaySettings;

typedef struct {
    int cid;
    int w;
    int h;
    int flags;
    gf_surface_t surface0;
    gf_surface_t surface1;
    int current;
    gf_surface_t alphaSurface0;
    gf_surface_t alphaSurface1;
    int valid;
    ListNode *layers;
    int videoSource;
    int buffers;
    int currentBuffer;
    int uids[3];
    ListNode *settings;
    Region source;
    char *shown;
    char *updated;
    Region damage[3];
    gf_surface_t lastSurface;
    int copied;
    ChromaKey chroma;
} Displayable;

extern gf_dev_t device;
extern Chip chip;
extern Display *displays;
extern int pendingUpdates;
extern pthread_cond_t updateCondition;
extern int updateState;
extern pthread_mutex_t updateMutex;
extern int updatePriority;
extern gf_format_t pixelFormat;
extern ListNode *displayables;
extern int verbose;
extern int zone;
extern int maxDisplays;
extern int mergeDisabled;
extern int dummySplash;
extern int backgroundDisabled;
extern int firstLayers[8];
extern int empOption;
extern int splashRemoved;
extern int backgroundCleared;
extern IntMap *videoSources;
extern gf_surface_t dummySurface;
extern gf_dev_info_t deviceInfo;

gf_dev_t getDevice(void);
int getNumberOfDisplays(void);
int getNextUid(Displayable *displayable);
Display *getDisplay(unsigned index);
int hasDisplaySize(int index, int w, int h);
void clearDisplay(int index);
int useSecondLayerSet(Display *display);
Layer *getLayer(Display *display, unsigned index);
DisplaySettings *findSettings(Displayable *displayable, Display *display);
int needsBlending(Layer *layer);
Displayable *findDisplayable(int cid);
int isNextTransparent(int *cids, unsigned count, unsigned first);
int hasTransparent(int *cids, unsigned count, unsigned first);
int hasVideo(int *cids, unsigned count, unsigned first);
int isVideoLayerMoved(int index);
int getLayerPosition(Layer *layer);
int getVideoLayerPosition(int index);
int findInt(int *values, int count, int value);
int terminateList(int *values, int count);
void freeAlphaSurface(Layer *layer);
int prepareNextBuffer(Layer *layer);
void clearDisplayableAlphaSurface(Displayable *displayable);
void createDummySurface(void);
void makeDisplayableAlphaSurfaces(Displayable *displayable);
void clearLayerAlphaSurface(Layer *layer);
void clearLayerSurface(Layer *layer);
void makeLayerAlphaSurface(Layer *layer);
void makeLayerSurface(Layer *layer, int w, int h);
int isNextBufferFree(Layer *layer, int buffer);
int calculateBounds(Layer *layer, int *x1, int *y1, int *x2, int *y2);
void mergeDisplayable(Layer *layer, Displayable *displayable, int x, int y, int index);
void insertDisplayable(int index, int position, Displayable *displayable);
void assignSurfaces(int index);
void flipBackground(int terminated, int index);
void assignLayers(int *cids, unsigned count, int index);
void freeDummySurface(void);
void setChip(Chip type);
void setVideoSource(int cid, int source);
int initGF(void);
void triggerUpdate(void);
void updateLayer(Layer *layer, int trigger);
void updateDisplay(int index);
void showDisplayable(Displayable *displayable);
int initDisplayable(Displayable *displayable);
int addDisplayable(int cid, int w, int h, int flags);
void removeDisplayable(int cid, int noCache);
void terminateGF(void);
void resizeDisplayable(int cid, int w, int h);
void swapBuffers(Displayable *displayable);
void flushDisplayable(int cid);
void flushDisplayableRegion(int cid, int x, int y, int w, int h);
int getVirtualFrameBufferId(int cid, int *alphaSid, int *uid);
void createDummySplash(int index);
void showDisplayables(int *cids, unsigned count, int index);
void mergeAll(int index);
void separateLayers(int index);
void setDisplayableOpacity(int cid, unsigned opacity, int index);
void setDisplayableChroma(int cid, unsigned mode, gf_color_t color0, gf_color_t color1);
int setDisplayRefresh(int refresh, int index);
void setDisplayableDestinationViewport(int cid, int x, int y, int w, int h, int index);
void setDisplayableSourceViewport(int cid, int x, int y, int w, int h);
void getDisplayableSize(int cid, int *w, int *h);
int appendString(char *buffer, const char *text, unsigned size);
void dumpAll(char *buffer, int size);

void setEmpOption(int option);
void setAlwaysCache(int enable);
void setDumpOnAllocate(int enable);
void snapshotDisplay(unsigned index, const char *filename);
void snapshotDisplayable(int cid, const char *filename);
void snapshotAlpha(int cid, const char *filename);
void setFirstLayer(unsigned display, int layer);
void setBackgroundDisabled(int disabled);
void setDummySplash(int mode);
void setMergeDisabled(int disabled);
void setMaxDisplays(int count);
void setUpdatePriority(int priority);
void setZone(int number);
void setVerbose(int level);
int setDisplayableUpdateReady(int cid, int value);
int getDisplayableSyncState(int cid);

ListNode *listPrepend(ListNode **list, void *data);
void listRemove(ListNode **list, void *data);

#endif
