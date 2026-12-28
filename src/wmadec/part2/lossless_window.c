#include "decoder.h"

int prvDecodeSubFrameReconWindowedFrameMono_Unified_PLLM(struct DecodeState *state, struct Channel *channel, int *out,
                                                         int *in, int count)
{
    struct Decoder *decoder = state->decoder;
    int i;

    memcpy(out, in, count * sizeof(int));
    for (i = channel->lmsCount - 1; i >= 0; i--)
        state->lmsFilter(decoder, &channel->lms[i], out, count);
    if (decoder->historyFromRecent == 1) {
        int *coefs = channel->lpcCoefs;
        int *history = channel->lpcHistory;
        int order = decoder->lpcOrder;

        prvNoiseFeedbackFilterDecode(out, count, decoder->noiseShift);
        if (decoder->lpcEnabled == 1)
            prvLPCFilteringInv(decoder, out, history, out, coefs, count, order);
    } else {
        if (decoder->waveFormat != 1)
            out[0] += (channel->dcHistory[0] * decoder->dcCoefs[0] + 32) >> 6;
        for (i = 1; i < count; i++)
            out[i] += (out[i - 1] * decoder->dcCoefs[0] + 32) >> 6;
        channel->dcHistory[0] = out[count - 1];
    }
    for (i = 0; i < count >> 1; i++) {
        int value = out[count - 1 - i];

        out[count - 1 - i] = out[i];
        out[i] = value;
    }
    return 1;
}

int prvDecodeSubFrameReconWindowedFrameMono_Unified_MLLM_LPC(struct Decoder *decoder, struct Channel *channel, int *out,
                                                             int *in, int count)
{
    int *coefs = channel->lpcCoefs;
    int *history = channel->lpcHistory;

    prvNoiseFeedbackFilterDecode(out, count, decoder->noiseShift);
    if (decoder->lpcEnabled == 1)
        prvLPCFilteringInv(decoder, out, history, in, coefs, count, decoder->lpcOrder);
    return 1;
}

int prvDecodeSubFrameReconWindowedFrameMono_Unified_MLLM_POLY(struct Decoder *decoder, struct Channel *channel,
                                                              int *out, int *in, int count)
{
    short i;

    prvNoiseFeedbackFilterDecode(out, count, decoder->noiseShift);
    for (i = 1; i < count; i++)
        out[i] += (out[i - 1] * decoder->dcCoefs[0] + 32) >> 6;
    return 1;
}

void prvSubFrameDeQuantize(struct Decoder *decoder)
{
    short i;

    for (i = 0; i < decoder->tileChannels; i++) {
        struct Channel *channel = &decoder->channel[decoder->tileChannel[i]];
        int size = channel->size;
        int *data = channel->lossless + channel->layout->offsets[0];
        int j;

        for (j = 0; j < size; j++)
            data[j] *= decoder->quantScale;
    }
}
