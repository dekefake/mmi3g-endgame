#include "decoder.h"

int prvDecodeSubFrameChannelResidueMono_Unified_MLLM_Or_PLLM(struct Decoder *decoder, struct DecodeState *state,
                                                             struct Channel *channel)
{
    int result = 0;
    int read;
    int count;

    if (decoder->rawSamples == 1) {
        float *samples = (float *)channel->lossless;

        count = decoder->channel[decoder->tileChannel[0]].size;

        while (decoder->coefIndex < count) {
            result = state->stream.need(&state->stream, decoder->validBits);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, decoder->validBits, &read);
            if (result < 0)
                goto exit;
            if ((read >> (decoder->validBits - 1)) & 1)
                read = (-1 << (decoder->validBits - 1)) | read;
            samples[decoder->coefIndex] = read * 2;
            decoder->coefIndex++;
        }
    } else {
        count = decoder->channel[decoder->tileChannel[0]].size;

        while (state->residueIndex <= 0) {
            int *coefs = channel->lpcCoefs;
            int *data = channel->lossless + state->residueIndex * count;
            int i;
            int value;

            switch (state->residueState) {
            case 6:
                if (decoder->historyFromRecent == 1 && decoder->lpcEnabled == 1) {
                    while (state->lpcIndex < decoder->lpcOrder) {
                        short length = decoder->lpcShift + decoder->lpcBits;

                        result = state->stream.need(&state->stream, length);
                        if (result < 0)
                            goto exit;
                        result = ibstrmGetBits(&state->stream, length, &read);
                        if (result < 0)
                            goto exit;
                        coefs[state->lpcIndex] = (int)((unsigned int)read << (32 - length)) >> (32 - length);
                        state->lpcIndex++;
                    }
                }
                state->residueState = 7;
            case 7:
                result = state->stream.need(&state->stream, 5);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 5, &read);
                if (result < 0)
                    goto exit;
                if (read > decoder->validBits) {
                    result = 0x80040002;
                    goto exit;
                }
                state->riceBits = read;
                state->signState = 0;
                state->residueState = 10;
                decoder->coefIndex = 0;
            case 10:
                if (decoder->seekPoint == 1 && decoder->coefIndex == 0) {
                    switch (state->signState) {
                    case 0:
                        result = state->stream.need(&state->stream, 1);
                        if (result < 0)
                            goto exit;
                        result = ibstrmGetBits(&state->stream, 1, &read);
                        if (result < 0)
                            goto exit;
                        state->signBit = read;
                        state->signState = 1;
                    case 1:
                        result = state->stream.need(&state->stream, decoder->validBits);
                        if (result < 0)
                            goto exit;
                        result = ibstrmGetBits(&state->stream, decoder->validBits, &read);
                        if (result < 0)
                            goto exit;
                        read |= state->signBit << decoder->validBits;
                        if ((read >> decoder->validBits) & 1)
                            read = (-1 << decoder->validBits) | read;
                        data[0] = read;
                    }
                    decoder->coefIndex++;
                }
                while (decoder->coefIndex < count) {
                    int value;

                    switch (state->golombState) {
                    case 0:
                        while (1) {
                            result = state->stream.need(&state->stream, 1);
                            if (result < 0)
                                goto exit;
                            result = ibstrmGetBits(&state->stream, 1, &read);
                            if (result < 0)
                                goto exit;
                            if (read == 1)
                                state->golombQuotient++;
                            else
                                break;
                        }
                        state->golombState = 3;
                    case 3:
                        read = 0;
                        result = state->stream.need(&state->stream, state->riceBits);
                        if (result < 0)
                            goto exit;
                        result = ibstrmGetBits(&state->stream, state->riceBits, &read);
                        if (result < 0)
                            goto exit;
                        state->golombRemainder = read;
                    }
                    value = (state->golombQuotient << state->riceBits) + state->golombRemainder;
                    data[decoder->coefIndex] = value;
                    state->golombState = 0;
                    state->golombQuotient = 0;
                    state->golombRemainder = 0;
                    decoder->coefIndex++;
                }
            }
            if (decoder->seekPoint == 1) {
                i = 1;
                data[i] = data[i];
            } else {
                i = 0;
                data[i] = data[i];
            }
            for (; i < count; i++) {
                value = data[i];
                if (value & 1) {
                    data[i] = -((value + 1) >> 1);
                } else {
                    value >>= 1;
                    data[i] = value;
                }
            }
            state->residueState = 6;
            state->lpcIndex = 0;
            decoder->coefIndex = 0;
            state->golombState = 0;
            state->golombQuotient = 0;
            state->golombRemainder = 0;
            state->residueIndex++;
        }
    }
exit:
    return result;
}
