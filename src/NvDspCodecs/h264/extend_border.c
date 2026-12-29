#include "h264_deblock.h"

#ifdef H264_MAIN
#define LINE_DMA 25
#else
#define LINE_DMA 23
#endif

void fn_807d9a00(void *channel, unsigned short lines);
void fn_807d9a60(void *channel, short index);
void decoder_dma_start(void *channel, void *from, void *to, unsigned count);

void H264(extend_lines)(H264Decoder *decoder)
{
    LineBorder *border = &decoder->line_border;
    PicturePlanes *planes = decoder->picture_planes;
    unsigned char *src_cb;
    unsigned char *src_cr;
    unsigned char *y;
    unsigned char *cb;
    unsigned char *cr;
    unsigned char *y_out;
    unsigned char *cb_out;
    unsigned char *cr_out;
    unsigned char *border_y;
    unsigned char *border_cb;
    unsigned char *border_cr;
    unsigned char *src_y;
    void *in_channel;
    void *out_channel;

    y = planes->y;
    cb = planes->cb;
    cr = planes->cr;
    src_y = y - 24;
    src_cb = cb - 8;
    src_cr = cr - 8;
    if (!border->is_top) {
        y += decoder->picture_luma_stride * (decoder->picture_height - 1);
        cb += decoder->picture_chroma_stride * ((decoder->picture_height >> 1) - 1);
        cr += decoder->picture_chroma_stride * ((decoder->picture_height >> 1) - 1);
        src_y = y - 24;
        src_cb = cb - 8;
        src_cr = cr - 8;
    }
    border_y = border->y;
    border_cb = border->cb;
    border_cr = border->cr;
    in_channel = decoder->dma[LINE_DMA];
    decoder_dma_start(in_channel, src_y, border_y, decoder->picture_luma_stride >> 2);
    decoder_dma_start(in_channel, src_cb, border_cb, decoder->picture_chroma_stride >> 2);
    decoder_dma_start(in_channel, src_cr, border_cr, decoder->picture_chroma_stride >> 2);
    y_out = src_y;
    cb_out = src_cb;
    cr_out = src_cr;
    if (!border->is_top) {
        y_out += decoder->picture_luma_stride;
        cb_out += decoder->picture_chroma_stride;
        cr_out += decoder->picture_chroma_stride;
    } else {
        y_out -= border->luma_lines * decoder->picture_luma_stride;
        cb_out -= border->chroma_lines * decoder->picture_chroma_stride;
        cr_out -= border->chroma_lines * decoder->picture_chroma_stride;
    }
    border_y = decoder->line_border.y;
    border_cb = decoder->line_border.cb;
    out_channel = decoder->dma[LINE_DMA + 1];
    border_cr = decoder->line_border.cr;
    fn_807d9a60(out_channel, -decoder->picture_luma_stride);
    fn_807d9a00(out_channel, border->luma_lines);
    decoder_dma_start(out_channel, border_y, y_out, decoder->picture_luma_stride >> 2);
    fn_807d9a60(out_channel, -decoder->picture_chroma_stride);
    fn_807d9a00(out_channel, border->chroma_lines);
    decoder_dma_start(out_channel, border_cb, cb_out, decoder->picture_chroma_stride >> 2);
    decoder_dma_start(out_channel, border_cr, cr_out, decoder->picture_chroma_stride >> 2);
    decoder->start_linked(out_channel);
}
