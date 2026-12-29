#include "wmapro_decoder.h"

extern const int var_8085cc90;
extern const int var_8085cc9c;

extern int fn_807d5be0(WmaProFloat *value);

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

int wmapro_scale_shift(int index, WmaProDecoder *decoder)
{
    WmaProFloat step;

    if (index >= 187)
        return 30;
    if (index >= 0 && index < 192)
        return decoder->unknown_488[index];

    step = wmapro_step_size(index, 0, decoder);
    return fn_807d5be0(&step);
}

void fn_80010868(void)
{
}

int fn_80010c18(WmaProDecoder *decoder)
{
    int previous = 0;
    int current = 0;
    int i;

    for (i = 0; i < decoder->channel_count; i++) {
        s16 *edge = decoder->channels[i].tiles->unknown_8;
        int before = edge[-1];
        int after = edge[0];

        if (decoder->unknown_424) {
            before >>= decoder->rate_shift;
            after >>= decoder->rate_shift;
        } else if (decoder->unknown_428) {
            before <<= decoder->rate_shift;
            after <<= decoder->rate_shift;
        }

        if (before > previous)
            previous = before;
        if (after > current)
            current = after;
    }

    return (previous + current) / 2;
}

int fn_80010dc0(WmaProDecoder *decoder, int *map, u32 tile_size, int unknown_4, int *output, u32 bin_count, int count)
{
    int largest = _lmbd(1, decoder->unknown_244);
    u8 *bands;
    int i;

    if (unknown_4 < 0 || count < 0)
        return var_8085cc9c;

    bands = (u8 *)decoder->unknown_332[_lmbd(1, bin_count) - largest][_lmbd(1, tile_size) - largest];
    for (i = 0; i < count; i++)
        output[i] = map[bands[i]];

    return 0;
}

void fn_80010ed4(void)
{
}

void fn_80011200(void)
{
}

int wmapro_apply_headroom(WmaProDecoder *decoder)
{
    int i;
    s16 k;

    for (i = 0; i < decoder->active_count; i++) {
        WmaProChannel *channel = &decoder->channels[decoder->active_channels[i]];
        int *values = channel->coefficients;

        channel->headroom -= channel->unknown_164;
        channel->headroom = channel->headroom - decoder->unknown_688 + decoder->unknown_684;
        if (channel->headroom > 31)
            channel->headroom = 31;
        if (channel->headroom < -31)
            channel->headroom = -31;

        if (channel->headroom > 0) {
            for (k = 0; k < channel->value_count; k++)
                values[k] >>= channel->headroom;
        } else if (channel->headroom < 0) {
            for (k = 0; k < channel->value_count; k++)
                values[k] <<= -channel->headroom;
        }

        channel->headroom = 0;
        channel->unknown_164 = 0;
    }

    return var_8085cc90;
}

void fn_80011730(void)
{
}

void fn_80011890(void)
{
}

int wmapro_bit_length(int value)
{
    int shift = 0;

    while ((value >> shift) > 1)
        shift++;

    return shift + 1;
}

int wmapro_highest_bit(int value)
{
    int shift = 0;

    while ((1 << shift) <= value && shift < 63)
        shift++;

    return shift;
}
