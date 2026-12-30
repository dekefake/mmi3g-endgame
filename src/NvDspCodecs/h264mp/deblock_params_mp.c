#define H264_MAIN
#include "h264mp_types.h"

int h264mp_deblock_params(MainDeblockInfo *deblock, const MainSliceHeader *slice, int available, unsigned char field)
{
    deblock->alpha_offset = slice->alpha_offset;
    deblock->beta_offset = slice->beta_offset;
    deblock->flags = field << 7;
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
