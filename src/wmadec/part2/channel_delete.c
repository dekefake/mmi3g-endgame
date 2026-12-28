#include "decoder.h"

void auDeletePcInfoCommon(struct Decoder *decoder, struct Channel *channels)
{
    short i;
    unsigned short k;

    if (channels != NULL) {
        for (i = 0; i < decoder->channels; i++) {
            struct Channel *channel = &channels[i];

            for (k = 0; k < 4; k++)
                prvFreeLMSPredictor(&channel->lms[k]);
        }
        if (channels != NULL)
            auFree(channels);
    }
}
