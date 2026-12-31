#include "codec.h"

#define CODEC_TYPE_H264BP 0x1000

U32 video_low_water(Codec *codec)
{
    if (codec->type == CODEC_TYPE_H264BP && codec->packet_left == 0)
        return 0;
    return codec->low_water;
}
