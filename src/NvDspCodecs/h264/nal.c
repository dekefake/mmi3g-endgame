#include "h264_decoder.h"

int H264(parse_aud)(H264Decoder *decoder)
{
    unsigned char primary_pic_type = H264(read_bits)(decoder->bits, 3);

    switch (primary_pic_type) {
    case 0:
    case 3:
    case 5:
        decoder->picture->primary_pic_type = 0;
        break;
    default:
        decoder->picture->primary_pic_type = 255;
        break;
    }
    return 0;
}
