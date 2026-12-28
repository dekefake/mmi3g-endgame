#include "decoder.h"

void auDelete(struct Decoder *decoder)
{
#define FREE_FIELD(field) \
    if (decoder->field != NULL) { \
        auFree(decoder->field); \
        decoder->field = NULL; \
    }

    if (decoder != NULL) {
        prvFreeMCLMSPredictor(&decoder->mclms);
        FREE_FIELD(channelSamples);
        FREE_FIELD(channelStart);
        freeAligned(decoder->channelInput);
        freeAligned(decoder->channelOutput);
        freeAligned(decoder->overlap);
        FREE_FIELD(coefRecon);
        decoder->coefWork = NULL;
        FREE_FIELD(barkCounts);
        FREE_FIELD(barkTable);
        prvDeleteBarkResampleMatrix(decoder);
        FREE_FIELD(lastBark);
        FREE_FIELD(lspOdd);
        FREE_FIELD(lspEven);
        FREE_FIELD(noiseStart);
        FREE_FIELD(noiseBands);
        FREE_FIELD(noiseLevels);
        FREE_FIELD(noisePower);
        FREE_FIELD(barkRemap);
        if (decoder->version > 2)
            prvMultiXIDCTDelete(decoder);
        FREE_FIELD(transformIn);
        FREE_FIELD(transformOut);
        FREE_FIELD(transformMatrix);
        FREE_FIELD(transformFlags);
        if (decoder->drc != NULL)
            drcFree(decoder->drc);
        FREE_FIELD(drc);
        FREE_FIELD(tileChannel);
        FREE_FIELD(channelOrder);
        auFree(decoder);
    }
#undef FREE_FIELD
}
