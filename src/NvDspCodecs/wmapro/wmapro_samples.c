#include "wmapro_decoder.h"

extern int wmapro_get_sample_16(u8 *samples, int bytes, int bits, int index);
extern int wmapro_get_sample_20(u8 *samples, int bytes, int bits, int index);
extern int wmapro_get_sample_24(u8 *samples, int bytes, int bits, int index);
extern WmaProFloat wmapro_step_size(int index, int exponent, WmaProDecoder *decoder);
extern int fn_8000da98(u8 *samples, int bytes, int bits, int index);
extern void fn_809e53c0(void);

enum { WMAPRO_SAMPLE_16 = 61, WMAPRO_SAMPLE_20 = 78, WMAPRO_SAMPLE_24 = 94 };

typedef union {
    int value;
    s16 half[2];
    char byte[4];
} WmaProWord;

void wmapro_put_sample_24(int value, u8 *samples, int bytes, int index)
{
    samples[index * 3] = ((u8 *)&value)[0];
    samples[index * 3 + 1] = ((u8 *)&value)[1];
    samples[index * 3 + 2] = ((u8 *)&value)[2];
}

void wmapro_put_sample_20(int value, char *samples, int bytes, int index)
{
    WmaProWord word;

    word.value = value << 4;
    samples += index * 3;
    *(s16 *)samples = word.half[0];
    samples[2] = word.byte[2];
}

void wmapro_put_sample_16(int value, u8 *samples, int bytes, int index)
{
    ((s16 *)samples)[index] = *(s16 *)&value;
}

void wmapro_put_sample_any(int value, u8 *samples, WmaProDecoder *decoder, int index)
{
    int bytes = decoder->sample_bytes;
    int word = value << (decoder->sample_bits - decoder->valid_bits);
    int i;

    samples += index * bytes;
    for (i = 0; i < bytes; i++)
        samples[i] = ((u8 *)&word)[i];
}

int wmapro_reset_channels(WmaProDecoder *decoder, WmaProChannel *channels, WmaProDecoder *steps)
{
    s16 index;
    int i;

    for (index = 0; index < decoder->channel_count; index++) {
        channels[index].unknown_188 = 0;
        channels[index].step = wmapro_step_size(0, 0, steps);
    }

    for (i = 0; i < decoder->channel_count; i++) {
        channels[i].unknown_212 = 1;
        channels[i].band_scales = 0;
        channels[i].coded = 0;
    }

    for (index = 0; index < decoder->channel_count; index++) {
        channels[index].unknown_136 = channels[index].unknown_138 = decoder->unknown_244 / 2;
        channels[index].tiles->unknown_8[0] = decoder->unknown_244;
        channels[index].unknown_130 = 0;
    }

    return 0;
}

void wmapro_select_sample_format(WmaProGetSample *get, WmaProPutSample *put, int format)
{
    if (format == WMAPRO_SAMPLE_16) {
        *put = wmapro_put_sample_16;
        *get = wmapro_get_sample_16;
        return;
    }
    if (format == WMAPRO_SAMPLE_20) {
        *put = (WmaProPutSample)wmapro_put_sample_20;
        *get = wmapro_get_sample_20;
        return;
    }
    if (format == WMAPRO_SAMPLE_24) {
        *put = wmapro_put_sample_24;
        *get = wmapro_get_sample_24;
        return;
    }
    *put = (WmaProPutSample)wmapro_put_sample_any;
    *get = fn_8000da98;
}

int fn_800168f0(WmaProDecoder *decoder)
{
    wmapro_select_sample_format(&decoder->get_sample, &decoder->put_sample, decoder->sample_format);
    decoder->unknown_472 = fn_809e53c0;
    if (decoder->unknown_268 == 1 && decoder->unknown_44 == 0)
        decoder->unknown_460 = 0;
    return 0;
}
