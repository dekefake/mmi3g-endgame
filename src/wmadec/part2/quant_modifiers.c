#include "decoder.h"

int prvDecodeQuantStepModifiers(struct DecodeState *state, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;
    unsigned int value = 0;

    if (decoder->version <= 2) {
        state->channelIndex = 0;
        return 0;
    }
    if (decoder->tileChannels == 1) {
        struct Channel *channel = &decoder->channel[decoder->tileChannel[0]];

        state->channelIndex = 0;
        channel->quantModifier = 0;
        channel->quantStepModifier = qstCalcQuantStepModifier(0, 0);
        goto exit;
    }
    if (state->channelIndex == -1) {
        result = state->stream.need(&state->stream, 3);
        if (result < 0)
            goto exit;
        value = 0;
        result = ibstrmGetBits(&state->stream, 3, &value);
        if (result < 0)
            goto exit;
        state->modifierBits = value;
        state->channelIndex = 0;
    }
    for (; state->channelIndex < decoder->tileChannels; state->channelIndex++) {
        struct Channel *channel = &decoder->channel[decoder->tileChannel[state->channelIndex]];

        result = state->stream.need(&state->stream, state->modifierBits + 1);
        if (result < 0)
            goto exit;
        value = 0;
        result = ibstrmGetBits(&state->stream, 1, &value);
        if (result < 0)
            goto exit;
        if (value == 0) {
            channel->quantModifier = 0;
            channel->quantStepModifier = qstCalcQuantStepModifier(channel->quantModifier, 0);
        } else if (state->modifierBits == 0) {
            channel->quantModifier = 1;
            channel->quantStepModifier = qstCalcQuantStepModifier(channel->quantModifier, 0);
        } else {
            value = 0;
            result = ibstrmGetBits(&state->stream, state->modifierBits, &value);
            if (result < 0)
                goto exit;
            channel->quantModifier = value + 1;
            channel->quantStepModifier = qstCalcQuantStepModifier(channel->quantModifier, 0);
        }
    }
exit:
    return result;
}
