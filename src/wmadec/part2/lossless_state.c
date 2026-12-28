#include "decoder.h"

void prvBackupFiltersLLM_VERB(struct Decoder *decoder, struct Channel *channels)
{
    short i;
    short j;
    short k;

    memset(decoder->mclms.coefsSaved, 0, sizeof(short) * 8 * decoder->channels * decoder->channels);
    for (k = 0; k < decoder->mclms.order * decoder->channels * decoder->channels; k++)
        decoder->mclms.coefsSaved[k] = decoder->mclms.coefs[k];
    memset(decoder->mclms.currentCoefsSaved, 0, sizeof(short) * decoder->channels * decoder->channels);
    for (k = 0; k < decoder->channels * decoder->channels; k++)
        decoder->mclms.currentCoefsSaved[k] = decoder->mclms.currentCoefs[k];
    for (i = 0; i < decoder->channels; i++) {
        struct Channel *channel = &channels[i];

        for (j = 0; j < channel->lmsCount; j++) {
            memset(channel->lms[j].coefsSaved, 0, 0x200);
            for (k = 0; k < channel->lms[j].order; k++)
                channel->lms[j].coefsSaved[k] = channel->lms[j].coefs[k];
            for (k = 0; k < channel->lms[j].order * 2; k++)
                channel->lms[j].updatesSaved[k] = channel->lms[j].updates[k];
        }
    }
}

void prvRestoreFiltersLLM_VERB(struct Decoder *decoder, struct Channel *channels)
{
    short i;
    short j;
    short k;

    for (k = 0; k < decoder->mclms.order * decoder->channels * decoder->channels; k++)
        decoder->mclms.coefs[k] = decoder->mclms.coefsSaved[k];
    for (k = 0; k < decoder->channels * decoder->channels; k++)
        decoder->mclms.currentCoefs[k] = decoder->mclms.currentCoefsSaved[k];
    for (i = 0; i < decoder->channels; i++) {
        struct Channel *channel = &channels[i];

        for (j = 0; j < channel->lmsCount; j++) {
            for (k = 0; k < channel->lms[j].order; k++)
                channel->lms[j].coefs[k] = channel->lms[j].coefsSaved[k];
            for (k = 0; k < channel->lms[j].order * 2; k++)
                channel->lms[j].updates[k] = channel->lms[j].updatesSaved[k];
        }
    }
}

int prvLLMVerBResetAllCom(struct Decoder *decoder, struct Channel *channels)
{
    short i;

    prvMCLMSPredictorReset(decoder, &decoder->mclms);
    for (i = 0; i < decoder->tileChannels; i++) {
        struct Channel *channel = &channels[decoder->tileChannel[i]];
        long long *averages;
        short j;

        memset(channel->golomb, 0, sizeof(channel->golomb));
        averages = channel->averages;
        averages[0] = 0;
        averages[1] = 0;
        for (j = 0; j < channel->lmsCount; j++)
            prvResetLMSPredictor(decoder, &channel->lms[j]);
        prvResetColombKinLLMB(decoder, channel);
        channel->transient = 0;
        channel->transientStart = -1;
        channel->transientEnd = 0;
        channel->transientCount = 0;
        if (channel->fastUpdate == 1) {
            unsigned short k;

            channel->fastUpdate = 0;
            for (k = 0; k < channel->lmsCount; k++)
                prvLMSPredictorUpdateSpeedChange(decoder, &channel->lms[k], 0);
        }
    }
    return 0;
}
