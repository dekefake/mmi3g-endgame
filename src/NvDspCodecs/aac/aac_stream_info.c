#include "aac_core.h"

void aac_stream_info_init(AacStreamInfo *stream)
{
    stream->sampling_rate_index = 0;
    stream->sampling_rate = 0;
    stream->sampling_rate_known = 0;
    stream->unknown_16 = 0;
    stream->unknown_10 = 0;
    stream->unknown_12 = 1;
    stream->frame_length = AAC_FRAME_LENGTH;
}
