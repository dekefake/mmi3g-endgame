#include "decoder.h"

static inline int overlapBytes(struct Decoder *decoder)
{
    int channels = decoder->channels;

    return decoder->doubleTransform ? (decoder->frameSamples * 3 / 2 << decoder->transformShift) * (channels << 2)
                                    : decoder->frameSamples * 3 / 2 * (channels << 2);
}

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

int prvInitCommonResetOperational(struct Decoder *decoder)
{
    decoder->decodeState = 0;
    decoder->coefState = 0;
    memset(decoder->channelSamples, 0, decoder->channels * sizeof(int));
    memset(decoder->overlap, 0, overlapBytes(decoder));
    decoder->outputRead = 0;
    decoder->outputWrite = 0;
    decoder->transformPending = 0;
    memset(decoder->channelStart, 0, decoder->channels * sizeof(int));
    memset(decoder->channelInput, 0, decoder->channels * sizeof(int));
    memset(decoder->channelOutput, 0, decoder->channels * sizeof(int));
    decoder->quantStep = 0x40;
    return 0;
}
