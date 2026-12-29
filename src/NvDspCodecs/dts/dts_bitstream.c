#include <string.h>
#include "dts.h"

extern const int dts_sample_rates[16];
extern const int dts_bit_rates[32];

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

int dts_read_info(unsigned char *input, int size, DtsInfo *info)
{
    DtsBits bits;
    unsigned sync;
    unsigned format;

    memset(&bits, 0, sizeof(bits));
    bits.bytes_left = size;
    bits.next = input;
    fn_807d38c4(&bits, 32);
    sync = fn_807d38c4(&bits, 28);
    info->next_frame_bytes = _extu(sync, 18, 18) + 1;
    format = fn_807d38c4(&bits, 15);
    info->channel_mode = _extu(format, 17, 26);
    info->sample_rate = dts_sample_rates[_extu(format, 23, 28)];
    info->bit_rate = dts_bit_rates[_extu(format, 27, 27)];
    info->bits = 16;
    return 0;
}
