#include "decoder.h"

int prvDecodeSubFrameHeaderPureLosslessMode(struct DecodeState *state, int *bits);
int prvDecodeSubFrameChannelResiduePureLosslessModeVerB(struct Decoder *decoder, struct DecodeState *state,
                                                        struct Channel *channel, int *bits);
int prvDecodeSubFrameChannelRawPCMPureLosslessMode(struct Decoder *decoder, struct DecodeState *state,
                                                   struct Channel *channel, int *bits);
void prvSubFrameRestoreChannelDC(struct Decoder *decoder);
void prvSubFrameDeQuantize(struct Decoder *decoder);

static inline void resetResidue(struct DecodeState *state)
{
    state->residueState = 0;
    state->lpcIndex = 0;
    state->decoder->coefIndex = 0;
    state->golombState = 0;
    state->golombQuotient = 0;
    state->golombRemainder = 0;
}

int prvDecodeSubFramePureLosslessMode(struct DecodeState *state, int *bits)
{
    int result = 0;
    struct Decoder *decoder = state->decoder;
    short i;

    while (state->blockState != 8) {
        switch (state->blockState) {
        case 0:
            result = prvDecodeSubFrameHeaderPureLosslessMode(state, bits);
            if (result < 0)
                goto exit;
            if (decoder->postFilterLeft == 1) {
                if (decoder->version > 2 && decoder->leadingSilence == 1)
                    decoder->postFilterCount = 1;
                result = 0x80040004;
                return result;
            }
            state->blockState = 3;
            state->channelIndex = 0;
            resetResidue(state);
            break;
        case 3:
            if (decoder->rawSamples == 0) {
                if (state->losslessReady == 0) {
                    result = 0x80040002;
                    goto exit;
                }
                for (; state->channelIndex < decoder->tileChannels; state->channelIndex++) {
                    struct Channel *channel = &decoder->channel[decoder->tileChannel[state->channelIndex]];

                    if (channel->coded) {
                        result = prvDecodeSubFrameChannelResiduePureLosslessModeVerB(decoder, state, channel, bits);
                        if (result < 0)
                            goto exit;
                    }
                    if (state->decoder->coefIndex > channel->size) {
                        result = 0x80040002;
                        goto exit;
                    }
                    resetResidue(state);
                }
                state->blockState = 6;
            } else if (decoder->rawSamples == 1) {
                for (; state->channelIndex < decoder->tileChannels; state->channelIndex++) {
                    struct Channel *channel = &decoder->channel[decoder->tileChannel[state->channelIndex]];

                    result = prvDecodeSubFrameChannelRawPCMPureLosslessMode(decoder, state, channel, bits);
                    if (result < 0)
                        goto exit;
                    if (state->decoder->coefIndex > channel->size) {
                        result = 0x80040002;
                        goto exit;
                    }
                    state->residueState = 0;
                    state->decoder->coefIndex = 0;
                }
                state->blockState = 7;
            }
            state->channelIndex = 0;
            break;
        case 6:
            for (state->channelIndex = 0; state->channelIndex < decoder->tileChannels; state->channelIndex++) {
                struct Channel *channel = &decoder->channel[decoder->tileChannel[state->channelIndex]];

                if (channel->coded == 0) {
                    memset(channel->lossless + channel->layout->offsets[0], 0, channel->size * sizeof(int));
                    channel->nonZero = 0;
                }
            }
            if (decoder->mclmsEnabled == 1) {
                int size = decoder->channel[decoder->tileChannel[0]].size;
                int *input = (int *)decoder->channelInput;
                int *coded = (int *)decoder->channelOutput;
                int j;

                if (decoder->tileChannels != decoder->channels) {
                    result = 0x80040002;
                    goto exit;
                }
                for (j = 0; j < size; j++) {
                    for (i = 0; i < decoder->channels; i++) {
                        struct Channel *channel = &decoder->channel[i];

                        int *data = channel->lossless + channel->layout->offsets[0];

                        input[i] = data[j];
                        if (channel->coded == 0)
                            coded[i] = 0;
                        else
                            coded[i] = 1;
                    }
                    i = 0;
                    decoder->mclmsPredict(decoder, &decoder->mclms, input, coded, 1);
                    decoder->mclmsUpdate(decoder, &decoder->mclms, input, coded);
                    for (; i < decoder->channels; i++) {
                        struct Channel *channel = &decoder->channel[i];

                        int *data = channel->lossless + channel->layout->offsets[0];

                        data[j] = input[i];
                    }
                }
            }
            if (decoder->interChannel == 1 && decoder->tileChannels == 2) {
                short a;
                short b;
                struct Channel *first;
                struct Channel *second;
                int *left;
                int *right;
                unsigned int size;
                unsigned int i;

                a = decoder->tileChannel[0];
                b = decoder->tileChannel[1];
                first = &decoder->channel[a];
                second = &decoder->channel[b];
                left = first->lossless + first->layout->offsets[0];
                right = second->lossless + second->layout->offsets[0];
                size = first->size;
                for (i = 0; i < size; i++) {
                    left[i] -= right[i] >> 1;
                    right[i] += left[i];
                }
            }
            if (decoder->tileChannels != decoder->channels) {
                result = 0x80040002;
                goto exit;
            }
            if (decoder->restoreDc == 1)
                prvSubFrameRestoreChannelDC(decoder);
            if (decoder->quantScale != 1)
                prvSubFrameDeQuantize(decoder);
            if (decoder->historyFromRecent == 1 && decoder->lpcEnabled == 1) {
                for (i = 0; i < decoder->tileChannels; i++) {
                    struct Channel *channel = &decoder->channel[decoder->tileChannel[i]];
                    short *order = &decoder->lpcOrder;
                    int *data = channel->lossless;
                    int *history = channel->lpcHistory;
                    int *coefs = channel->lpcCoefs;
                    int size = channel->size;

                    prvLPCFilteringInv(decoder, data, history, data, coefs, size, *order);
                }
            }
            state->blockState = 7;
            break;
        case 7:
            if (decoder->quantBits) {
                for (i = 0; i < decoder->tileChannels; i++) {
                    struct Channel *channel = &decoder->channel[decoder->tileChannel[i]];
                    int size = channel->size;
                    int *data = channel->lossless + channel->layout->offsets[0];
                    int j;

                    for (j = 0; j < size; j++)
                        data[j] = data[j] << decoder->quantBits;
                }
            }
            for (i = 0; i < decoder->tileChannels; i++) {
                struct Channel *channel = &decoder->channel[decoder->tileChannel[i]];
                unsigned short *sizes = channel->layout->sizes;

                channel->layout->offsets[0] += sizes[channel->subFrame];
            }
            if (decoder->lossless == 1) {
                int i;

                for (i = 0; i < decoder->tileChannels; i++) {
                    short index = decoder->tileChannel[i];
                    struct Channel *channel = &decoder->channel[index];

                    decoder->channelSamples[index] += channel->size;
                }
            }
            state->blockState = 8;
            break;
        }
    }
exit:
    return result;
}
