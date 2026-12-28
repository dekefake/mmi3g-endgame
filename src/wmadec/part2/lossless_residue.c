#include "decoder.h"

int prvDecoderCDLMSPredictorHelper(struct DecodeState *state, struct Channel *channel, struct Channel *layout, int *data,
                                   int count);

int prvDecodeSubFrameChannelResiduePureLosslessModeVerB(struct Decoder *decoder, struct DecodeState *state,
                                                        struct Channel *channel, int *bits)
{
    int result = 0;
    unsigned int value = 0;
    int offset = channel->layout->offsets[0];
    int *data = channel->lossless + offset;
    unsigned int count = channel->size;
    unsigned int width = 0;
    short shift = decoder->golombShift;
    unsigned int round = 1 << shift;
    short nextShift = shift + 1;
    int read;

    if (offset >= decoder->frameSamples || offset + (int)count > decoder->frameSamples
        || (channel->lmsCount < 1 || channel->lmsCount > 4)) {
        result = 0x80040002;
        goto exit;
    }
    switch (state->residueState) {
    case 0:
        state->residueState = 2;
    case 2:
        result = state->stream.need(&state->stream, 1);
        if (result < 0)
            goto exit;
        result = ibstrmGetBits(&state->stream, 1, &read);
        if (result < 0)
            goto exit;
        if (read == 1) {
            state->residueState = 3;
            channel->transientStart = 0;
        } else {
            state->residueState = 9;
            channel->transientStart = -1;
        }
    case 3:
        if (channel->transientStart != -1) {
            result = state->stream.need(&state->stream, log2Floor(count));
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, log2Floor(count), &read);
            if (result < 0)
                goto exit;
            channel->transientStart = read;
        }
        state->residueState = 9;
    case 9:
        if (decoder->seekPoint == 1) {
            result = state->stream.need(&state->stream, decoder->validBits);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, decoder->validBits, &read);
            if (result < 0)
                goto exit;
            channel->golombAverage = read * 32 << 1;
        }
        state->residueState = 10;
        state->signState = 0;
        decoder->coefIndex = 0;
    case 10:
        if (decoder->seekPoint == 1 && decoder->coefIndex == 0) {
            if (decoder->interChannel == 1) {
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
            } else if (decoder->interChannel == 0) {
                result = state->stream.need(&state->stream, decoder->validBits);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, decoder->validBits, &read);
                if (result < 0)
                    goto exit;
                if ((read >> (decoder->validBits - 1)) & 1)
                    read = -(1 << (decoder->validBits - 1)) | read;
                data[0] = read;
            }
            decoder->coefIndex++;
        }
        while (decoder->coefIndex < (int)count) {
            unsigned int residue;
            int sample;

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
                if (state->golombQuotient <= 31) {
                    state->golombState = 3;
                    goto remainder;
                }
                state->golombState = 1;
            case 1:
                result = state->stream.need(&state->stream, 5);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 5, &read);
                if (result < 0)
                    goto exit;
                if (read + 1 > 32) {
                    result = 0x80040002;
                    goto exit;
                }
                state->escapeBits = read + 1;
                state->golombState = 2;
            case 2:
                result = state->stream.need(&state->stream, state->escapeBits);
                if (result < 0)
                    goto exit;
                if (state->escapeBits <= 24) {
                    result = ibstrmGetBits(&state->stream, state->escapeBits, &read);
                    if (result < 0)
                        goto exit;
                    state->golombQuotient += read;
                } else {
                    result = ibstrmGetBits(&state->stream, state->escapeBits - 24, &read);
                    if (result < 0)
                        goto exit;
                    state->golombQuotient += read << 24;
                    result = ibstrmGetBits(&state->stream, 24, &read);
                    if (result < 0)
                        goto exit;
                    state->golombQuotient += read;
                }
                state->golombState = 3;
            case 3:
                remainder: {
                    unsigned int limit;

                    read = 0;
                    limit = (channel->golombAverage + round) >> nextShift;
                    for (width = 0; 1U << width < limit; width++)
                        ;
                    result = state->stream.need(&state->stream, width);
                    if (result < 0)
                        goto exit;
                    if (width <= 24) {
                        result = ibstrmGetBits(&state->stream, width, &read);
                        if (result < 0)
                            goto exit;
                        value = read;
                    } else {
                        result = ibstrmGetBits(&state->stream, width - 24, &read);
                        if (result < 0)
                            goto exit;
                        value = read << 24;
                        result = ibstrmGetBits(&state->stream, 24, &read);
                        if (result < 0)
                            goto exit;
                        value += read;
                    }
                }
            }
            residue = (state->golombQuotient << width) + value;
            channel->golombAverage = residue + channel->golombAverage - (channel->golombAverage >> shift);
            sample = residue >> 1;
            if (residue & 1)
                sample = ~sample;
            data[decoder->coefIndex] = sample;
            state->golombState = 0;
            state->golombQuotient = 0;
            state->golombRemainder = 0;
            decoder->coefIndex++;
        }
        state->residueState = 11;
    case 11:
        break;
    }
    if (decoder->seekPoint == 1)
        channel->fastRemaining = channel->size;
    memcpy(data, data, count * sizeof(int));
    prvDecoderCDLMSPredictorHelper(state, channel, channel, data, count);
exit:
    return result;
}
