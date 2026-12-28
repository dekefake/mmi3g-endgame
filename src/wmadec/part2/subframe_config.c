#include "decoder.h"

int auAdaptToSubFrameConfig(struct Decoder *decoder)
{
    int result = 0;
    int size;
    int value;
    short i;

    if (decoder->lossless == 1) {
        for (i = 0; i < decoder->tileChannels; i++) {
            struct Channel *channel = &decoder->channel[decoder->tileChannel[i]];

            size = channel->layout->sizes[channel->subFrame];
            channel->sizeCurrent = size;
            channel->size = size;
        }
    } else if (decoder->lossless == 0) {
        for (i = 0; i < decoder->tileChannels; i++) {
            struct Channel *channel = &decoder->channel[decoder->tileChannel[i]];
            struct SubFrameLayout *layout = channel->layout;
            short index;

            size = layout->sizes[channel->subFrame];
            channel->sizeCurrent = size;
            channel->sizePrevious = layout->sizes[channel->subFrame - 1];
            channel->sizeNext = layout->sizes[channel->subFrame + 1];
            if (layout->count > 1) {
                short j;

                index = log2Floor(decoder->frameSamples / size);
                if (index >= decoder->sizeCount) {
                    result = 0x80040002;
                    goto exit;
                }
                for (j = 0; j < index; j++)
                    ;
                decoder->barkCount = decoder->barkCounts[index];
                decoder->barkLimits = decoder->barkTable + index * 29;
                decoder->barkIndex = decoder->lastBark[index];
            } else {
                index = 0;
                decoder->barkCount = decoder->barkCounts[0];
                decoder->barkLimits = decoder->barkTable;
                decoder->barkIndex = decoder->lastBark[0];
            }
            decoder->firstCoef = size * decoder->firstCoefFrame / decoder->frameSamples;
            decoder->lastCoef = size * decoder->lastCoefFrame / decoder->frameSamples;
            channel->size = size;
            channel->coefCount = decoder->lastCoef - decoder->firstCoef;
            if (decoder->noiseSub == 1) {
                decoder->noiseLimit = (int)(decoder->noiseCutoff * (float)channel->size * 2.0f / (float)decoder->sampleRate
                                           + 0.5f);
                value = channel->size;
                if (decoder->noiseLimit > value)
                    decoder->noiseLimit = value;
                value = decoder->noiseStart[index];
                decoder->noiseFirst = value;
            }
            prvSetAdjustedValues(decoder);
            prvSetAdjustedValuesPC(decoder, channel);
            prvCalcQ1Q2(decoder, 1, channel->sizePrevious, channel->sizeCurrent, &channel->quarter1, &channel->quarter2);
            prvCalcQ3Q4(decoder, 1, channel->sizeCurrent, channel->sizeNext, channel->sizeWindow, &channel->quarter3,
                        &channel->quarter4);
        }
        prvAdaptTrigToSubframeConfig(decoder);
    }
exit:
    return result;
}
