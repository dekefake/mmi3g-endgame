#include "h264_mb.h"

void *memset(void *s, int c, unsigned n);
void h264bp_copy_block(const unsigned char *source, unsigned char *target, int width, int height, int source_stride, int target_stride);
#define PCM_COUNTS 0x10101010

void h264bp_read_pcm_mb(H264Decoder *decoder, MacroblockInfo *mb, int index)
{
    Bitstream *bits = decoder->bits;
    int *above;
    int *saved;
    unsigned char *luma;
    LumaCounts *counts;
    unsigned char *cb;
    unsigned char *cr;
    int mb_x = mb->position.x;
    unsigned char j;
    int i;

    if (bits->position & 7)
        bits->position = (bits->position + 8) & ~7;
    decoder->left_luma_counts = PCM_COUNTS;
    decoder->left_chroma_counts = PCM_COUNTS;
    mb->coded_block_pattern = 255;
    saved = (int *)((int)decoder->saved_above_luma_counts + mb_x * 4);
    above = (int *)((int)decoder->above_luma_counts + mb_x * 4);
    counts = (LumaCounts *)((int)decoder->luma_counts + mb_x * 16);
    decoder->saved_left_luma_counts[0] = decoder->left_luma_counts;
    decoder->saved_left_chroma_counts[0] = decoder->left_chroma_counts;
    decoder->above_chroma_counts[mb->position.x] = decoder->chroma_counts[0];
    luma = &decoder->coefficient_bytes[decoder->coefficient_position];
    decoder->pcm_samples[decoder->pcm_index] = luma;
    decoder->pcm_index += 1;
    cb = luma + 256;
    cr = luma + 320;
    decoder->coefficient_position += 384;
    for (i = 16; i; i--) {
        for (j = 0; j < 16; j++)
            luma[j] = h264bp_read_bits(bits, 8);
        luma += 16;
    }
    for (i = 8; i; i--) {
        for (j = 0; j < 8; j++)
            cb[j] = h264bp_read_bits(bits, 8);
        cb += 8;
    }
    for (i = 8; i; i--) {
        for (j = 0; j < 8; j++)
            cr[j] = h264bp_read_bits(bits, 8);
        cr += 8;
    }
    *saved = *above;
    memset(counts, 0, 16);
    memset(above, 16, 4);
    decoder->chroma_counts[0] = PCM_COUNTS;
}

void h264bp_copy_pcm_mb(H264Decoder *decoder)
{
    unsigned char *luma = decoder->dst_y;
    unsigned char *cb = decoder->dst_cb;
    unsigned char *cr = decoder->dst_cr;
    unsigned char *source = decoder->pcm_samples[decoder->pcm_index];

    h264bp_copy_block(source, luma, 16, 16, 16, decoder->batch_luma_stride);
    h264bp_copy_block(source + 256, cb, 8, 8, 8, decoder->batch_chroma_stride);
    h264bp_copy_block(source + 320, cr, 8, 8, 8, decoder->batch_chroma_stride);
}
