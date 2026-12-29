#include "wma_decoder.h"
#include "wma_scaled.h"
#include <string.h>

void wma_check_nonzero(int *coefficients, int count, WmaChannel *channel)
{
    int i;

    for (i = 0; i < count; i++) {
        if (coefficients[i] != 0) {
            channel->nonzero = 1;
            break;
        }
    }
}

void wma_set_nonzero(int *coefficients, int count, WmaChannel *channel)
{
    int i;

    channel->nonzero = 0;
    for (i = 0; i < count; i++) {
        if (coefficients[i] != 0) {
            channel->nonzero = 1;
            break;
        }
    }
}

WmaScaled wma_band_gain(WmaCore *core, WmaChannel *channel, int band)
{
    WmaScaled gain;
    int step = channel->unknown_34 - ((short *)channel->coefficients)[band];

    if (step >= 72) {
        step = 71;
    }
    gain.mantissa = _mpyhir(core->gain_mantissa, ((int *)core->tables->math_tables)[step]);
    gain.exponent = core->gain_exponent + (step >> 2) - 3;
    wma_normalise(&gain);
    return gain;
}

void wma_shift_samples(WmaCore *core)
{
    int size = core->frame_size;
    int half;
    int i;
    int *samples;

    if (core->start >= size) {
        for (i = 0; i < core->channel_count; i++) {
            samples = core->unknown_d8 + i * (size * 3 / 2);
            half = size >> 1;
            memcpy(samples, samples + size, half * 2 * sizeof(short));
        }
        core->start -= size;
        core->unknown_f4 -= size;
    }
}

int wma_first_subframe(WmaCore *core, WmaChannel *channels)
{
    int i;

    core->subframe_sizes[0] = core->frame_size;
    core->previous_size = core->frame_size / 2;
    core->current_size = core->previous_size;
    for (i = 0; i < core->channel_count; i++) {
        channels[i].position = 0;
    }
    return 0;
}
