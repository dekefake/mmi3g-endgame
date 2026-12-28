#include "decoder.h"

int prvDecideXformType(struct DecodeState *state, int *bits);
int prvDecodeTransformOnOffInfo(struct DecodeState *state, int *bits);
int prvDecodeChannelMask(struct DecodeState *state, int *bits);

int prvEntropyDecodeChannelXform(struct DecodeState *state, int *bits)
{
    struct ChannelGroup *group;
    int count;
    struct Decoder *decoder;
    unsigned int value;
    int result;
    int i;

    decoder = state->decoder;
    result = 0;
    value = 0;
    if (1 == decoder->channels && decoder->monoStereo) {
        state->groupIndex = 1;
        decoder->groupCount = 1;
        group = state->groups;
        group->count = 1;
        memset(group->channels, 0, decoder->channels * sizeof(int));
        group->channels[0] = 1;
        group->overlapType = 0;
        group->transform = 1;
        group->kind = 0;
        group->allBands = 1;
        memset(group->bands, 0, sizeof(group->bands));
        memset(group->matrix, 0, sizeof(float) * decoder->channels * decoder->channels);
        group->transform = 1;
        group->kind = 2;
        group->matrix[0] = 1.0f;
        state->transformState = 9;
        return 0;
    }
    while (state->transformState != 9) {
        switch (state->transformState) {
        case 0:
            state->overlapType = 0;
            state->channelsLeft = decoder->tileChannels;
            state->angleCount = 0;
            state->angleIndex = 0;
            state->signCount = 0;
            state->signIndex = 0;
            state->groupIndex = 0;
            for (i = 0; i < decoder->channels; i++)
                state->channelState[i].assigned = 0;
            for (i = 0; i < decoder->tileChannels; i++) {
                group = &state->groups[i];
                group->count = 0;
                memset(group->channels, 0, decoder->channels * sizeof(int));
                group->overlapType = 0;
                group->transform = 0;
                group->kind = 0;
                group->allBands = 0;
                memset(group->bands, 0, sizeof(group->bands));
                memset(group->matrix, 0, sizeof(float) * decoder->channels * decoder->channels);
            }
            state->transformState = 1;
            break;
        case 1:
            value = 0;
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &value);
            if (result < 0)
                goto exit;
            state->overlapType = value ? 1 : 0;
            state->transformState = 2;
            break;
        case 2:
            if (state->channelsLeft == 0 && state->overlapType == 0) {
                state->transformState = 9;
                decoder->groupCount = state->groupIndex;
                goto exit;
            }
            if (state->channelsLeft == 0 && state->overlapType == 1) {
                result = 0x80040002;
                goto exit;
            }
            result = state->stream.need(&state->stream, state->channelsLeft + 3);
            if (result < 0)
                goto exit;
            result = prvDecodeChannelMask(state, bits);
            if (result < 0)
                goto exit;
            result = prvDecideXformType(state, bits);
            if (result < 0)
                goto exit;
            count = state->groups[state->groupIndex].count;
            state->angleCount = count * (count - 1) / 2;
            state->signCount = count;
            state->angleIndex = 0;
            state->signIndex = 0;
            state->transformState = 3;
            break;
        case 3:
            group = &state->groups[state->groupIndex];
            if (group->transform == 0) {
                while (state->angleIndex < state->angleCount) {
                    value = 0;
                    result = state->stream.need(&state->stream, 6);
                    if (result < 0)
                        goto exit;
                    result = ibstrmGetBits(&state->stream, 6, &value);
                    if (result < 0)
                        goto exit;
                    group->angles[state->angleIndex] = value - 32;
                    state->angleIndex++;
                }
            }
            state->transformState = 4;
            break;
        case 4:
            group = &state->groups[state->groupIndex];
            if (group->transform == 0) {
                while (state->signIndex < state->signCount) {
                    value = 0;
                    result = state->stream.need(&state->stream, 1);
                    if (result < 0)
                        goto exit;
                    result = ibstrmGetBits(&state->stream, 1, &value);
                    if (result < 0)
                        goto exit;
                    group->signs[state->signIndex] = value;
                    state->signIndex++;
                }
            }
            state->transformState = 5;
            break;
        case 5:
        case 6:
            do {
                result = prvDecodeTransformOnOffInfo(state, bits);
                if (result < 0)
                    goto exit;
            } while (0);
            if (state->transformState == 7) {
                state->channelsLeft = state->channelsLeft - state->groups[state->groupIndex].count;
                state->groupIndex++;
                state->transformState = 8;
            }
            break;
        case 8:
            if (state->overlapType) {
                value = 0;
                result = state->stream.need(&state->stream, 1);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 1, &value);
                if (0 > result)
                    goto exit;
                if (value == 0) {
                    state->overlapType = 0;
                    state->channelsLeft = decoder->tileChannels;
                    for (i = 0; i < decoder->channels; i++)
                        state->channelState[i].assigned = 0;
                }
            }
            state->transformState = 2;
            break;
        }
    }
exit:
    return result;
}
