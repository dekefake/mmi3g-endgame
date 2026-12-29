#ifndef WMV_DECODER_H
#define WMV_DECODER_H

#include "../wrappers/ti_xdm.h"

#define WMV_DMA_WIDTHS 3
#define WMV_DMA_MODES 4
#define WMV_DMA_CHANNELS (WMV_DMA_WIDTHS * WMV_DMA_MODES)

#define WMV_DMA_NONE 0xffff0010
#define WMV_DMA_ALL 0xffffffff

typedef struct {
    int size;
    int alignment;
    int space;
    int attrs;
    void *base;
} IALG_MemRec;

typedef struct {
    void *handle;
    int queue_id;
} IDMA2_ChannelRec;

typedef struct {
    IDMA2_ChannelRec channel;
    int unknown_8;
} WmvDmaChannel;

typedef struct {
    int size;
    int count;
    int unknown_8[WMV_DMA_CHANNELS];
    int unknown_56[WMV_DMA_CHANNELS];
    int unknown_104[WMV_DMA_CHANNELS];
} WmvDmaInfo;

typedef struct {
    int size;
    int maxHeight;
    int maxWidth;
    int maxFrameRate;
    int maxBitRate;
    int dataEndianness;
    int forceChromaFormat;
} WmvParams;

typedef struct {
    int size;
    int decodeHeader;
    int unknown_8;
    int displayWidth;
    int skipMode;
} WmvDynamicParams;

typedef struct {
    int size;
    int extendedError;
    int outputHeight;
    int outputWidth;
    int frameRate;
    int bitRate;
    int contentType;
    int outputChromaFormat;
    XDM_AlgBufInfo bufInfo;
} WmvStatus;

typedef struct {
    int size;
    int max_width;
    int max_height;
    int unknown_12;
} WmvCoreParams;

struct WmvCore;

typedef struct {
    void *implementationId;
    void (*algActivate)(struct WmvCore *core);
    int (*algAlloc)(const WmvCoreParams *params, void **parent_functions, IALG_MemRec *records);
    int (*algControl)(struct WmvCore *core, int command, void *status);
    void (*algDeactivate)(struct WmvCore *core);
    int (*algFree)(struct WmvCore *core, IALG_MemRec *records);
    int (*algInit)(struct WmvCore *core, const IALG_MemRec *records, void *parent, const WmvCoreParams *params);
    void (*algMoved)(void);
    int (*algNumAlloc)(void);
    int (*decode)();
} WmvCoreFunctions;

typedef struct WmvCore {
    WmvCoreFunctions *functions;
} WmvCore;

typedef struct {
    void *functions;
    WmvCore *core;
    WmvParams params;
    WmvDynamicParams dynamic;
    WmvStatus status;
    WmvCoreParams core_params;
    int unknown_240[102];
    IALG_MemRec *records;
    int record_count;
    WmvDmaChannel channels[WMV_DMA_WIDTHS][WMV_DMA_MODES];
    int unknown_800[4];
} WmvDecoder;

extern near WmvDmaChannel (*wmv_dma_channels)[WMV_DMA_MODES];

extern void *memcpy(void *to, const void *from, unsigned size);

extern void decoder_dma_wait(void *channel);

extern far void wmv_dma_wait(void *channel);

#endif
