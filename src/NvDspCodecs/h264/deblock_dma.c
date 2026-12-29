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
    unsigned char lines;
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

    channel = decoder->dma[2 + side];
    if (field) {
        from = dma->ref;
        step = dma->ref_step[mode];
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
    unsigned char rows = dma->rows[1 - field];
    unsigned short src_stride = dma->luma_edge_stride[0] >> 2;
    unsigned short chroma_dst_stride = dma->chroma_edge_stride[mode] >> 2;
    unsigned short dst_stride = dma->luma_edge_stride[mode] >> 2;
    unsigned * restrict src_cb = dma->edge_cb[side];
    unsigned * restrict src = dma->edge_y[side];
    unsigned * restrict dst = decoder->top_y[1 - side];
    unsigned * restrict dst_cb = decoder->top_cb[1 - side];
    unsigned short chroma_src_stride = dma->chroma_edge_stride[0] >> 2;
    unsigned * restrict src_cr = dma->edge_cr[side];
    unsigned * restrict dst_cr = decoder->top_cr[1 - side];
    int i;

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
        src_cr += chroma_src_stride;
        dst_cr += chroma_dst_stride;
    }
}

void H264(deblock_fetch_edge)(DeblockDma *dma, H264Decoder *decoder, signed char side, signed char mode, signed char field,
                              ReferenceWindow *window)
{
    unsigned char slot = window->slot;
    unsigned char *work_y = window->work_y[slot];
    unsigned char rows = dma->rows[field];
    unsigned short chroma_stride = dma->chroma_stride;
    unsigned char *src_cr = window->src_cr;
    int chroma_step = dma->chroma_step[mode];
    unsigned char *src_y = window->src_y;
    unsigned char *work_cr = window->work_cr[slot];
    unsigned short luma_stride = dma->luma_stride;
    unsigned char *src_cb = window->src_cb;
    unsigned char *work_cb = window->work_cb[slot];
    int luma_step = dma->luma_step[mode];
    unsigned short edge_stride = dma->luma_edge_stride[mode];
    void *channel = window->channel;
    unsigned short chroma_edge_stride = dma->chroma_edge_stride[mode];

    window->src_y = src_y + luma_step;
    window->src_cb = src_cb + chroma_step;
    window->src_cr = src_cr + chroma_step;
    fn_807d9a00(channel, rows);
    fn_807d9a60(channel, luma_stride - edge_stride);
    decoder_dma_start(channel, src_y, work_y, edge_stride >> 2);
    fn_807d9a00(channel, rows >> 1);
    fn_807d9a60(channel, chroma_stride - chroma_edge_stride);
    decoder_dma_start(channel, src_cb, work_cb, chroma_edge_stride >> 2);
    decoder_dma_start(channel, src_cr, work_cr, chroma_edge_stride >> 2);
}

void H264(deblock_set_row)(DeblockRow *row, ReferenceWindow *window, int mb_count, unsigned short mb_y)
{
    if (mb_count == window->width_in_mbs) {
        row->luma_width = mb_count * 16;
        row->chroma_width = mb_count * 8;
        row->luma_bytes = mb_count * 16;
        row->chroma_bytes = mb_count * 8;
        row->unknown_a = 1;
        row->unknown_b = 1;
    } else {
        row->luma_width = mb_count * 16 + 4;
        row->chroma_width = mb_count * 8 + 4;
        row->luma_bytes = mb_count * 16 + row->last * 4 - row->first * 4;
        row->chroma_bytes = mb_count * 8 + row->last * 4 - row->first * 4;
        if (row->first == 1) {
            row->luma_offset = 4;
            row->chroma_offset = 4;
        }
    }
    row->unknown_8 = 1;
    row->unknown_9 = 1;
    row->luma_lines = ((mb_y == window->last_mb_y) - (mb_y == 0) + 4) * 4;
    row->chroma_lines = row->luma_lines >> 1;
}
