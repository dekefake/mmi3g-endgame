#ifndef H264_CONCEAL_H
#define H264_CONCEAL_H

#include "h264_buffer_manager.h"
#include "h264_dma.h"
#include "h264_mb.h"

enum {
    CONCEAL_RECORD = 36
};

enum { CONCEAL_GET_SIZES = 1, CONCEAL_ASSIGN = 2 };

typedef struct {
    unsigned char *cb[2];
    unsigned char *cr[2];
    unsigned char *unknown_20[2];
    unsigned char *unknown_28[2];
    unsigned char *unknown_30[2];
    unsigned char *unknown_38[2];
    unsigned char *unknown_40[2];
    void (*start_dma)(void *handle);
} ConcealWork;

typedef struct ConcealBuffers {
    unsigned char unknown_0[8];
    unsigned char *luma[2];
    ConcealWork work;
} ConcealBuffers;

int h264bp_layout_conceal_buffers(MemoryRecord *records, unsigned char *base, ConcealBuffers *buffers, int mode);
void h264bp_conceal_frame(unsigned width, unsigned height, const unsigned short *slice_map, FrameState *frame,
                          BlockMotion *motion, void *unknown_218, int *frame_luma_counts, PictureBuffer *reference,
                          unsigned char num_references, H264Decoder *decoder);

#endif
