#include "decoder.h"

int prvDecodeSubFrameChannelRawPCMPureLosslessMode(struct Decoder *decoder, struct DecodeState *state,
                                                   struct Channel *channel)
{
    int result = 0;
    unsigned int value;
    short size = decoder->channel[decoder->tileChannel[0]].size;
    int *data = channel->layout->offsets[0] + channel->lossless;

    switch (state->residueState) {
    case 0:
        state->residueState = 10;
    case 10:
        if (decoder->quantBits >= decoder->validBits) {
            result = 0x80040002;
            goto exit;
        }
        for (; decoder->coefIndex < size; decoder->coefIndex++) {
            int word;
            int sign;

            result = state->stream.need(&state->stream, decoder->validBits - decoder->quantBits);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, decoder->validBits - decoder->quantBits, &value);
            if (result < 0)
                goto exit;
            word = value;
            sign = 1 << (decoder->validBits - decoder->quantBits - 1);
            if (word & sign)
                value = -sign | word;
            data[decoder->coefIndex] = value;
        }
        state->residueState = 11;
        break;
    case 20:
        break;
    }
exit:
    return result;
}
