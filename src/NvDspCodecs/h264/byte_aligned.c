#include "h264_bitstream.h"

int H264(byte_aligned)(Bitstream *bits)
{
    return (bits->position & 7) == 0;
}
