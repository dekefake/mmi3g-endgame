#include "decoder.h"

int prvEntropyDecodePostProcXform(struct DecodeState *state)
{
    struct Decoder *decoder;
    int channels;
    unsigned int value;
    int result;
    float *matrix;

    result = 0;
    value = 0;
    decoder = state->decoder;
    channels = decoder->channels;
    while (state->post.state != 4) {
        switch (state->post.state) {
        case 0:
            state->post.previousPresent = state->post.present;
            if (state->post.previousMatrix != NULL && state->post.matrix != NULL)
                memcpy(state->post.previousMatrix, state->post.matrix, sizeof(float) * channels * channels);
            state->post.present = 0;
            state->post.custom = 0;
            if (state->post.matrix != NULL)
                memset(state->post.matrix, 0, sizeof(float) * channels * channels);
            if (decoder->version > 2 && channels > 1 && decoder->lossless != 1)
                state->post.state = 1;
            else
                state->post.state = 4;
            break;
        case 1:
            value = 0;
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &value);
            if (result < 0)
                goto exit;
            state->post.present = value ? 1 : 0;
            if (state->post.present)
                state->post.state = 2;
            else
                state->post.state = 4;
            break;
        case 2:
            value = 0;
            result = state->stream.need(&state->stream, 1);
            if (0 > result)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &value);
            if (result < 0)
                goto exit;
            state->post.custom = value ? 1 : 0;
            if (state->post.custom) {
                state->post.state = 3;
                state->post.index = 0;
            } else {
                if (decoder->channels == 6 && decoder->channelMask == 0x3f) {
                    if (state->post.matrix != NULL) {
                        matrix = state->post.matrix;
                        matrix[0] = matrix[7] = matrix[21] = matrix[28] = matrix[35] = 1.0f;
                        matrix[12] = matrix[13] = 0.5f;
                    }
                } else {
                    state->post.present = 0;
                }
                state->post.state = 4;
            }
            break;
        case 3: {
            while (state->post.index < (channels * channels)) {
                result = state->stream.need(&state->stream, 4);
                if (0 > result)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 4, &value);
                if (result < 0)
                    goto exit;
                if (8 & value)
                    value = value | (0xfffffff0);
                state->post.matrix[state->post.index] = (int)value * -0.125f;
                state->post.index++;
            }
            state->post.state = 4;
            break;
        }
        }
    }
exit:
    return result;
}
