#ifndef H264_DMA_H
#define H264_DMA_H

#include "h264_decoder.h"

typedef struct {
    void *handle;
    int queue_id;
} IDMA2_ChannelRec;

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

extern BufapiFunctions h264bp_bufapi_fxns;
int fn_808f87d0(DecoderHandle *handle, void *memory, void *params);

#endif
