#include "h264_deblock.h"

void fn_807d9a00(void *channel, unsigned short lines);
void fn_807d9a60(void *channel, short index);
void decoder_dma_start(void *channel, void *from, void *to, unsigned count);

#ifdef H264_MAIN
void H264(deblock_fetch_edge)(DeblockDma *dma, H264Decoder *decoder, signed char side, signed char mode, signed char field,
                              ReferenceWindow *window)
{
    unsigned char *work_y;
    unsigned short chroma_stride;
    unsigned char slot;
    unsigned short chroma_edge_stride;
    unsigned char * restrict src_cr;
    unsigned short edge_stride;
    void *channel;
    unsigned char *work_cr;
    unsigned char rows;
    unsigned char *src_y;
    unsigned short luma_stride;
    unsigned char *src_cb;
    unsigned char *work_cb;

    src_y = window->src_y;
    src_cr = window->src_cr;
    rows = window->rows[field];
    slot = window->slot;
    work_y = window->work_y[slot];
    luma_stride = dma->luma_stride;
    chroma_stride = dma->chroma_stride;
    work_cr = window->work_cr[slot];
    src_cb = window->src_cb;
    work_cb = window->work_cb[slot];
    window->src_y += window->luma_step[mode];
    window->src_cb += window->chroma_step[mode];
    channel = window->channel;
    window->src_cr += window->chroma_step[mode];
    edge_stride = window->luma_edge_stride[mode];
    chroma_edge_stride = window->chroma_edge_stride[mode];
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
        row->luma_width = mb_count * 16 + window->luma_margin;
        row->chroma_width = mb_count * 8 + window->chroma_margin;
        row->luma_bytes = mb_count * 16 + window->luma_margin * row->last - window->luma_margin * row->first;
        row->chroma_bytes = mb_count * 8 + window->chroma_margin * row->last - window->chroma_margin * row->first;
        if (row->first == 1) {
            row->luma_offset = window->luma_margin;
            row->chroma_offset = window->chroma_margin;
        }
    }
    row->unknown_8 = 1;
    row->luma_lines = window->rows[0] - window->margin_lines * (mb_y == 0) +
                      window->margin_lines * (mb_y == window->last_mb_y);
    row->unknown_9 = 1;
    row->chroma_lines = row->luma_lines >> 1;
}
#else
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
#endif
