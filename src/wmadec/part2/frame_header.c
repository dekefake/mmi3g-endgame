#include "decoder.h"

int prvContinuousDecodeAdjustment(struct Decoder *decoder);
void ibstrmSetGap(struct BitStream *stream, int distance, int bits);
int prvDecodeTileHdr(struct DecodeState *state, int index, int *bits);
int prvEntropyDecodePostProcXform(struct DecodeState *state, int *bits);
void prvInitDecodeTileHdr(struct DecodeState *state, int index);
int prvGetFramePCM(struct Decoder *decoder, int *count);

static inline short packetHeaderBits(struct DecodeState *state)
{
    struct Decoder *decoder = state->decoder;

    if (decoder->version <= 2) {
        if (decoder->bitReservoir)
            return (signed char)decoder->packetBits + 11;
        else
            return 0;
    } else {
        return (signed char)decoder->packetBits + 6;
    }
}

static inline unsigned int adjustCount(struct Decoder *decoder, unsigned int size)
{
    return decoder->halfTransform ? size >> decoder->transformShift
                                  : decoder->doubleTransform ? size << decoder->transformShift : size;
}

int prvDecodeFrameHeader(struct DecodeState *state, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;
    unsigned int value;
    int samples;

    if (decoder->variableSubFrames && decoder->maxSubFrames <= 1) {
        result = 0x80040002;
        goto exit;
    }
    if (decoder->lossless == 1)
        decoder->transformCount = 0;
    while (state->frameState != 0) {
        switch (state->frameState) {
        case 2:
            if (decoder->variableSubFrames && decoder->version <= 2) {
                int length = log2Floor(log2Floor(decoder->maxSubFrames)) + 1;
                short current;
                short next;
                short i;

                result = state->stream.need(&state->stream, length * 2);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, length, &value);
                if (result < 0)
                    goto exit;
                current = decoder->frameSamples / (1 << value);
                result = ibstrmGetBits(&state->stream, length, &value);
                if (result < 0)
                    goto exit;
                next = decoder->frameSamples / (1 << value);
                if (current < decoder->minSizeHalf || current > decoder->frameSamples || next < decoder->minSizeHalf
                    || next > decoder->frameSamples)
                    return 0x80040002;
                for (i = 0; i < decoder->channels; i++) {
                    struct Channel *channel = &decoder->channel[i];

                    channel->layout->sizes[-1] = current;
                    channel->layout->count = 0;
                    channel->layout->sizes[0] = next;
                    channel->layout->offsets[0] = 0;
                    channel->layout->count++;
                }
                state->frameState = 11;
            } else if (decoder->version > 2) {
                state->frameState = 1;
                prvInitDecodeTileHdr(state, 0);
            } else {
                state->frameState = 11;
            }
            break;
        case 1:
            if (decoder->trailer) {
                result = state->stream.need(&state->stream, decoder->blockSizeBits);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, decoder->blockSizeBits, (unsigned int *)&decoder->tileBits);
                if (result < 0)
                    goto exit;
                if (state->splitPacket)
                    ibstrmSetGap(&state->stream, decoder->tileBits - decoder->blockSizeBits, packetHeaderBits(state) & 7);
            }
            state->frameState = 3;
        case 3:
            if (decoder->version > 2) {
                result = prvDecodeTileHdr(state, 0, bits);
                if (result < 0)
                    goto exit;
            }
            state->post.state = 0;
            state->frameState = 4;
        case 4:
            result = prvEntropyDecodePostProcXform(state, bits);
            if (result < 0)
                goto exit;
            state->frameState = 5;
        case 5:
            if (decoder->drcPresent) {
                result = state->stream.need(&state->stream, 8);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 8, &value);
                if (result < 0)
                    goto exit;
                decoder->drcEnabled = value;
            }
            state->frameState = 6;
            break;
        case 6:
            value = 0;
            if (decoder->version > 2) {
                decoder->transformPending = 0;
                result = state->stream.need(&state->stream, 1);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 1, &value);
                if (result < 0)
                    goto exit;
            }
            if (value == 0)
                state->frameState = 11;
            else
                state->frameState = 7;
            break;
        case 7:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &value);
            if (result < 0)
                goto exit;
            decoder->transformPending = value;
            if (value)
                state->frameState = 8;
            else
                state->frameState = 9;
            break;
        case 8: {
            int length = log2Floor(decoder->windowSamples);

            value = 0;
            result = state->stream.need(&state->stream, length);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, length, &value);
            if (result < 0)
                goto exit;
            decoder->transformBits = value;
            state->frameState = 9;
            break;
        }
        case 9:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &value);
            if (result < 0)
                goto exit;
            if (value)
                state->frameState = 10;
            else
                state->frameState = 11;
            break;
        case 10: {
            int length = log2Floor(decoder->windowSamples);

            value = 0;
            result = state->stream.need(&state->stream, length);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, length, &value);
            if (result < 0)
                goto exit;
            decoder->transformCount = value;
            state->frameState = 11;
            break;
        }
        case 11:
            if (decoder->version > 2 && state->timeValid && !state->timeHeld) {
                int adjustment = prvContinuousDecodeAdjustment(decoder);

                if (adjustment <= state->time) {
                    if (decoder->transformCount != 0 && decoder->lossless != 1) {
                        int count = adjustCount(decoder, decoder->transformCount);

                        prvGetFramePCM(decoder, &samples);
                        if (decoder->outputWrite > decoder->outputRead)
                            samples -= decoder->outputWrite - decoder->outputRead;
                        if (samples >= count) {
                            if (samples - count < adjustment)
                                state->time -= samples - count;
                            else
                                state->time -= adjustment;
                        }
                        if (state->time < 0)
                            state->time = 0;
                    } else {
                        state->time -= adjustment;
                    }
                } else {
                    state->time = 0;
                }
                state->timeValid = 0;
            }
            state->frameState = 0;
            break;
        }
    }
    if (decoder->lossless == 1)
        decoder->transformState = decoder->frameSamples - decoder->transformCount;
exit:
    return result;
}
