#include "decoder.h"

extern const unsigned short g_rgunHuffDecTblMaskVLCV3[];
extern const unsigned short g_rgiHuffDecTblMsk[];
int prvUpdateSubFrameConfig(struct DecodeState *state, int size);
int prvPrepareResampledMaskV3_Channel(struct Decoder *decoder, struct Channel *channel);
int prvEntropyDecodeChannelXform(struct DecodeState *state, int *bits);
int prvDecodeSubFrameHeaderLpc(struct DecodeState *state, int *bits);
int prvDecodeSubFrameHeaderNoiseSub(struct DecodeState *state, int *bits);
int prvDecodeQuantStepV2(struct DecodeState *state, int *bits);
int prvDecodeQuantStepV3(struct DecodeState *state, int *bits);
int prvDecodeQuantStepModifiers(struct DecodeState *state, int *bits);
int prvDecodeMaskHeaderV3_Channel(struct DecodeState *state, int index, int *bits);
int prvDecodeMaskRunLevel(struct DecodeState *state, struct Channel *channel, int count, int *bits);
void auUpdateMaxEsc(struct Decoder *decoder, int step);

#define TRANSFORM_LENGTH(decoder, length) \
    ((decoder)->doubleTransform ? (length) << (decoder)->transformShift : (length))

