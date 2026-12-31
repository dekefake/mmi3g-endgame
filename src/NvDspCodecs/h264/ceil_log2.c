#include "h264_bitstream.h"

unsigned char H264(ceil_log2)(unsigned value)
{
    signed char bit;

    for (bit = 15; bit >= 0; bit--)
        if (value & 1 << bit)
            break;
    bit++;
    return bit;
}
