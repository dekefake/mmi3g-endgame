#include "h264_buffer.h"
#include "h264_mb.h"

void fn_8098ec60(H264Decoder *decoder, MacroblockInfo *mb, int *motion_out, int unknown, BlockMotion *motion, int block, int width, int ref, int count, int mask, int mode);
void fn_8098ef40(int width, int x, int height, int y, int block_x, int block_y, PictureBuffer *reference, H264Decoder *decoder);

void h264bp_skip_mb(H264Decoder *decoder, MacroblockInfo *mb, int *motion_out, int unknown)
{
    int x = mb->position.x;
    int *above = decoder->above_luma_counts;
    int *saved = decoder->saved_above_luma_counts;
    int *counts;
    BlockMotion *motion;
    PictureBuffer *reference;
    int mode;

    saved[x] = above[x];
    decoder->left_luma_counts = 0;
    decoder->left_chroma_counts = 0;
    above[x] = 0;
    decoder->chroma_counts[0] = 0;
    counts = decoder->luma_counts + x * 4;

    counts[0] = 0;
    counts[1] = 0;
    counts[2] = 0;
    counts[3] = 0;
    decoder->saved_left_luma_counts[0] = decoder->left_luma_counts;
    decoder->saved_left_chroma_counts[0] = decoder->left_chroma_counts;
    decoder->above_chroma_counts[mb->position.x] = decoder->chroma_counts[0];
    motion = decoder->motion;
    motion->mv[0] = 0;
    motion->mv[1] = 0;
    motion->ref_idx = -1;
    motion->unknown_6 = 0;
    motion->unknown_7 = 0;
    motion->unknown_5 = 0;

    mode = decoder->one_reference ? 1 : 2;
    motion->ref_idx = 0;
    reference = decoder->ref_lists[0][0];
    motion->unknown_6 = reference->buf_id;
    motion->unknown_7 = reference->marking;
    fn_8098ec60(decoder, mb, motion_out, unknown, motion, 0, 4, 0, 1, 255, mode);
    fn_8098ef40(4, motion->mv[0], 4, motion->mv[1], 0, 0, reference, decoder);
    h264bp_fill_motion((const int *)motion, motion_out);
    decoder->start_dma(decoder->motion_dma);
}
