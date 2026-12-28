#include "decoder.h"

void prvMCLMSPredictorUpdate_I16_C(struct Decoder *decoder, struct McLms *lms, int *input, int *predicted)
{
    int i;
    int channel;
    short *coefs = lms->coefs;
    short *currentCoefs = lms->currentCoefs;
    short *updates = lms->updates + lms->recent;
    short *history = lms->history;

    for (channel = 0; channel < decoder->channels; channel++) {
        int error = input[channel] - predicted[channel];

        if (error > 0) {
            for (i = 0; i < decoder->channels * lms->order; i++)
                coefs[i] += updates[i];
            for (i = 0; i < channel; i++) {
                if (input[i] > 0)
                    currentCoefs[i] += lms->step;
                else if (input[i] < 0)
                    currentCoefs[i] -= lms->step;
            }
        } else if (error < 0) {
            for (i = 0; i < decoder->channels * lms->order; i++)
                coefs[i] -= updates[i];
            for (i = 0; i < channel; i++) {
                if (input[i] > 0)
                    currentCoefs[i] -= lms->step;
                else if (input[i] < 0)
                    currentCoefs[i] += lms->step;
            }
        }
        coefs += lms->stride;
        currentCoefs += decoder->channels;
    }
    for (channel = decoder->channels - 1; channel >= 0; channel--) {
        lms->recent--;
        if (input[channel] > decoder->sampleMax)
            history[lms->recent] = decoder->sampleMax;
        else if (input[channel] < decoder->sampleMin)
            history[lms->recent] = decoder->sampleMin;
        else
            history[lms->recent] = input[channel];
        if (input[channel] > 0)
            lms->updates[lms->recent] = lms->step;
        else if (input[channel] < 0)
            lms->updates[lms->recent] = -lms->step;
        else
            lms->updates[lms->recent] = 0;
    }
    if (lms->recent == 0) {
        memcpy(history + lms->order * decoder->channels, history, lms->stride * sizeof(short));
        memcpy(lms->updates + lms->order * decoder->channels, lms->updates, lms->stride * sizeof(short));
        lms->recent = lms->stride;
    }
}

void prvMCLMSPredictorUpdate_I32_C(struct Decoder *decoder, struct McLms *lms, int *input, int *predicted)
{
    int i;
    int channel;
    short *coefs = lms->coefs;
    short *currentCoefs = lms->currentCoefs;
    short *updates = lms->updates + lms->recent;
    int *history = lms->history;

    for (channel = 0; channel < decoder->channels; channel++) {
        int error = input[channel] - predicted[channel];

        if (error > 0) {
            for (i = 0; i < decoder->channels * lms->order; i++)
                coefs[i] += updates[i];
            for (i = 0; i < channel; i++) {
                if (input[i] > 0)
                    currentCoefs[i] += lms->step;
                else if (input[i] < 0)
                    currentCoefs[i] -= lms->step;
            }
        } else if (error < 0) {
            for (i = 0; i < decoder->channels * lms->order; i++)
                coefs[i] -= updates[i];
            for (i = 0; i < channel; i++) {
                if (input[i] > 0)
                    currentCoefs[i] -= lms->step;
                else if (input[i] < 0)
                    currentCoefs[i] += lms->step;
            }
        }
        coefs += lms->stride;
        currentCoefs += decoder->channels;
    }
    for (channel = decoder->channels - 1; channel >= 0; channel--) {
        lms->recent--;
        if (input[channel] > decoder->sampleMax)
            history[lms->recent] = decoder->sampleMax;
        else if (input[channel] < decoder->sampleMin)
            history[lms->recent] = decoder->sampleMin;
        else
            history[lms->recent] = input[channel];
        if (input[channel] > 0)
            lms->updates[lms->recent] = lms->step;
        else if (input[channel] < 0)
            lms->updates[lms->recent] = -lms->step;
        else
            lms->updates[lms->recent] = 0;
    }
    if (lms->recent == 0) {
        memcpy((int *)lms->history + lms->order * decoder->channels, lms->history, lms->stride * sizeof(int));
        memcpy(lms->updates + lms->order * decoder->channels, lms->updates, lms->stride * sizeof(short));
        lms->recent = lms->stride;
    }
}
