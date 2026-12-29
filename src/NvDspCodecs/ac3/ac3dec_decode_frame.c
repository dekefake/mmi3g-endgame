#include "ac3_bitstream.h"
#include "ac3_decode.h"

Ac3Message ac3dec_decode_frame(Ac3State *state, void *coefficients, Ac3Config config)
{
    Ac3Message result;
    int *channels[6];
    const Ac3Tables *tables = state->tables;
    const short *frame_size = tables->table.frame_size;
    const short *channel_map = tables->table.channel_map;
    Ac3Bitstream *stream = &state->bitstream;
    short fscod = state->sync.fscod;
    short *frmsizecod = &state->sync.frmsizecod;
    int *base;
    int used, limit;
    short exponent;
    int i, channel;

    state->source_config = &config;
    state->coefficients = coefficients;
    ac3_start_block(state);
    if (state->error == 0)
        ac3_read_bsi(state);
    if (state->error == 0) {
        fn_809c54e0(state);
        if (state->error) {
            result.type = 1793;
            result.status = state->error;
            result.data = 0;
            return result;
        }
        if (state->block.number == 5) {
            used = stream->next - stream->start;
            limit = frame_size[fscod * 38 + *frmsizecod] * 5 / 8;
            if (limit < used)
                state->error = 5;
        }
    }
    base = state->output.samples[0];
    for (i = 0; i < 6; i++)
        channels[i] = base + i * 256;
    if (state->error == 0) {
        fn_809c8a80(&state->gain, &state->output, state->unknown_634, &state->bsi, &state->block, &state->xbsi, state->tables);
        fn_809be960(state, coefficients, channels, state->block.unknown_26);
        if (state->error) {
            result.type = 1793;
            result.status = state->error;
            result.data = 0;
            return result;
        }
        ac3_clear_channels(state->present, channels, state->output.channels);
        if (state->block.number == 1) {
            limit = frame_size[fscod * 38 + *frmsizecod] * 5 / 8;
            used = stream->next - stream->start;
            if (used > limit || (used == limit && stream->bit))
                state->error = 6;
        }
    } else if (state->error != 1) {
        ac3_clear_channels(state->present, channels, state->output.channels);
        ac3_clear_overlap(state->overlap);
    }
    if (state->error) {
        result.type = 1793;
        result.status = state->error;
        result.data = 0;
        return result;
    }
    for (i = 0; i < state->output.channels; i++) {
        channel = channel_map[state->output.downmix * 6 + i];
        exponent = fn_809ac060(channel, &state->output, state->overlap, coefficients, channels, state->block.unknown_26[channel],
                               &state->block.dialnorm[channel], state->tables->table.window);
        fn_809ad6e0(coefficients, channels[channel], exponent, state->output.output_24_bits);
    }
    ac3_interleave(state->output.samples[0], state->coefficients);
    result.type = 1793;
    result.status = state->error;
    result.data = 0;
    return result;
}
