#include "decoder.h"

void prvMCLMSPredictorReset(struct Decoder *decoder, struct McLms *lms)
{
    int i;
    int order = lms->order;

    for (i = 0; i < order * decoder->channels * decoder->channels; i++)
        lms->coefs[i] = 0;
    for (i = 0; i < decoder->channels * decoder->channels; i++)
        lms->currentCoefs[i] = 0;
    for (i = 0; i < decoder->channels; i++)
        lms->currentCoefs[i * decoder->channels] = 0;
    if (decoder->restoreMcLms == 1) {
        for (i = 0; i < decoder->mclms.order * decoder->channels * decoder->channels; i++)
            decoder->mclms.coefs[i] = decoder->mclms.coefsSaved[i];
        for (i = 0; i < decoder->channels * decoder->channels; i++)
            decoder->mclms.currentCoefs[i] = decoder->mclms.currentCoefsSaved[i];
    }
    memset(lms->history, 0, order * (decoder->channels << 2) * 2);
    memset(lms->updates, 0, order * (decoder->channels << 1) * 2);
    lms->recent = order * decoder->channels;
    lms->stride = order * decoder->channels;
    lms->rounding = 1 << (lms->scale - 1);
    lms->step = 1;
}

void prvMCLMSPredictorPred_I16_C(struct Decoder *decoder, struct McLms *lms, int *input, int *predicted, int add)
{
    short *coefs = lms->coefs;
    short *currentCoefs = lms->currentCoefs;
    int channel;
    int i;
    short *history = (short *)lms->history + lms->recent;

    for (channel = 0; channel < decoder->channels; channel++) {
        if (predicted[channel] == 0) {
            coefs += lms->stride;
            currentCoefs += decoder->channels;
        } else {
            int sum = 0;

            for (i = 0; i < lms->stride >> 1; i++)
                sum += coefs[i * 2] * history[i * 2] + coefs[i * 2 + 1] * history[i * 2 + 1];
            for (i = 0; i < channel; i++)
                sum += input[i] * currentCoefs[i];
            sum = (sum + lms->rounding) >> lms->scale;
            predicted[channel] = sum;
            if (add)
                input[channel] += sum;
            coefs += lms->stride;
            currentCoefs += decoder->channels;
        }
    }
}
