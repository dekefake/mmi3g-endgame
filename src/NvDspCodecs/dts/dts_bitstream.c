#include "dts.h"

int dts_read_trailer(DtsDecoderCore *core)
{
    DtsFrame *frame = core->frame;
    DtsBits *bits = core->bits;
    unsigned i;

    if (frame->time_stamp_present)
        frame->time_stamp = fn_807d38c4(bits, 32);
    if (frame->aux_present)
        frame->aux_bytes = fn_807d38c4(bits, 6);
    else
        frame->aux_bytes = 0;
    for (i = 0; i < frame->aux_bytes; i++)
        fn_807d38c4(bits, 8);
    if (frame->crc_present && (frame->downmix || frame->dynamic_range))
        frame->optional_crc = fn_807d38c4(bits, 16);
    return 0;
}
