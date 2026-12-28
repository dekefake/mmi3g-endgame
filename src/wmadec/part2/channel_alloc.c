#include "decoder.h"

static inline int overlapBytes(struct Decoder *decoder)
{
    int channels = decoder->channels;

    return decoder->doubleTransform ? (decoder->frameSamples * 3 / 2 << decoder->transformShift) * (channels << 2)
                                    : decoder->frameSamples * 3 / 2 * (channels << 2);
}

#define CHECK_RETURN(pointer) \
    if ((pointer) == NULL) \
        return WMA_E_OUTOFMEMORY;
#define CHECK(pointer) \
    if ((pointer) == NULL) { \
        result = WMA_E_OUTOFMEMORY; \
        goto exit; \
    }

int prvAllocatePcInfoCommon(struct Decoder *decoder, struct Channel *channels)
{
    int result = 0;
    short i;

    for (i = 0; i < decoder->channels; i++) {
        int state = 0;
        struct Channel *channel = &channels[i];
        unsigned short k;

        channel->lmsCount = 4;
        for (k = 0; k < 4; k++) {
            result = prvInitLMSPredictor(&channel->lms[k], 256, 0, &state, 0);
            if (result < 0)
                goto exit;
            result = prvResetLMSPredictor(decoder, &channel->lms[k]);
            if (result < 0)
                goto exit;
        }
    }
exit:
    return result;
}

int prvInitCommonAllocate(struct Decoder *decoder)
{
    int result;
    int startSize;
    int size;

    decoder->sampleMax = (1 << (decoder->containerBits - 1)) - 1;
    decoder->sampleMin = -(1 << (decoder->containerBits - 1));
    result = prvInitMCLMSPredictor(decoder, &decoder->mclms, 8);
    if (result < 0)
        goto exit;
    prvMCLMSPredictorReset(decoder, &decoder->mclms);
    size = decoder->channels * sizeof(int);
    decoder->channelSamples = auMalloc(size);
    CHECK(decoder->channelSamples);
    memset(decoder->channelSamples, 0, size);
    startSize = decoder->channels * sizeof(int);
    decoder->channelStart = auMalloc(startSize);
    CHECK(decoder->channelStart);
    memset(decoder->channelStart, 0, startSize);
    decoder->channelInput = mallocAligned(size, 32);
    CHECK(decoder->channelInput);
    memset(decoder->channelInput, 0, size);
    decoder->channelOutput = mallocAligned(size, 32);
    CHECK(decoder->channelOutput);
    memset(decoder->channelOutput, 0, size);
    decoder->overlap = mallocAligned(overlapBytes(decoder), 32);
    CHECK(decoder->overlap);
    decoder->barkCounts = auMalloc(decoder->sizeCount * sizeof(int));
    CHECK(decoder->barkCounts);
    decoder->barkTable = auMalloc(decoder->sizeCount * sizeof(int) * 29);
    CHECK(decoder->barkTable);
    prvSetBarkIndex(decoder);
    result = prvAllocateBarkResampleMatrix(decoder);
    if (result < 0)
        goto exit;
    decoder->lastBark = auMalloc(decoder->sizeCount * sizeof(int));
    CHECK(decoder->lastBark);
    decoder->lspOdd = auMalloc(decoder->channels * 28 * sizeof(float));
    CHECK(decoder->lspOdd);
    decoder->lspEven = auMalloc(decoder->channels * 28 * sizeof(float));
    CHECK(decoder->lspEven);
    decoder->noiseStart = auMalloc(decoder->sizeCount * sizeof(int));
    CHECK_RETURN(decoder->noiseStart);
    decoder->noiseBands = auMalloc(decoder->barkCount * decoder->channels);
    CHECK_RETURN(decoder->noiseBands);
    decoder->noisePower = auMalloc(sizeof(int) * decoder->barkCount * decoder->channels);
    CHECK_RETURN(decoder->noisePower);
    decoder->noiseLevels = auMalloc(sizeof(int) * decoder->barkCount * decoder->channels);
    CHECK_RETURN(decoder->noiseLevels);
    result = prvMultiXIDCTAllocate(decoder);
    if (result < 0)
        goto exit;
    decoder->transformIn = auMalloc(decoder->channels * sizeof(int));
    CHECK_RETURN(decoder->transformIn);
    decoder->transformOut = auMalloc(decoder->channels * sizeof(int));
    CHECK_RETURN(decoder->transformOut);
    if (decoder->version > 2) {
        decoder->transformMatrix = auMalloc(decoder->channels * sizeof(int));
        CHECK_RETURN(decoder->transformMatrix);
        decoder->transformFlags = auMalloc(decoder->channels * sizeof(int));
        CHECK_RETURN(decoder->transformFlags);
    }
    decoder->tileChannel = auMalloc(decoder->channels * sizeof(short));
    CHECK_RETURN(decoder->tileChannel);
    decoder->channelOrder = auMalloc(decoder->channels * sizeof(short));
    CHECK_RETURN(decoder->channelOrder);
    if (decoder->variableRate == 0 && decoder->coefRecon == NULL) {
        int channels = decoder->channels;

        decoder->coefRecon = auMalloc(decoder->doubleTransform
                                      ? (decoder->frameSamples << decoder->transformShift) * (channels << 2)
                                      : decoder->frameSamples * (channels << 2));
        CHECK(decoder->coefRecon);
    }
exit:
    return result;
}
