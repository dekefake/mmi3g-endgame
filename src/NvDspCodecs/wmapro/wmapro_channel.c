#include "wmapro_decoder.h"

extern void wmapro_multiply(int *values, int count, int factor);
extern int fn_8000de8c(WmaProDecoder *decoder, int *layout, int first, int unknown_4);
extern int fn_8000f100(WmaProDecoder *decoder, int sample_count);
extern int fn_80010dc0(WmaProDecoder *decoder, int *map, u32 tile_size, int unknown_4, int *output, u32 bin_count, int count);
extern void fn_80014964(WmaProDecoder *decoder, int *values, int *previous, int unknown_4, int *history, int count, int order);
extern void fn_8001a000(WmaProDecoder *decoder);
extern void fn_8001a1e0(WmaProDecoder *decoder, int *values);
extern void fn_8001b018(WmaProDecoder *decoder);

int fn_8000b878(WmaProDecoder *decoder, u16 *sample_count)
{
    u16 count = 0;
    int result;

    if (decoder == 0 || sample_count == 0) {
        result = WMAPRO_INVALID_ARGUMENT;
    } else {
        count = *sample_count;
        result = 0;
        if (decoder->opened)
            result = fn_8000f100(decoder, count);
    }

    if (sample_count)
        *sample_count = count;

    return result;
}

void wmapro_clear_tail(WmaProDecoder *decoder, int *samples, int count)
{
    int used = count * decoder->input_rate / decoder->output_rate;
    int i;

    samples += used * 2;
    for (i = 0; i < count - used; i++) {
        *samples++ = 0;
        *samples++ = 0;
    }
}

int wmapro_map_bands(WmaProDecoder *decoder, WmaProChannel *channel)
{
    int highest, i;

    if (channel->coded) {
        fn_80010dc0(decoder, channel->scale_factors, channel->unknown_204, channel->unknown_208, channel->band_scales,
                    channel->band_count, decoder->band_count);

        highest = channel->band_scales[0];
        for (i = 1; i < decoder->band_count; i++)
            if (channel->band_scales[i] > highest)
                highest = channel->band_scales[i];

        channel->highest_scale = highest;
        *channel->tiles->unknown_16 = 0;
    }

    return 0;
}

int fn_8000de58(u32 end, u32 start, WmaProDecoder *decoder, int count)
{
    return (int)((end - start) / (u32)decoder->unknown_60[5]) / count;
}

int fn_8000e368(WmaProDecoder *decoder, int *layout, int unknown_3, int unknown_4)
{
    int i;

    for (i = 0; i < decoder->channel_count; i++)
        decoder->channels[i].unknown_84 = 32767;

    for (i = 0; i < decoder->active_count; i++) {
        WmaProChannel *channel = decoder->channels + decoder->active_channels[i];

        channel->unknown_84 = channel->unknown_142;
    }

    return fn_8000de8c(decoder, layout, 0, unknown_4);
}

WmaProFloat wmapro_step_size(int index, int exponent, WmaProDecoder *decoder)
{
    WmaProFloat step = {0, 1};

    if (index > 370)
        index = 370;
    if (index <= -145)
        index = -145;

    step = decoder->step_sizes[index + 145];
    step.mantissa += exponent;
    if (step.mantissa < 0) {
        step.mantissa = 0;
        step.exponent = 0x7fffff00;
    }

    return step;
}

int fn_80012ce4(WmaProDecoder *decoder, int *history, int *values, int unknown_4, int count)
{
    wmapro_multiply(values, count, decoder->unknown_162);
    if (decoder->unknown_152 == 1)
        fn_80014964(decoder, values, history + 144, unknown_4, history + 104, count, decoder->unknown_156);

    return 1;
}

void wmapro_tile_overlap(int unknown_1, int unknown_2, int size, int previous, s16 *start, s16 *end)
{
    if (size >= previous) {
        *start = 0;
        *end = previous;
    } else {
        *start = (previous - size) / 2;
        *end = (size + previous) / 2;
    }
}

int fn_80015684(void)
{
    return 0;
}

void wmapro_set_value_bits(WmaProDecoder *decoder, int quality)
{
    if (decoder->version == 3) {
        decoder->value_bits = 31;
        decoder->value_mask = 0x7fffffff;
    } else {
        if (quality < 5)
            decoder->value_bits = 13;
        else if (quality < 15)
            decoder->value_bits = 13;
        else if (quality < 32)
            decoder->value_bits = 12;
        else if (quality < 40)
            decoder->value_bits = 11;
        else if (quality < 45)
            decoder->value_bits = 10;
        else
            decoder->value_bits = 9;
        decoder->value_mask = (1 << decoder->value_bits) - 1;
    }
}

void fn_80016da8(WmaProDecoder *decoder, int *values)
{
    if (decoder->version > 2)
        fn_8001b018(decoder);
    fn_8001a000(decoder);
    fn_8001a1e0(decoder, values);
}
