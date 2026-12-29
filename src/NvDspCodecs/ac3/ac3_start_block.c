#include "ac3_decode.h"
#include <string.h>

void ac3_start_block(Ac3State *state)
{
    Ac3Config *config = (Ac3Config *)state->config;
    Ac3BlockState *block = &state->block;
    short *present = state->present;
    Ac3OutputMode *output = &state->output;
    int **samples;
    short *strides;
    short *unknown_18;
    const double *coefficients;
    short flags;
    int i, j;

    memcpy(config, state->source_config, sizeof(Ac3Config));
    samples = config->samples;
    strides = config->strides;
    unknown_18 = config->unknown_18;
    for (i = 0; i < 6; i++) {
        output->samples[i] = samples[i];
        output->strides[i] = strides[i];
        output->unknown_30[i] = unknown_18[i];
    }
    flags = config->flags;
    block->number = config->block;
    state->bitstream.unknown_e = state->tables->table.unknown_82[config->unknown_c >> 14 & 3];
    output->lfe = _extu(flags, 28, 31);
    output->unknown_40 = _extu(flags, 22, 30);
    output->preferred_downmix = _extu(flags, 20, 30);
    output->unknown_3c = _extu(flags, 18, 30);
    output->downmix = flags & 7;
    output->channels = state->tables->table.fullband_channels[output->downmix] + output->lfe;
    output->unknown_44 = (unsigned)(config->unknown_20 * 32768.0);
    output->unknown_46 = (unsigned)(config->unknown_28 * 32768.0);
    output->scale = (int)(config->unknown_30 * 16384.0);
    output->unknown_4c = config->unknown_3c;
    coefficients = config->downmix_coefficients;
    for (i = 0; i < 6; i++)
        block->downmix_coefficients[i] = (int)coefficients[i];
    output->output_24_bits = config->output_24_bits;
    if (output->downmix != output->previous_downmix || output->channels != output->previous_channels) {
        for (i = 0; i < output->channels; i++) {
            for (j = 0; j < 128; j++)
                state->overlap[i][j] = 0;
        }
        output->previous_downmix = output->downmix;
        output->previous_channels = output->channels;
    }
    for (i = 0; i < 6; i++)
        present[i] = 0;
    if (block->number == 0)
        state->error = 0;
    if (state->error == 0) {
        if (state->stream.id > 0) {
            state->error = 1;
        } else {
            if (state->stream.id < 0)
                state->error = 2;
            block->repeats = 0;
        }
    }
    if (state->error == 1) {
        if (config->max_repeats != 0) {
            if (block->repeats < config->max_repeats)
                block->repeats++;
            else
                state->error = 2;
        }
    }
}
