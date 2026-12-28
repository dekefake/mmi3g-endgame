#include "decoder.h"

void prvSetAdjustedValuesPC(struct Decoder *decoder, struct Channel *channel)
{
    if (decoder->halfTransform) {
        channel->sizeAdjusted = channel->size >> decoder->transformShift;
        channel->sizeWindow = channel->size >> decoder->transformShift;
        channel->sizePrevious = channel->sizePrevious >> decoder->transformShift;
        channel->sizeCurrent = channel->sizeCurrent >> decoder->transformShift;
        channel->sizeNext = channel->sizeNext >> decoder->transformShift;
    } else if (decoder->doubleTransform) {
        channel->sizeAdjusted = channel->size << decoder->transformShift;
        channel->sizeWindow = channel->size << decoder->transformShift;
        channel->sizePrevious = channel->sizePrevious << decoder->transformShift;
        channel->sizeCurrent = channel->sizeCurrent << decoder->transformShift;
        channel->sizeNext = channel->sizeNext << decoder->transformShift;
    } else {
        channel->sizeAdjusted = channel->size;
        channel->sizeWindow = channel->size;
    }
}

void prvSetAdjustedValues(struct Decoder *decoder)
{
    if (decoder->halfTransform) {
        decoder->adjustedMinSize = decoder->windowSamples >> decoder->transformShift;
        decoder->adjustedSize = decoder->frameSamples >> decoder->transformShift;
        decoder->adjustedHalf = decoder->lastCoef >> decoder->transformShift;
    } else if (decoder->doubleTransform) {
        decoder->adjustedMinSize = decoder->windowSamples << decoder->transformShift;
        decoder->adjustedSize = decoder->frameSamples << decoder->transformShift;
        decoder->adjustedHalf = decoder->lastCoef;
    } else {
        decoder->adjustedMinSize = decoder->windowSamples;
        decoder->adjustedSize = decoder->frameSamples;
        decoder->adjustedHalf = decoder->lastCoef;
    }
}
