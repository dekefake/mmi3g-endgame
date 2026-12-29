#ifndef MAIN_CODEC_DMA_H
#define MAIN_CODEC_DMA_H

typedef struct {
    void *handle;
    int queue;
} IDMA2_ChannelRec;

typedef struct {
    void *implementationId;
    void (*dmaChangeChannels)(void *handle, IDMA2_ChannelRec *channels);
    int (*dmaGetChannelCnt)(void);
    int (*dmaGetChannels)(void *handle, IDMA2_ChannelRec *channels);
    int (*dmaInit)(void *handle, IDMA2_ChannelRec *channels);
} IDMA2_Fxns;

typedef struct {
    void *functions[11];
    void (*get_dma_requirements)();
} DmaCodecFunctions;

typedef struct {
    DmaCodecFunctions *functions;
} DmaCodec;

typedef struct {
    IDMA2_ChannelRec *records;
    unsigned unknown_4[2];
} DmaChannels;

enum { CACHE_OP_INV, CACHE_OP_WB, CACHE_OP_WBINV, CACHE_OP_INV_ALL_3, CACHE_OP_INV_ALL_4, CACHE_OP_INV_ALL_5 };

extern void codec_cache_op(unsigned *address, unsigned size, unsigned operation, unsigned wait);
extern void dman_grant_channels(IDMA2_Fxns *functions, DmaCodec *codec, DmaChannels *channels);
extern void dman_grant_channels_wmv(IDMA2_Fxns *functions, DmaCodec *codec, DmaChannels *channels);
extern void dman_release_channels(IDMA2_Fxns *functions, DmaCodec *codec, DmaChannels *channels);

#endif
