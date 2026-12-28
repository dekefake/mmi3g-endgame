#include "decoder.h"

void prvLMSPredictorUpdate_I16_C(struct Decoder *decoder, struct Lms *lms, int value, int predicted)
{
    short *coefs = lms->coefs;
    short *updates = lms->updates;
    short *history = lms->history;

    if (value - predicted > 0) {
        int i;

        for (i = 0; i < lms->order; i++)
            coefs[i] += updates[lms->recent + i];
    } else if (value - predicted < 0) {
        int i;

        for (i = 0; i < lms->order; i++)
            coefs[i] -= updates[lms->recent + i];
    }
    if (lms->recent == 0) {
        memcpy(history + lms->order, history, lms->order * sizeof(short));
        memcpy(updates + lms->order, updates, lms->order * sizeof(short));
        lms->recent = lms->order - 1;
    } else {
        lms->recent--;
    }
    if (value > decoder->sampleMax)
        history[lms->recent] = decoder->sampleMax;
    else if (value < decoder->sampleMin)
        history[lms->recent] = decoder->sampleMin;
    else
        history[lms->recent] = value;
    if (value > 0)
        updates[lms->recent] = lms->stepMax;
    else if (value < 0)
        updates[lms->recent] = -lms->stepMax;
    else
        updates[lms->recent] = 0;
    updates[lms->recent + lms->sixteenth] >>= 2;
    updates[lms->recent + lms->eighth] >>= 1;
}
