#include "decoder.h"

int prvDecodeSubFrameReconWindowedFrameMono_Unified_MLLM_Or_PLLM(struct Decoder *decoder, struct DecodeState *state,
                                                                 struct Channel *channel)
{
    int result;
    int size = decoder->channel[decoder->tileChannel[0]].size;
    int *lossless = channel->lossless;
    float *output = channel->output;
    int i;

    if (decoder->rawSamples == 1)
        return 0;
    if (decoder->trailingSilence == 1 && decoder->discardEnd != 1 && decoder->discardedFrames != 1) {
        if (state->losslessReady == 0) {
            result = 0x80040002;
            goto exit;
        }
        result = prvDecodeSubFrameReconWindowedFrameMono_Unified_PLLM(state, channel, lossless, lossless, size);
    } else {
        if (decoder->seekPoint == 0) {
            result = 0x80040002;
            goto exit;
        }
        if (decoder->historyFromRecent == 1)
            result = prvDecodeSubFrameReconWindowedFrameMono_Unified_MLLM_LPC(decoder, channel, lossless, lossless, size);
        else
            result = prvDecodeSubFrameReconWindowedFrameMono_Unified_MLLM_POLY(decoder, channel, lossless, lossless, size);
    }
    if (result < 0)
        goto exit;
    for (i = 0; i < size; i++)
        output[i] = lossless[i];
    if (decoder->halfTransform == 1) {
        size >>= 1;
        for (i = 0; i < size; i++)
            output[i] = (output[2 * i] + output[2 * i + 1]) / 1.414f;
    }
    if (decoder->doubleTransform == 1) {
        for (i = size - 1; i >= 0; i--) {
            int position = 2 * i;
            float value = output[i] / 1.414f;

            output[position] = value;
            output[position + 1] = value;
        }
    }
exit:
    return result;
}
