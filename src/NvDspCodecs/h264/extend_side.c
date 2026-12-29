#include "h264_deblock.h"

void fn_807d9a00(void *channel, unsigned short lines);
void fn_807d9a20(void *channel, short index);
void decoder_dma_start(void *channel, void *from, void *to, unsigned count);

void H264(extend_side)(DeblockDma *dma, H264Decoder *decoder, int side, unsigned char slot, unsigned char rows)
{
    int chroma_width;
    int count;
    unsigned next_quad;
    unsigned pair;
    double *pad_y;
    unsigned char *dst_cr;
    void *channel;
    int i;
    double * restrict out_cb;
    unsigned quad_cr;
    unsigned char *dst_cb;
    unsigned char chroma_rows;
    unsigned short edge_stride;
    int chroma_edge_stride;
    unsigned short chroma_stride;
    unsigned next_pair;
    unsigned char *dst_y;
    double *pad_cr;
    double * restrict out_y;
    unsigned char * restrict cb;
    unsigned char * restrict cr;
    unsigned pair_cr;
    unsigned char * restrict y;
    SideBorder * restrict border;
    int luma_width;
    double *out_cr;
    unsigned next_pixel;
    unsigned pixel;
    double *pad_cb;
    unsigned quad;
    unsigned pixel_cr;
    int luma_stride;

    border = &decoder->side_border;
    luma_stride = dma->luma_stride;
    chroma_edge_stride = dma->chroma_edge_stride[1 - side];
    chroma_rows = rows >> 1;
    pad_y = border->y;
    y = (unsigned char *)decoder->top_y[slot];
    pad_cb = border->cb;
    pad_cr = border->cr;
    cr = (unsigned char *)decoder->top_cr[slot];
    out_y = pad_y;
    channel = decoder->dma[0];
    edge_stride = dma->luma_edge_stride[1 - side];
    cb = (unsigned char *)decoder->top_cb[slot];
    chroma_stride = dma->chroma_stride;
    out_cb = pad_cb;
    if (!side) {
        y += edge_stride - 1;
        cb += chroma_edge_stride - 1;
        cr += chroma_edge_stride - 1;
    } else {
        cr += 4;
        cb += 4;
        y += 4;
    }
    out_cr = pad_cr;

    if (rows != 0) {
        count = (rows + 1) >> 1;
#pragma MUST_ITERATE(1)
        for (i = 0; i < count; i++) {
            pixel = *y;
            pair = pixel | pixel << 8;
            quad = pair | pair << 16;
            y += edge_stride;
            _memd8(out_y) = _itod(quad, quad);
            _memd8(out_y + 1) = _itod(quad, quad);
            _memd8(out_y + 2) = _itod(quad, quad);
            next_pixel = *y;
            next_pair = next_pixel | next_pixel << 8;
            next_quad = next_pair | next_pair << 16;
            y += edge_stride;
            _memd8(out_y + 3) = _itod(next_quad, next_quad);
            _memd8(out_y + 4) = _itod(next_quad, next_quad);
            _memd8(out_y + 5) = _itod(next_quad, next_quad);
            out_y += 6;
        }
    }
#pragma MUST_ITERATE(, , 2)
#pragma UNROLL(1)
    for (i = 0; i < chroma_rows; i++) {
        pixel_cr = *cr;
        pair_cr = pixel_cr | pixel_cr << 8;
        quad_cr = pair_cr | pair_cr << 16;
        pixel = *cb;
        pair = pixel | pixel << 8;
        quad = pair | pair << 16;
        _memd8(out_cb++) = _itod(quad, quad);
        cb += chroma_edge_stride;
        cr += chroma_edge_stride;
        _memd8(out_cr++) = _itod(quad_cr, quad_cr);
    }

    dst_y = dma->dst_y;
    dst_cb = dma->dst_cb;
    dst_cr = dma->dst_cr;
    if (!side) {
        luma_width = dma->luma_edge_stride[1];
        chroma_width = dma->chroma_edge_stride[1];
    }
    fn_807d9a20(channel, luma_stride - 24);
    fn_807d9a00(channel, rows);
    dst_y = side ? dst_y - 20 : dst_y + luma_width;
    decoder_dma_start(channel, pad_y, dst_y, 6);
    fn_807d9a20(channel, chroma_stride - 8);
    fn_807d9a00(channel, chroma_rows);
    dst_cb = side ? dst_cb - 4 : dst_cb + chroma_width;
    decoder_dma_start(channel, pad_cb, dst_cb, 2);
    dst_cr = side ? dst_cr - 4 : dst_cr + chroma_width;
    decoder_dma_start(channel, pad_cr, dst_cr, 2);
}
