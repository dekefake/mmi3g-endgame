#include "h264_error.h"
#include "h264_mb.h"

void h264bp_set_neighbour_masks(MacroblockInfo *mb)
{
    unsigned char available = mb->available;
    int above = available & 4;
    unsigned short above_mask;
    unsigned short left_mask;

    if (above)
        above_mask = 0x575f;
    else
        above_mask = 0x5758;
    if (above)
        left_mask = 0xffff;
    else
        left_mask = 0xfff1;
    if (!(available & 8))
        above_mask &= 0xfff7;
    if (!(available & 1))
        left_mask &= 0xeeef;
    if (!(available & 2))
        left_mask &= 0xfffe;
    mb->above_mask = above_mask;
    mb->left_mask = left_mask;
}

short h264bp_next_mb_in_slice_group(H264Decoder *decoder, const unsigned char *map, short last, short mb)
{
    unsigned char group = map[mb];
    short i;

    for (i = mb + 1; i <= last; i++) {
        if (map[i] == group) {
            if (i > last)
                h264bp_error(39, decoder);
            return i;
        }
    }
    return -1;
}
