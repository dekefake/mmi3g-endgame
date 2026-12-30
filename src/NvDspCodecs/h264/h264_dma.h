#ifndef H264_DMA_H
#define H264_DMA_H

#include "h264_decoder.h"

typedef struct {
    void *handle;
    int queue_id;
} IDMA2_ChannelRec;

typedef struct {
    int xType;
    int elemType;
    int numFrames;
    int srcElementIndex;
    int dstElementIndex;
    int srcFrameIndex;
    int dstFrameIndex;
} IDMA2_Params;

typedef struct {
    int size;
    int count;
    int unknown_8[32];
    int unknown_88[32];
    int unknown_108[32];
} CodecBufferInfo;

typedef struct {
    void *fxns;
    void *unknown_4;
    H264Decoder *decoder;
} DecoderHandle;

typedef struct {
    const void *implementation_id;
    void (*activate)(void);
    int (*alloc)(void);
    int (*control)(void);
    void (*deactivate)(void);
    int (*free)(void);
    int (*init)(void);
    void (*moved)(void);
    int (*num_alloc)(void);
    void (*version)(char *text);
} BufapiFunctions;

void decoder_dma_configure(void *handle, IDMA2_Params *params);
void decoder_dma_start(void *handle, const void *source, void *target, unsigned words);
void decoder_dma_wait(void *handle);
void fn_807d9a00(void *handle, unsigned short frames);
void fn_807d9a20(void *handle, short source_index);
void fn_807d9a60(void *handle, short target_index);

extern BufapiFunctions h264bp_bufapi_fxns;
int fn_808f87d0(DecoderHandle *handle, void *memory, void *params);

#endif
