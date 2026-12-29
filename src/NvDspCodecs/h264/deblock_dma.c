#include "h264_deblock.h"

void fn_807d9a00(void *channel, unsigned short lines);
void fn_807d9a20(void *channel, short index);
void fn_807d9a60(void *channel, short index);
void decoder_dma_start(void *channel, void *from, void *to, unsigned count);

void H264(deblock_put_edge)(DeblockDma *dma, H264Decoder *decoder, int side, int mode, int field)
{
    void *src_y = decoder->top_y[side];
    unsigned char rows = dma->rows[1 - field];
    void *channel = decoder->dma[0];
    unsigned short chroma_stride = dma->chroma_stride;
    unsigned short luma_stride = dma->luma_stride;
    unsigned short edge_stride = dma->luma_edge_stride[mode];
    unsigned short chroma_edge_stride = dma->chroma_edge_stride[mode];
    unsigned char *dst_y = dma->dst_y;
    unsigned char *dst_cb = dma->dst_cb;
    unsigned char *dst_cr = dma->dst_cr;
    void *src_cb = decoder->top_cb[side];
    void *src_cr = decoder->top_cr[side];

    fn_807d9a00(channel, rows);
    fn_807d9a20(channel, luma_stride - edge_stride);
    decoder_dma_start(channel, src_y, dst_y, edge_stride >> 2);
    fn_807d9a00(channel, rows >> 1);
    fn_807d9a20(channel, chroma_stride - chroma_edge_stride);
    decoder_dma_start(channel, src_cb, dst_cb, chroma_edge_stride >> 2);
    decoder_dma_start(channel, src_cr, dst_cr, chroma_edge_stride >> 2);
}

void H264(deblock_fetch_row)(DeblockDma *dma, H264Decoder *decoder, signed char side, signed char mode2, signed char mode,
                             signed char field)
{
    void *dst_y, *dst_cb, *dst_cr, *to, *channel;
    unsigned char *src_y, *src_cb, *src_cr, *from;
    unsigned short luma_stride, chroma_stride, edge_stride, chroma_edge_stride;
    unsigned char rows;
    unsigned char kind;
#ifndef H264_MAIN
    unsigned char lines;
#endif
    unsigned short size;
    int step;

    rows = dma->rows[field];
    chroma_stride = dma->chroma_stride;
    dst_y = decoder->top_y[side];
    src_cr = dma->src_cr;
    src_y = dma->src_y;
    dma->src_y += dma->luma_step[mode];
    channel = decoder->dma[1];
    luma_stride = dma->luma_stride;
    src_cb = dma->src_cb;
    dma->src_cb += dma->chroma_step[mode];
    dst_cb = decoder->top_cb[side];
    dma->src_cr += dma->chroma_step[mode];
    dst_cr = decoder->top_cr[side];
    edge_stride = dma->luma_edge_stride[mode];
    chroma_edge_stride = dma->chroma_edge_stride[mode];

    fn_807d9a00(channel, rows);
    fn_807d9a60(channel, luma_stride - edge_stride);
    decoder_dma_start(channel, src_y, dst_y, edge_stride >> 2);
    fn_807d9a00(channel, rows >> 1);
    fn_807d9a60(channel, chroma_stride - chroma_edge_stride);
    decoder_dma_start(channel, src_cb, dst_cb, chroma_edge_stride >> 2);
    decoder_dma_start(channel, src_cr, dst_cr, chroma_edge_stride >> 2);

#ifndef H264_MAIN
    step = dma->mb_step[mode];
    to = decoder->row_nonzero[side];
    lines = dma->mb_lines[mode];
    from = dma->nonzero;
    channel = decoder->dma[1];
    dma->nonzero += step;
    fn_807d9a00(channel, lines);
    fn_807d9a60(channel, 96);
    decoder_dma_start(channel, from, to, 8);

    from = dma->mb;
    to = decoder->row_mb[side];
    size = dma->mb_bytes[mode];
    channel = decoder->dma[2 + side];
    dma->mb += step;
    decoder_dma_start(channel, from, to, size >> 2);
#endif

    channel = decoder->dma[2 + side];
    if (field) {
        from = dma->ref;
#ifdef H264_MAIN
        step = dma->ref_bytes[mode];
#else
        step = dma->ref_step[mode];
#endif
        size = dma->ref_bytes[mode];
        dma->ref += step;
        to = decoder->row_ref[side];
        decoder_dma_start(channel, from, to, size >> 2);
    }
    kind = mode2 | mode * 2;
    size = dma->motion_bytes[kind];
    step = dma->motion_step[kind];
    to = decoder->row_motion[side];
    from = dma->motion;
    dma->motion += step;
    decoder_dma_start(channel, from, to, size >> 2);
    decoder->start_linked(channel);
}

void H264(deblock_copy_edge)(DeblockDma *dma, H264Decoder *decoder, int side, int mode, int field)
{
    unsigned short dst_stride;
    unsigned * restrict src_cb;
    unsigned * restrict src;
    unsigned *dst_cb;
    unsigned short src_stride;
    unsigned * restrict src_cr;
    unsigned * restrict dst_cr;
    unsigned * restrict dst;
    int i;
    unsigned char rows;
    unsigned short chroma_dst_stride;
    unsigned short chroma_src_stride;

    chroma_src_stride = dma->chroma_edge_stride[0] >> 2;
    rows = dma->rows[1 - field];
    chroma_dst_stride = dma->chroma_edge_stride[mode] >> 2;
    src_stride = dma->luma_edge_stride[0] >> 2;
    dst_stride = dma->luma_edge_stride[mode] >> 2;
    src = dma->edge_y[side];
    src_cb = dma->edge_cb[side];
    dst = decoder->top_y[1 - side];
    src_cr = dma->edge_cr[side];
    dst_cb = decoder->top_cb[1 - side];
    dst_cr = decoder->top_cr[1 - side];

#pragma UNROLL(4)
#pragma MUST_ITERATE(, , 4)
    for (i = 0; i < rows; i++) {
        *dst = *src;
        src += src_stride;
        dst += dst_stride;
    }
    for (i = 0; i < rows >> 1; i++) {
        *dst_cb = *src_cb;
        *dst_cr = *src_cr;
        src_cb += chroma_src_stride;
        dst_cb += chroma_dst_stride;
        dst_cr += chroma_dst_stride;
        src_cr += chroma_src_stride;
    }
}
