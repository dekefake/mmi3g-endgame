#include "decoder.h"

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
