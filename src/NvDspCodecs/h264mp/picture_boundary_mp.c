#define H264_MAIN
#include "../h264/h264_codec.h"
#include "../h264/h264_dpb.h"
#include "../h264/h264_error.h"
#include "h264mp_types.h"

int h264mp_frames_for_level(int level)
{
    switch (level) {
    case 10:
        return 4;
    case 11:
        return 3;
    case 12:
    case 13:
    case 20:
    case 21:
        return 6;
    case 22:
    case 30:
        return 5;
    default:
        return 16;
    }
}

#include "../h264/picture_boundary.c"
