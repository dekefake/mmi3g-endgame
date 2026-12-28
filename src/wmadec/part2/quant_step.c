#include "decoder.h"

int prvDecodeQuantStepV2(struct DecodeState *state, int *bits)
{
    int result;
    struct Decoder *decoder = state->decoder;
    unsigned int value;

    result = state->stream.need(&state->stream, 21);
    if (result < 0)
        goto exit;
    while (1) {
        result = ibstrmGetBits(&state->stream, 7, &value);
        if (result < 0)
            goto exit;
        if (value != 127)
            break;
        decoder->quantStep += 127;
    }
    decoder->quantStep += value;
exit:
    return result;
}

int prvDecodeCoefficientMono(struct DecodeState *state, struct Channel *channel, int *bits)
{
    int result = 0;

    if (channel->coded)
        result = prvDecodeRunLevel(state, channel, 0, channel->coefCount, bits);
    return result;
}

int prvDecodeCoefficientStereo(struct DecodeState *state, int reserved, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;

    for (; state->channelIndex < decoder->tileChannels; state->channelIndex++) {
        struct Channel *channel = &decoder->channel[decoder->tileChannel[state->channelIndex]];

        result = prvDecodeCoefficientMono(state, channel, bits);
        if (result < 0)
            goto exit;
        if (decoder->version == 1) {
            struct BitStream *stream = &state->stream;

            *bits += stream->cachedBits & 7;
            stream->cachedBits -= stream->cachedBits & 7;
        }
        decoder->coefIndex = 0;
        prvResetRunLevelState(state);
    }
exit:
    return result;
}
