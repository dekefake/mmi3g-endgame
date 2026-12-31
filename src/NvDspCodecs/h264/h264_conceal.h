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
    int fetched_bytes;
    int fetched_count;
    unsigned char *luma[2];
    ConcealWork work;
} ConcealBuffers;

typedef struct {
    unsigned char *luma;
    unsigned char *chroma;
    unsigned char luma_stride;
    unsigned char width;
    unsigned char height;
    unsigned char chroma_stride;
    unsigned char chroma_width;
    unsigned char chroma_rows;
    unsigned char unknown_e[2];
} ConcealBlock;

typedef struct {
    unsigned char counts[24];
} MbCounts;

int h264bp_layout_conceal_buffers(MemoryRecord *records, unsigned char *base, ConcealBuffers *buffers, int mode);
void h264bp_conceal_frame(unsigned width, unsigned height, const unsigned short *slice_map, FrameState *frame,
                          BlockMotion *motion, void *unknown_218, int *frame_luma_counts, PictureBuffer *reference,
                          unsigned char num_references, H264Decoder *decoder);

void fn_809227c0(int index, unsigned short column, unsigned short row, unsigned columns, unsigned short rows, MbCounts *counts,
                 FrameState *frame, int width, ConcealBuffers *area, void *dma);
void fn_80922a20(int index, unsigned short column, unsigned short row, int columns, unsigned short rows, const MbCounts *counts,
                 int *frame_luma_counts, const FrameState *frame, int width, ConcealBuffers *area, void *dma);
void fn_809231ac(int index, unsigned short column, unsigned short row, int columns, int rows, const BlockMotion *source, int width,
                 BlockMotion *target, ConcealBuffers *area, void *dma);
void fn_809232b8(int index, unsigned short column, unsigned short row, unsigned short columns, unsigned short rows, unsigned width, int height, const unsigned short *slice_map,
                 PictureBuffer *reference, unsigned char num_references, ConcealBuffers *area, void **dma);
void fn_80923568(int index, unsigned short column, unsigned short row, unsigned short columns, unsigned short rows, unsigned width, unsigned height, const unsigned short *slice_map,
                 ConcealBuffers *area, void **dma);
void h264bp_conceal_motion(int column, int row, int mb_x, int mb_y, const unsigned short *slice_map, unsigned short map_stride,
                           BlockMotion *out, const BlockMotion *motion, int width);
void h264bp_copy_rows(const unsigned char *source, unsigned char *target, int rows, unsigned columns, int source_stride,
                      int target_stride);

#endif
