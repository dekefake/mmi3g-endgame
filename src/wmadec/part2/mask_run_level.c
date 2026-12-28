#include "decoder.h"

int prvDecodeMaskRunLevel(struct DecodeState *state, struct Channel *channel, int count, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;
    int *mask = channel->mask;
    short *index = &decoder->maskIndex;

    while (*index < count) {
        result = prvGetNextMaskRunDEC(state, channel, bits);
        if (result < 0)
            goto exit;
        decoder->maskLevel = (decoder->maskLevel ^ decoder->maskSign) - decoder->maskSign;
        if (*index + decoder->maskRun >= count) {
            result = 0x80040002;
            goto exit;
        }
        *index += decoder->maskRun;
        mask[*index] += decoder->maskLevel;
        (*index)++;
        state->maskState = 0;
    }
exit:
    return result;
}

int prvDecodeTrailerBit(struct DecodeState *state)
{
    int result;
    unsigned int value;

    result = state->stream.need(&state->stream, 1);
    if (result < 0)
        goto exit;
    result = ibstrmGetBits(&state->stream, 1, &value);
    if (result < 0)
        goto exit;
    state->trailer = value;
exit:
    return result;
}

void prvInitDecodeTileHdr(struct DecodeState *state, int index)
{
    struct Decoder *decoder = state->decoder;
    int i;

    for (i = 0; i < decoder->channels; i++) {
        struct SubFrameLayout *layout = &decoder->channel[i].layout[index];

        layout->count = 0;
        layout->offsets[0] = 0;
    }
}
