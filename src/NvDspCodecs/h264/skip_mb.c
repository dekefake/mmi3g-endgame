#include "h264_buffer.h"
#include "h264_mb.h"

int fn_8098ec60(H264Decoder *decoder, MacroblockInfo *mb, BlockMotion *motion, BlockMotion *above, BlockMotion *predicted, int block,
               int width, int unknown_7, int unknown_8, unsigned char mb_mode, int above_step);
void fn_8098ef40(unsigned char width, short mv_x, unsigned char height, short mv_y, unsigned char x, unsigned char y,
                 PictureBuffer *picture, H264Decoder *decoder);

void h264bp_skip_mb(H264Decoder *decoder, MacroblockInfo *mb, BlockMotion *motion_out, BlockMotion *above_motion)
{
    int *above;
    unsigned mode;
    unsigned short x;
    int *above_chroma;
    int left_chroma;
    BlockMotion *motion;
    PictureBuffer *reference;
    int chroma;
    int *counts;
    int *saved;

    x = mb->position.x;
    above = decoder->above_luma_counts;
    saved = decoder->saved_above_luma_counts;
    saved[x] = above[(unsigned)x];
    counts = decoder->luma_counts + x * 4;
    decoder->left_chroma_counts = decoder->left_luma_counts = 0;
    decoder->chroma_counts[0] = 0;
    above += x;
    *above = 0;
    counts[0] = 0;
    counts[1] = 0;
    counts[2] = 0;
    counts[3] = 0;
    above_chroma = decoder->above_chroma_counts;
    above_chroma = above_chroma + mb->position.x;
    decoder->saved_left_luma_counts[0] = decoder->left_luma_counts;
    chroma = decoder->chroma_counts[0];
    left_chroma = decoder->left_chroma_counts;
    decoder->saved_left_chroma_counts[0] = left_chroma;
    *above_chroma = chroma;
    mode = decoder->one_reference ? 1 : 2;
    motion = decoder->motion;
    motion->mv[0] = 0;
    motion->mv[1] = 0;
    motion->ref_idx = -1;
    motion->unknown_6 = 0;
    motion->unknown_7 = motion->unknown_5 = 0;
    reference = decoder->ref_lists[0][0];
    motion->ref_idx = 0;
    motion->unknown_6 = reference->buf_id;
    motion->unknown_7 = reference->marking;
    fn_8098ec60(decoder, mb, motion_out, above_motion, motion, 0, 4, 0, 1, 255, mode);
    fn_8098ef40(4, motion->mv[0], 4, motion->mv[1], 0, 0, reference, decoder);
    h264bp_fill_motion((const int *)motion, (int *)motion_out);
    decoder->start_dma(decoder->motion_dma);
}
