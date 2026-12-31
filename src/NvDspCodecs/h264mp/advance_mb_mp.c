#define H264_MAIN
#include "../h264/h264_slice.h"

void H264(advance_mb)(unsigned short *mb_x, unsigned short *mb_y, int width, int count)
{
    int sum = *mb_x + count;
    unsigned short x = sum;
    unsigned short wrapped = sum - width;
    int next_row = x >= width;

    *mb_y += next_row;
    if (!next_row)
        wrapped = x;
    *mb_x = wrapped;
}
