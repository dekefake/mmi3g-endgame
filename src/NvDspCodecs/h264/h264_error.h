#ifndef H264_ERROR_H
#define H264_ERROR_H

#include "h264_bitstream.h"

enum {
    ERROR_DPB_MANAGER = 4,
    ERROR_FRAME_NUM_GAP = 5,
    ERROR_NO_ACTIVE_SPS = 13,
    ERROR_SKIP_PAST_END = 26,
    ERROR_READ_PAST_END = 27,
    ERROR_READ_BIT_PAST_END = 28
};

int H264(error)(int code, H264Decoder *decoder);

#endif
