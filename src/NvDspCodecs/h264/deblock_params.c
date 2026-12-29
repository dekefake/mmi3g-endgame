#include "h264_mb.h"

int h264bp_init_deblock_params(DeblockInfo *deblock, const SliceHeader *slice, int available)
{
    deblock->alpha_offset = slice->alpha_offset;
    deblock->beta_offset = slice->beta_offset;
    deblock->flags = 0;
    switch (slice->disable_deblocking_filter_idc) {
    case 0:
        deblock->edges = 0;
        break;
    case 1:
        deblock->edges = 1;
        break;
    case 2:
        deblock->edges = 0;
        if (!(available & 1))
            deblock->edges = 4;
        if (!(available & 4))
            deblock->edges |= 2;
        break;
    }
    return 0;
}
