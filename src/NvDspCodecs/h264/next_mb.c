#include "h264_error.h"
#include "h264_mb.h"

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
