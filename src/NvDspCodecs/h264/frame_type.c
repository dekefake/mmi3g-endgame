#include "h264_slice.h"

int H264(map_frame_type)(int type)
{
    int mapped = 0;

    if (type) {
        if (type == 3)
            mapped = 1;
        if (type == 1)
            mapped = 2;
        if (type == 2)
            mapped = 4;
        if (type == 4)
            mapped = 3;
        if (type == 5)
            mapped = 5;
        if (type == 6)
            mapped = 6;
        if (type == 7)
            mapped = 7;
    }
    return mapped;
}
