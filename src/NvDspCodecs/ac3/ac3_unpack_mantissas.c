#include "ac3_decode.h"

void ac3_unpack_mantissas(Ac3MantissaGroups *groups, Ac3BitAllocation *allocation, Ac3BlockState *block, Ac3Channel *channel,
                          int *mantissas, Ac3Bitstream *stream, Ac3State *state)
{
    unsigned short codes[3];
    short counts[3];
    short seed;

    codes[0] = groups->codes[0];
    codes[1] = groups->codes[1];
    codes[2] = groups->codes[2];
    counts[0] = groups->counts[0];
    counts[1] = groups->counts[1];
    counts[2] = groups->counts[2];
    seed = block->dither_seed;
    fn_809bf820(allocation->bap + channel->start, mantissas + channel->start, channel->end - channel->start, channel->dithflag,
                &seed, state->tables->table.unknown_96[block->unknown_24][0], &stream->bit, &stream->word,
                &stream->next, codes, counts, &state->tables->table);
    groups->codes[0] = codes[0];
    groups->codes[1] = codes[1];
    groups->codes[2] = codes[2];
    groups->counts[0] = counts[0];
    groups->counts[1] = counts[1];
    groups->counts[2] = counts[2];
    block->dither_seed = seed;
}

void ac3_decode_channel(Ac3Bitstream *stream, Ac3Channel *channel, const Ac3Gain *gain, Ac3MantissaGroups *groups, void *unknown,
                        Ac3BitAllocation *allocation, Ac3BlockState *block, short fscod, Ac3State *state)
{
    void *scratch = state->coefficients;
    int *mantissas = channel->mantissas;
    short unknown_14 = channel->unknown_14;
    short start = channel->start;

    ac3_bit_allocation(allocation, channel, (short *)scratch + 256, block, fscod, unknown, state);
    channel->unknown_14 = unknown_14;
    channel->start = start;
    if (block->unknown_24 == 0)
        ac3_unpack_mantissas(groups, allocation, block, channel, mantissas, stream, state);
    else
        fn_809bf2c0(groups, allocation, block, channel, mantissas, stream, state);
    channel->start = start;
    if (channel->unknown_1c)
        channel->unknown_14 = unknown_14;
    ac3_scale_mantissas(channel, gain, allocation, mantissas, scratch);
}
