#define H264_MAIN
#include "../h264/h264_dpb.h"
#include "h264mp_types.h"

int fn_808f8ce0(void)
{
    return 0;
}

void h264mp_reset_output(H264Decoder *decoder)
{
    decoder->display->display_from_pool = 0;
    if (decoder->buffers != NULL) {
        h264mp_release_pics_in_dpb(decoder->buffers, decoder->num_buffers);
        h264mp_flush_output(decoder);
    }
}
