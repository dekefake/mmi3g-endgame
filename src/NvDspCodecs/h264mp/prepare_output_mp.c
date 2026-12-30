#define H264_MAIN
#include "../h264/h264_codec.h"
#include "h264mp_types.h"

void h264mp_prepare_output(H264Decoder *decoder)
{
    MainSetup *setup = decoder->setup;
    MainDisplayState *display = decoder->display;
    MainFrameState *frame = display->ready_frame;
    unsigned short stride;
    unsigned short width;
    unsigned short height;

    display->output_format = setup->requested_format;
    stride = setup->output.stride;
    width = frame->width;
    if (stride == 0)
        stride = width;
    else
        width = (stride < width) ? stride : width;
    display->output_frame.width = width;
    display->output_frame.height = frame->height;
    display->output_frame.luma_stride = stride;
    display->output_frame.chroma_stride = stride >> 1;
    height = display->output_frame.height;
    display->output_frame.luma_rows = height;
    display->output_frame.chroma_rows = height >> 1;
    display->output_frame.luma = setup->output.planes[0];
    display->output_frame.cb = setup->output.planes[1];
    display->output_frame.cr = setup->output.planes[2];
}
