#include "decoder.h"

int prvResetPcInfoCommon(struct Decoder *decoder, struct Channel *channels)
{
    short i;

    for (i = 0; i < decoder->channels; i++) {
        channels[i].quantModifier = 0;
        channels[i].quantStepModifier = qstCalcQuantStepModifier(0, 0);
    }
    for (i = 0; i < decoder->channels; i++) {
        channels[i].maskPrevious = NULL;
        channels[i].maskSent = 0;
        channels[i].newMask = 1;
    }
    for (i = 0; i < decoder->channels; i++) {
        channels[i].sizePrevious = (short)decoder->frameSamples / 2;
        channels[i].sizeCurrent = channels[i].sizePrevious;
        channels[i].layout->sizes[0] = (short)decoder->frameSamples;
        channels[i].position = 0;
    }
    return 0;
}

int prvInitCommonSecondaryAllocated(struct Decoder *decoder)
{
    int result;

    if (decoder->version > 2)
        auInitBarkResampleMatrix(decoder);
    prvSetSubWooferCutOffs(decoder);
    result = prvMultiXIDCTInit(decoder);
    if (result < 0)
        return result;
    return prvInitNoiseSubSecondaryAllocated(decoder);
}
