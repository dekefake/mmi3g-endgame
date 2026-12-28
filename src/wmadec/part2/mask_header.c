#include "decoder.h"

int prvDecodeMaskHeaderV3_Channel(struct DecodeState *state, int index, int *bits)
{
    unsigned int value = 0;
    int result;
    struct Decoder *decoder = state->decoder;
    struct Channel *channel = &decoder->channel[index];
    struct ChannelState *channelState = &state->channelState[index];

    result = state->stream.need(&state->stream, 3);
    if (result < 0)
        goto exit;
    if (channel->subFrame > 0 || decoder->leadingSilence == 1) {
        value = 0;
        result = ibstrmGetBits(&state->stream, 1, &value);
        if (result < 0)
            goto exit;
        channel->layout->lpcPresent[0] = value;
    } else {
        channel->layout->lpcPresent[0] = 1;
    }
    if (channel->layout->lpcPresent[0] == 1 && channel->maskSent == 0) {
        value = 0;
        result = ibstrmGetBits(&state->stream, 2, &value);
        if (result < 0)
            goto exit;
        decoder->channel[index].newMask = value + 1;
    }
    if (channel->layout->lpcPresent[0] == 1 && channel->maskSent == 1) {
        state->decoder->maskIndex = 0;
        state->maskState = 0;
        memcpy(state->decoder->channel[index].mask, state->decoder->channel[index].maskPrevious,
               state->decoder->barkCount * sizeof(int));
    }
    channelState->maskDone = 1;
exit:
    return result;
}

int prvDecodeQuantStepV3(struct DecodeState *state, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;
    unsigned int value;
    unsigned int step;

    if (state->quantSign == 0x7fffffff) {
        state->quantMore = 0;
        result = state->stream.need(&state->stream, 6);
        if (result < 0)
            goto exit;
        result = ibstrmGetBits(&state->stream, 6, &value);
        if (result < 0)
            goto exit;
        step = value;
        if (step & 0x20)
            state->quantSign = -1;
        else
            state->quantSign = 1;
        if (state->quantSign == -1)
            step |= 0xffffffc0;
        decoder->quantStep += step;
        if (step + 31 > 61)
            state->quantMore = 1;
    }
    while (state->quantMore) {
        result = state->stream.need(&state->stream, 5);
        if (result < 0)
            goto exit;
        result = ibstrmGetBits(&state->stream, 5, &value);
        if (result < 0)
            goto exit;
        step = value;
        if (step != 31) {
            decoder->quantStep += step * state->quantSign;
            goto exit;
        }
        decoder->quantStep += state->quantSign * step;
        if (decoder->quantStep <= 0) {
            decoder->quantStep = 62;
            result = 0x80040002;
            goto exit;
        }
    }
exit:
    return result;
}
