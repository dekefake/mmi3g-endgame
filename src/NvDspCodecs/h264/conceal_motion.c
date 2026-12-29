#include "h264_mb.h"

#define NO_MOTION -1
#define NOT_DECODED 0xffff
#define BLOCKS_PER_MB 16
#define ABS(value) ((value) > 0 ? (value) : -(value))
#define SAME_REFERENCE(a, b) ((a).ref_idx == (b).ref_idx && (a).ref_idx != NO_MOTION)
#define CLOSE(a, b) (ABS((a).mv[0] - (b).mv[0]) < 4 && ABS((a).mv[1] - (b).mv[1]) < 4)
#define SET_MOTION(out, motion) \
    (out)->mv[0] = (motion).mv[0]; \
    (out)->mv[1] = (motion).mv[1]; \
    (out)->ref_idx = (motion).ref_idx;

void h264bp_load_motion(BlockMotion *out, const BlockMotion *motion, int block)
{
    SET_MOTION(out, motion[block])
}

void h264bp_match_motion(BlockMotion side, BlockMotion vertical, BlockMotion far_side, BlockMotion far_vertical, BlockMotion *out)
{
    out->mv[0] = 0;
    out->mv[1] = 0;
    out->ref_idx = 0;
    if (SAME_REFERENCE(side, vertical)) {
        if (CLOSE(side, vertical)) {
            SET_MOTION(out, side)
        }
    } else if (SAME_REFERENCE(side, far_side)) {
        if (CLOSE(side, far_side)) {
            SET_MOTION(out, side)
        }
    } else if (SAME_REFERENCE(vertical, far_vertical)) {
        if (CLOSE(vertical, far_vertical)) {
            SET_MOTION(out, vertical)
        }
    }
}

void h264bp_conceal_motion(int column, int row, int mb_x, int mb_y, const unsigned short *slice_map, unsigned short map_stride,
                           BlockMotion *out, const BlockMotion *motion, int width)
{
    BlockMotion above_0;
    BlockMotion above_1;
    BlockMotion below_0;
    BlockMotion below_1;
    BlockMotion left_0;
    BlockMotion left_1;
    BlockMotion right_0;
    BlockMotion right_1;
    unsigned short mb = map_stride * (mb_y + row) + mb_x + column;
    unsigned short stride = (width + 2) * BLOCKS_PER_MB;
    unsigned short block = column * BLOCKS_PER_MB + stride * (row + 1) + BLOCKS_PER_MB;

    if (slice_map[mb - map_stride] != NOT_DECODED && motion[block - stride].ref_idx != NO_MOTION) {
        h264bp_load_motion(&above_0, motion, (unsigned short)(block - stride + 12));
        h264bp_load_motion(&above_1, motion, (unsigned short)(block - stride + 14));
    } else {
        above_0.ref_idx = NO_MOTION;
        above_1.ref_idx = NO_MOTION;
    }
    if (slice_map[mb + map_stride] != NOT_DECODED && motion[block + stride].ref_idx != NO_MOTION) {
        h264bp_load_motion(&below_0, motion, (unsigned short)(block + stride));
        h264bp_load_motion(&below_1, motion, (unsigned short)(block + stride + 2));
    } else {
        below_0.ref_idx = NO_MOTION;
        below_1.ref_idx = NO_MOTION;
    }
    if (slice_map[mb - 1] != NOT_DECODED && motion[block - BLOCKS_PER_MB].ref_idx != NO_MOTION) {
        h264bp_load_motion(&left_0, motion, (unsigned short)(block - BLOCKS_PER_MB + 3));
        h264bp_load_motion(&left_1, motion, (unsigned short)(block - BLOCKS_PER_MB + 11));
    } else {
        left_0.ref_idx = NO_MOTION;
        left_1.ref_idx = NO_MOTION;
    }
    if (slice_map[mb + 1] != NOT_DECODED && motion[block + BLOCKS_PER_MB].ref_idx != NO_MOTION) {
        h264bp_load_motion(&right_0, motion, (unsigned short)(block + BLOCKS_PER_MB));
        h264bp_load_motion(&right_1, motion, (unsigned short)(block + BLOCKS_PER_MB + 8));
    } else {
        right_0.ref_idx = NO_MOTION;
        right_1.ref_idx = NO_MOTION;
    }
    h264bp_match_motion(left_0, above_0, right_0, below_0, &out[0]);
    h264bp_match_motion(right_0, above_1, left_0, below_1, &out[1]);
    h264bp_match_motion(left_1, below_0, right_1, above_0, &out[2]);
    h264bp_match_motion(right_1, below_1, left_1, above_1, &out[3]);
}