int prvDecodeSubFrameHeader(struct DecodeState *state, int *bits)
{
    struct Decoder *decoder = state->decoder;
    int present = 0;
    int result = 0;
    short *current = &state->channelIndex;
    int size = decoder->frameSamples;
    unsigned int read;
    short i;
    short index;
    int silent;
    struct Channel *channel;
    struct ChannelState *channelState;

    while (state->headerState != 10) {
        switch (state->headerState) {
        case 0:
            if (decoder->version <= 2) {
                if (decoder->variableSubFrames) {
                    int length = log2Floor(log2Floor(decoder->maxSubFrames)) + 1;

                    result = state->stream.need(&state->stream, length);
                    if (result < 0)
                        goto exit;
                    result = ibstrmGetBits(&state->stream, length, &read);
                    if (result < 0)
                        goto exit;
                    size = decoder->frameSamples / (1 << read);
                    if (size < decoder->minSizeHalf || size > decoder->frameSamples)
                        return 0x80040002;
                }
                decoder->tileChannels = decoder->channels;
                for (i = 0; i < decoder->channels; i++)
                    decoder->tileChannel[i] = i;
                result = prvUpdateSubFrameConfig(state, size);
                if (result < 0)
                    goto exit;
            } else {
                int remaining;
                short offset;
                short length;

                remaining = decoder->frameSamples * decoder->channels;
                channel = decoder->channel;
                offset = decoder->frameSamples;
                length = decoder->frameSamples;
                for (i = 0; i < decoder->channels; i++, channel++) {
                    short *offsets = channel->layout->offsets;
                    short *sizes = channel->layout->sizes;
                    short subFrame = channel->subFrame;
                    short *next = &sizes[subFrame];

                    if (offset > offsets[0]) {
                        offset = offsets[0];
                        length = *next;
                    }
                }
                decoder->tileChannels = 0;
                channel = decoder->channel;
                for (i = 0; i < decoder->channels; i++, channel++) {
                    short *sizes = channel->layout->sizes;
                    short *offsets = channel->layout->offsets;

                    remaining -= offsets[0];
                    if (offset == offsets[0] && length == sizes[channel->subFrame]) {
                        decoder->tileChannel[decoder->tileChannels] = i;
                        decoder->tileChannels++;
                        channel->sizeNext = sizes[channel->subFrame + 1];
                        channel->sizeCurrent = sizes[channel->subFrame];
                        channel->sizePrevious = sizes[channel->subFrame - 1];
                        remaining -= sizes[channel->subFrame];
                        offsets[0] += sizes[channel->subFrame];
                    }
                }
                if (decoder->tileChannels > decoder->channels || decoder->tileChannels <= 0 || remaining < 0) {
                    result = 0x80040002;
                    goto exit;
                }
                state->tileComplete = remaining == 0;
            }
            result = auAdaptToSubFrameConfig(decoder);
            if (result < 0)
                goto exit;
            result = auAdaptToSubFrameConfigDEC(decoder);
            if (result < 0)
                goto exit;
            if (decoder->version <= 2) {
                state->headerState = 51;
            } else {
                for (i = 0; i < decoder->tileChannels; i++) {
                    index = decoder->tileChannel[i];
                    channel = &decoder->channel[index];
                    if (channel->subFrame == 0) {
                        channel->newMask = 1;
                        channel->maskSent = 0;
                        memset(channel->mask, 0, 28 * sizeof(int));
                        memset(channel->maskPrevious, 0, 28 * sizeof(int));
                        channel->maskMax = 0;
                    }
                    prvSetDecTable(state, channel, 0);
                }
                state->headerState = 11;
            }
            break;
        case 11: {
            unsigned int length;

            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            if (read == 0) {
                state->headerState = 13;
            } else {
                result = state->stream.need(&state->stream, 2);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 2, &read);
                if (result < 0)
                    goto exit;
                if (read != 0) {
                    state->skipBits = read;
                    state->headerState = 12;
                } else {
                    result = state->stream.need(&state->stream, 4);
                    if (result < 0)
                        goto exit;
                    result = ibstrmGetBits(&state->stream, 4, &length);
                    if (result < 0)
                        goto exit;
                    result = state->stream.need(&state->stream, length);
                    if (result < 0)
                        goto exit;
                    result = ibstrmGetBits(&state->stream, length, &read);
                    if (result < 0)
                        goto exit;
                    state->skipBits = read + 1;
                    state->headerState = 12;
                }
            }
            break;
        }
        case 12:
            while (state->skipBits > 0) {
                int length = state->skipBits;

                if (length > 24)
                    length = 24;
                result = state->stream.need(&state->stream, length);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, length, &read);
                if (result < 0)
                    goto exit;
                state->skipBits -= length;
            }
            state->headerState = 13;
            break;
        case 13:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->leadingSilence = read;
            decoder->trailingSilence = 0;
            for (i = 0; i < decoder->tileChannels; i++)
                ;
            if (decoder->leadingSilence == 0) {
                state->headerState = 14;
                state->transformState = 0;
                decoder->seekPoint = 1;
            } else {
                decoder->seekPoint = 1;
                state->headerState = 39;
            }
            break;
        case 14:
            result = prvEntropyDecodeChannelXform(state, bits);
            if (result < 0)
                goto exit;
            state->headerState = 31;
        case 31:
            silent = 1;

            result = state->stream.need(&state->stream, decoder->tileChannels);
            if (result < 0)
                goto exit;
            for (i = 0; i < decoder->tileChannels; i++) {
                index = decoder->tileChannel[i];
                channel = &decoder->channel[index];
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                channel->coded = read;
                silent &= channel->coded == 0;
                result = prvPrepareResampledMaskV3_Channel(decoder, channel);
                if (result < 0)
                    goto exit;
            }
            decoder->quantStep = decoder->validBits * 90 / 16;
            state->quantSign = 0x7fffffff;
            if (silent) {
                if (decoder->variableRate == 0) {
                    result = prvDecodeSubFrameHeaderLpc(state, bits);
                    if (result < 0)
                        goto exit;
                }
                state->headerState = 10;
                goto exit;
            } else {
                state->headerState = 29;
            }
            break;
        case 39:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->trailingSilence = read;
            if (decoder->trailingSilence == 1) {
                state->headerState = 40;
                decoder->losslessFrame = 1;
            } else {
                state->headerState = 35;
            }
            break;
        case 40:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->discardEnd = read;
            state->headerState = 41;
        case 41:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->discardedFrames = read;
            state->headerState = 38;
        case 38:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->seekPoint = read;
            state->headerState = 35;
        case 35:
            result = state->stream.need(&state->stream, 1);
            if (result < 0)
                goto exit;
            result = ibstrmGetBits(&state->stream, 1, &read);
            if (result < 0)
                goto exit;
            decoder->rawSamples = read;
            state->headerState = 47;
        case 47:
            result = state->stream.need(&state->stream, decoder->channels);
            if (result < 0)
                goto exit;
            for (i = 0; i < decoder->tileChannels; i++) {
                index = decoder->tileChannel[i];
                channel = &decoder->channel[index];
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                channel->coded = read;
                result = prvPrepareResampledMaskV3_Channel(decoder, channel);
                if (result < 0)
                    goto exit;
            }
            decoder->noiseSub = 0;
            state->headerState = 17;
        case 17:
            if (decoder->trailingSilence == 1 && decoder->seekPoint == 1 && decoder->rawSamples != 1
                && decoder->discardEnd != 1 && decoder->discardedFrames != 1) {
                result = state->stream.need(&state->stream, 1);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                if (read == 1) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->arithmeticCoding = read;
                if (decoder->tileChannels != decoder->channels) {
                    result = 0x80040002;
                    goto exit;
                }
            }
            state->headerState = 37;
        case 37:
            if (decoder->historyFromRecent == 1) {
                result = state->stream.need(&state->stream, 1);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                decoder->lpcEnabled = read;
            }
            state->headerState = 36;
        case 36:
            if (decoder->historyFromRecent == 1) {
                if (decoder->lpcEnabled == 1) {
                    result = state->stream.need(&state->stream, 5);
                    if (result < 0)
                        goto exit;
                    result = ibstrmGetBits(&state->stream, 5, &read);
                    if (result < 0)
                        goto exit;
                    decoder->lpcOrder = read + 1;
                }
            } else if (decoder->seekPoint == 1 && decoder->rawSamples != 1) {
                result = state->stream.need(&state->stream, 6);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 6, &read);
                if (result < 0)
                    goto exit;
                if (read > 63 || (short)read < 0) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->dcCoefs[0] = (short)read;
            }
            state->headerState = 43;
        case 43:
            if (decoder->historyFromRecent == 1 && decoder->lpcEnabled == 1) {
                result = state->stream.need(&state->stream, 4);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 4, &read);
                if (result < 0)
                    goto exit;
                if ((short)read > 12 || (short)read < 0) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->lpcShift = read;
            }
            state->headerState = 45;
        case 45:
            if (decoder->historyFromRecent == 1 && decoder->lpcEnabled == 1) {
                result = state->stream.need(&state->stream, 3);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 3, &read);
                if (result < 0)
                    goto exit;
                if ((short)read + 1 <= 0 || (short)read + 1 > 8) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->lpcBits = read + 1;
            }
            state->headerState = 44;
        case 44:
            if (decoder->rawSamples != 1 && decoder->seekPoint == 1) {
                result = state->stream.need(&state->stream, 8);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 8, &read);
                if (result < 0)
                    goto exit;
                decoder->noiseShift = read + 1;
            }
            if (decoder->trailingSilence == 1)
                state->headerState = 3;
            else
                state->headerState = 8;
            break;
        case 3:
            if (decoder->trailingSilence == 1 && decoder->seekPoint == 1 && decoder->rawSamples != 1
                && decoder->discardEnd != 1 && decoder->discardedFrames != 1) {
                result = state->stream.need(&state->stream, 1);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                if (read == 1) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->interChannel = read;
            }
            state->headerState = 18;
        case 18:
            if (decoder->trailingSilence == 1 && decoder->seekPoint == 1 && decoder->rawSamples != 1
                && decoder->discardEnd != 1 && decoder->discardedFrames != 1) {
                result = state->stream.need(&state->stream, 1);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                if (read == 1) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->mclmsEnabled = read;
            }
            state->headerState = 28;
        case 28:
            if (decoder->trailingSilence == 1 && decoder->seekPoint == 1 && decoder->rawSamples != 1
                && decoder->discardEnd != 1 && decoder->discardedFrames != 1) {
                result = state->stream.need(&state->stream, 1);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                if (read == 1) {
                    result = 0x80040002;
                    goto exit;
                }
                decoder->restoreLms = read;
            }
            state->channelIndex = 0;
            state->headerState = 32;
            state->lmsState = 0;
        case 32:
            if (decoder->trailingSilence == 1 && decoder->seekPoint == 1 && decoder->rawSamples != 1
                && decoder->discardEnd != 1 && decoder->discardedFrames != 1) {
                for (; state->channelIndex < decoder->channels; state->channelIndex++) {
                    struct Channel *channel = &decoder->channel[state->channelIndex];

                    switch (state->lmsState) {
                    case 0:
                        result = state->stream.need(&state->stream, 3);
                        if (result < 0)
                            goto exit;
                        result = ibstrmGetBits(&state->stream, 3, &read);
                        if (result < 0)
                            goto exit;
                        if ((short)read > 3 || (short)read < 0) {
                            result = 0x80040002;
                            goto exit;
                        }
                        channel->lmsCount = read + 1;
                        channel->lmsIndex = 0;
                        state->lmsState = 1;
                    case 1:
                        while (channel->lmsIndex < channel->lmsCount) {
                            unsigned int order;

                            result = state->stream.need(&state->stream, 7);
                            if (result < 0)
                                goto exit;
                            result = ibstrmGetBits(&state->stream, 7, &read);
                            if (result < 0)
                                goto exit;
                            order = (read + 1) * 8;
                            if (order < 8 || order > 256) {
                                result = 0x80040002;
                                goto exit;
                            }
                            channel->lms[channel->lmsIndex].order = order;
                            channel->lmsIndex++;
                        }
                        channel->lmsIndex = 0;
                        state->lmsState = 2;
                    case 2:
                        while (channel->lmsIndex < channel->lmsCount) {
                            result = state->stream.need(&state->stream, 4);
                            if (result < 0)
                                goto exit;
                            result = ibstrmGetBits(&state->stream, 4, &read);
                            if (result < 0)
                                goto exit;
                            if ((short)read > 12 || (short)read < 0) {
                                result = 0x80040002;
                                goto exit;
                            }
                            channel->lms[channel->lmsIndex].scale = read;
                            channel->lmsIndex++;
                        }
                        channel->lmsIndex = 0;
                        state->lmsState = 0;
                    }
                }
                state->losslessReady = 1;
            }
            state->headerState = 10;
            break;
        case 51:
            result = state->stream.need(&state->stream, decoder->channels + 1);
            if (result < 0)
                goto exit;
            if (decoder->channels == 1) {
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                decoder->channel[0].coded = read;
                silent = decoder->channel[0].coded == 0;
                decoder->channel[0].stereoCoded = 0;
            } else {
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                decoder->channel[0].stereoCoded = read;
                decoder->channel[1].stereoCoded = read;
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                decoder->channel[0].coded = read;
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                decoder->channel[1].coded = read;
                silent = (decoder->channel[0].coded == 0) & (decoder->channel[1].coded == 0);
                if (decoder->channel[0].stereoCoded == 1)
                    prvSetDecTable(state, &decoder->channel[1], 1);
                else
                    prvSetDecTable(state, &decoder->channel[1], 0);
            }
            decoder->quantStep = 1;
            if (silent) {
                if (decoder->variableRate == 0) {
                    for (state->channelIndex = 0; state->channelIndex < decoder->tileChannels; state->channelIndex++) {
                        index = decoder->tileChannel[state->channelIndex];
                        channel = &decoder->channel[index];
                        if (channel->subFrame > 0)
                            channel->layout->lpcPresent[0] = 0;
                        else
                            channel->layout->lpcPresent[0] = 1;
                    }
                    state->channelIndex = 0;
                    result = prvDecodeSubFrameHeaderLpc(state, bits);
                    if (result < 0)
                        goto exit;
                }
                state->headerState = 10;
                goto exit;
            } else {
                state->headerState = 4;
            }
            break;
        case 29:
            decoder->codedVectorLimit = 0;
            if (decoder->version == 3) {
                result = state->stream.need(&state->stream, 1);
                if (result < 0)
                    goto exit;
                result = ibstrmGetBits(&state->stream, 1, &read);
                if (result < 0)
                    goto exit;
                if (read != 0)
                    decoder->codedVectorLimit = 1;
            }
            *current = 0;
            state->headerState = 30;
        case 30:
            if (decoder->codedVectorLimit == 1) {
                while (*current < decoder->tileChannels) {
                    int length;

                    index = decoder->tileChannel[*current];
                    channel = &decoder->channel[index];
                    length = log2Floor((channel->coefCount + 3) >> 2) + 1;
                    result = state->stream.need(&state->stream, length);
                    if (result < 0)
                        goto exit;
                    result = ibstrmGetBits(&state->stream, length, &read);
                    if (result < 0)
                        goto exit;
                    channel->codedVectors = read;
                    (*current)++;
                }
            }
            state->headerState = 4;
        case 4:
            if (decoder->version <= 2)
                result = prvDecodeQuantStepV2(state, bits);
            else
                result = prvDecodeQuantStepV3(state, bits);
            if (result < 0)
                goto exit;
            auUpdateMaxEsc(decoder, decoder->quantStep);
            *current = -1;
            for (i = 0; i < decoder->tileChannels; i++) {
                index = decoder->tileChannel[i];
                channel = &decoder->channel[index];
                channel->quantModifier = 0;
                channel->quantStepModifier = qstCalcQuantStepModifier(0, 0);
            }
            state->modifierBits = 0;
            state->headerState = 5;
        case 5:
            result = prvDecodeQuantStepModifiers(state, bits);
            if (result < 0)
                goto exit;
            state->bandIndex = decoder->noiseFirst;
            *current = 0;
            state->headerState = 6;
        case 6:
        case 7:
            if (decoder->noiseSub == 1) {
                result = prvDecodeSubFrameHeaderNoiseSub(state, bits);
                if (result < 0)
                    goto exit;
            }
            state->headerState = 8;
        case 8:
            if (decoder->version <= 2) {
                present = 1;
                result = state->stream.need(&state->stream, 1);
                if (result < 0)
                    goto exit;
                if (decoder->variableSubFrames && decoder->channel[0].layout->count > present) {
                    result = ibstrmGetBits(&state->stream, 1, &read);
                    if (result < 0)
                        goto exit;
                    present = read;
                    (*bits)++;
                    if (decoder->channel[0].subFrame == 0 && present != 1) {
                        result = 0x80040002;
                        goto exit;
                    }
                }
            }
            for (i = 0; i < decoder->tileChannels; i++) {
                channelState = state->channelState;
                index = decoder->tileChannel[i];
                channel = &decoder->channel[index];
                channelState += index;
                channel->coefs = channel->lossless + TRANSFORM_LENGTH(decoder, channel->size)
                                 - TRANSFORM_LENGTH(decoder, channel->coefCount);
                memset(channel->coefs, 0, TRANSFORM_LENGTH(decoder, channel->coefCount) * sizeof(int));
                channelState->maskDone = 0;
                channel->layout->lpcPresent[0] = present;
            }
            *current = 0;
            state->bandIndex = 0;
            state->headerState = 9;
        case 9:
            if (decoder->variableRate == 1) {
                while (*current < decoder->tileChannels) {
                    channelState = state->channelState;
                    index = decoder->tileChannel[*current];
                    channel = &decoder->channel[index];
                    channelState += index;
                    if (decoder->version > 2 && channelState->maskDone == 0) {
                        result = prvDecodeMaskHeaderV3_Channel(state, index, bits);
                        if (result < 0)
                            goto exit;
                    }
                    present = channel->layout->lpcPresent[0];
                    if (channel->coded || decoder->version > 2) {
                        int *mask = channel->mask;
                        const unsigned short *table;

                        if (decoder->version <= 2)
                            table = g_rgiHuffDecTblMsk;
                        else
                            table = g_rgunHuffDecTblMaskVLCV3;
                        if (present == 1) {
                            if (decoder->version > 2 && channel->maskSent == 1) {
                                result = prvDecodeMaskRunLevel(state, channel, decoder->barkCount, bits);
                                if (result < 0)
                                    goto exit;
                            } else {
                                if (decoder->version == 1) {
                                    result = ibstrmGetBits(&state->stream, 5, &read);
                                    if (result < 0)
                                        goto exit;
                                    mask[0] = read + 10;
                                    state->bandIndex++;
                                }
                                while (state->bandIndex < decoder->barkCount) {
                                    int symbol;
                                    int previous;

                                    result = huffDecGet(table, &state->stream, &read, &symbol, NULL);
                                    if (result < 0)
                                        goto exit;
                                    result = ibstrmFlushBits(&state->stream, read);
                                    if (result < 0)
                                        goto exit;
                                    symbol -= 60;
                                    if (decoder->version > 2 && state->bandIndex == 0)
                                        previous = 45 / channel->newMask;
                                    else if (state->bandIndex)
                                        previous = mask[state->bandIndex - 1];
                                    else
                                        previous = 36;
                                    mask[state->bandIndex] = symbol + previous;
                                    state->bandIndex++;
                                }
                            }
                            decoder->subFrameIndex = channel->layout->sizes[channel->subFrame];
                            state->bandIndex = 0;
                        }
                        if (present) {
                            int peak = mask[0];
                            short j;

                            for (j = 1; j < decoder->barkCount; j++) {
                                if (mask[j] > peak)
                                    peak = mask[j];
                            }
                            channel->maskMax = peak;
                            channel->maskSent = 1;
                        }
                    } else if (present == 1) {
                        memset(channel->mask, 0, decoder->barkCount * sizeof(int));
                        channel->maskMax = 0;
                    }
                    if (decoder->version > 2 && present == 1) {
                        channel->maskSize = channel->size;
                        channel->maskBands = decoder->barkCount;
                    }
                    (*current)++;
                }
            } else {
                result = prvDecodeSubFrameHeaderLpc(state, bits);
                if (result < 0)
                    goto exit;
                if (decoder->noiseSub == 1)
                    prvGetBandWeightLowRate(state);
            }
            state->headerState = 10;
            break;
        }
    }
exit:
    return result;
}
