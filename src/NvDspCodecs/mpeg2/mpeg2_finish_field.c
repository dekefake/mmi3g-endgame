#include "mpeg2_decoder.h"

void mpeg2_finish_field(Mpeg2Decoder *decoder)
{
    int consumed;
    Mpeg2BufferStatus status;
    Mpeg2BufferManager *manager;
    Mpeg2DecodeSlot *decode;
    Mpeg2FrameSlot *display;

    decoder->error = 21;
    mpeg2_report_error(decoder, 21, &consumed);
    manager = decoder->buffers;
    decode = manager->object->state->decode;
    display = manager->object->state->display;
    manager->functions->algControl(manager, 3, &status);
    if (display->frame) {
        decode->index = display->index;
        manager->functions->algControl(manager, 4, &status);
    }
}
