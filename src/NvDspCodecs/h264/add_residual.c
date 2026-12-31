#include "h264_decoder.h"

typedef struct {
    unsigned char unknown_0[2];
    unsigned char coded_block_pattern;
    unsigned char unknown_3[9];
    unsigned short luma_blocks;
    unsigned short chroma_blocks;
} ResidualMb;

void H264(idct4x4_add)(short *coefficients, unsigned char *dst, int stride, int blocks_per_row, int use_mask, int count,
                       int mask);

int H264(add_residual)(H264Decoder *decoder, ResidualMb *mb, signed char index)
{
    short *coefficients = decoder->coefficients + index * 384;
    unsigned char *dst_y = decoder->dst_y;
    int luma_stride = decoder->batch_luma_stride;
    int chroma_stride = decoder->batch_chroma_stride;
    unsigned char *dst_cb = decoder->dst_cb;
    unsigned char *dst_cr = decoder->dst_cr;

    if (mb->coded_block_pattern & 15)
        H264(idct4x4_add)(coefficients, dst_y, luma_stride, 4, 0, 16, mb->luma_blocks);
    if ((unsigned char)(mb->coded_block_pattern >> 4)) {
        coefficients += 256;
        H264(idct4x4_add)(coefficients, dst_cb, chroma_stride, 2, 1, 4, mb->chroma_blocks);
        coefficients += 64;
        H264(idct4x4_add)(coefficients, dst_cr, chroma_stride, 2, 1, 4, (unsigned short)(mb->chroma_blocks >> 4));
    }
    return 0;
}
