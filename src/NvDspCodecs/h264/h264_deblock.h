#ifndef H264_DEBLOCK_H
#define H264_DEBLOCK_H

#include "h264_decoder.h"

typedef struct {
    unsigned char *src_y;
    unsigned char *src_cb;
    unsigned char *src_cr;
    unsigned char *dst_y;
    unsigned char *dst_cb;
    unsigned char *dst_cr;
    int luma_step[2];
    int chroma_step[2];
    unsigned short luma_stride;
    unsigned short chroma_stride;
    unsigned short luma_edge_stride[2];
    unsigned short chroma_edge_stride[2];
    unsigned char unknown_34[8];
    unsigned *edge_y[2];
    unsigned *edge_cb[2];
    unsigned *edge_cr[2];
    unsigned char unknown_54[2];
    unsigned char rows[2];
#ifdef H264_MAIN
    unsigned char unknown_58[4];
#endif
    unsigned char *motion;
    unsigned char *ref;
    unsigned short motion_step[3];
#ifndef H264_MAIN
    unsigned short ref_step[2];
#endif
    unsigned short ref_bytes[2];
    unsigned short motion_bytes[3];
#ifndef H264_MAIN
    unsigned char unknown_74[16];
    unsigned char mb_lines[2];
    unsigned char *mb;
    unsigned char *nonzero;
    unsigned short mb_step[2];
    unsigned short mb_bytes[2];
#endif
} DeblockDma;

typedef struct {
    unsigned char unknown_0[8];
    unsigned short last_mb_y;
    unsigned char unknown_a[30];
    unsigned char *src_y;
    unsigned char *src_cb;
    unsigned char *src_cr;
#ifdef H264_MAIN
    unsigned char unknown_34[36];
    unsigned short margin_lines;
    unsigned short luma_margin;
    unsigned short chroma_margin;
    unsigned char unknown_5e[12];
    unsigned short width_in_mbs;
    unsigned char unknown_6c[7];
#else
    unsigned char unknown_34[48];
    unsigned short width_in_mbs;
    unsigned char unknown_66[5];
#endif
    unsigned char slot;
    void *channel;
    unsigned char unknown_70[8];
    unsigned char *work_y[3];
    unsigned char *work_cb[3];
    unsigned char *work_cr[3];
#ifdef H264_MAIN
    unsigned char rows[2];
    unsigned char unknown_a6[2];
    int luma_step[2];
    int chroma_step[2];
    unsigned short luma_edge_stride[2];
    unsigned short chroma_edge_stride[2];
#endif
} ReferenceWindow;

typedef struct {
    unsigned short luma_width;
    unsigned short chroma_width;
    unsigned short luma_lines;
    unsigned short chroma_lines;
    unsigned char unknown_8;
    unsigned char unknown_9;
    unsigned char unknown_a;
    unsigned char unknown_b;
    unsigned char unknown_c[2];
    unsigned short luma_offset;
    unsigned short chroma_offset;
    unsigned short luma_bytes;
    unsigned short chroma_bytes;
    unsigned char unknown_16[2];
    unsigned char first;
    unsigned char last;
} DeblockRow;

void H264(deblock_put_edge)(DeblockDma *dma, H264Decoder *decoder, int side, int mode, int field);
void H264(deblock_fetch_row)(DeblockDma *dma, H264Decoder *decoder, signed char side, signed char mode2, signed char mode,
                             signed char field);
void H264(deblock_fetch_edge)(DeblockDma *dma, H264Decoder *decoder, signed char side, signed char mode, signed char field,
                              ReferenceWindow *window);
void H264(deblock_set_row)(DeblockRow *row, ReferenceWindow *window, int mb_count, unsigned short mb_y);

#endif
