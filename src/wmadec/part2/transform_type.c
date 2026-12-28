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
