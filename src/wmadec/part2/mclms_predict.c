#include "decoder.h"

void prvMCLMSPredictorPred_I32_C(struct Decoder *decoder, struct McLms *lms, int *input, int *predicted, int add)
{
    short *coefs = lms->coefs;
    short *currentCoefs = lms->currentCoefs;
    int *history = (int *)lms->history + lms->recent;
    int channel;
    int i;

    for (channel = 0; channel < decoder->channels; channel++) {
        if (predicted[channel] == 0) {
            coefs += decoder->channels * lms->order;
            currentCoefs += decoder->channels;
        } else {
            int sum = 0;

            for (i = 0; i < decoder->channels * lms->order / 2; i++)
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
