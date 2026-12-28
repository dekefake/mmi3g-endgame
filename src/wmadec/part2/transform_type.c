#include "decoder.h"

int prvDecideXformType(struct DecodeState *state, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;
    struct ChannelGroup *group = &state->groups[state->groupIndex];
    unsigned int value = 0;
    int count = state->groups[state->groupIndex].count;

    group->transform = 0;
    group->overlapType = state->overlapType;
    if (count == 1) {
        group->kind = 2;
        group->transform = 1;
        group->matrix[0] = 1.0f;
    } else if (count == 2) {
        value = 0;
        result = ibstrmGetBits(&state->stream, 1, &value);
        if (result < 0)
            goto exit;
        if (value == 0) {
            group->transform = 1;
            group->kind = 1;
            group->matrix[0] = 0.70703125f;
            group->matrix[1] = -0.70703125f;
            group->matrix[2] = 0.70703125f;
            group->matrix[3] = 0.70703125f;
        } else {
            value = 0;
            result = ibstrmGetBits(&state->stream, 1, &value);
            if (result < 0)
                goto exit;
            if (value == 0) {
                group->transform = 1;
                group->kind = 2;
                group->matrix[0] = 1.0f;
                group->matrix[1] = 0.0f;
                group->matrix[2] = 0.0f;
                group->matrix[3] = 1.0f;
            }
        }
    } else {
        value = 0;
        result = ibstrmGetBits(&state->stream, 1, &value);
        if (result < 0)
            goto exit;
        if (value == 0) {
            int i;

            group->transform = 1;
            group->kind = 2;
            for (i = 0; i < count; i++)
                group->matrix[i * count + i] = 1.0f;
        } else {
            value = 0;
            result = ibstrmGetBits(&state->stream, 1, &value);
            if (result < 0)
                goto exit;
            if (value == 0) {
                int j;
                int i;

                group->transform = 1;
                group->kind = 3;
                for (i = 0; i < count; i++)
                    for (j = 0; j < count; j++)
                        group->matrix[i * count + j] = decoder->rotations[count][i][j];
            } else {
                group->transform = 0;
                group->kind = 0;
            }
        }
    }
exit:
    return result;
}

int prvDecodeTransformOnOffInfo(struct DecodeState *state, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;
    unsigned int value = 0;
    int i;
    int count = decoder->barkCount + 1;

    if (count > 24)
        count = 24;
    if (state->groups[state->groupIndex].count >= 2
        && ((state->groups[state->groupIndex].transform == 1 && state->groups[state->groupIndex].kind != 2)
            || state->groups[state->groupIndex].transform == 0)) {
        switch (state->transformState) {
        case 5:
            result = state->stream.need(&state->stream, count);
            if (0 > result)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &value);
            if (result < 0)
                goto exit;
            do {
                do {
                    state->groups[state->groupIndex].allBands = value;
                } while (0);
            } while (0);
            if (value == 1) {
                for (i = 0; i < decoder->barkCount; i++)
                    (&state->groups[state->groupIndex])->bands[i] = 1;
            } else {
                for (i = 0; i < count - 1; i++) {
                    result = ibstrmGetBits(&state->stream, 1, &value);
                    if (result < 0)
                        goto exit;
                    state->groups[state->groupIndex].bands[i] = value;
                }
                if (count != decoder->barkCount + 1) {
                    state->transformState = 6;
                    goto exit;
                }
            }
            break;
        case 6:
            i = count - 1;
            result = state->stream.need(&state->stream, decoder->barkCount - i);
            if (result < 0)
                goto exit;
            for (; i < decoder->barkCount; i++) {
                result = ibstrmGetBits(&state->stream, 1, &value);
                if (result < 0)
                    goto exit;
                state->groups[state->groupIndex].bands[i] = value;
            }
            break;
        }
    } else {
        for (i = 0; i < decoder->barkCount; i++)
            state->groups[state->groupIndex].bands[i] = 1;
    }
    state->transformState = 7;
exit:
    return result;
}
