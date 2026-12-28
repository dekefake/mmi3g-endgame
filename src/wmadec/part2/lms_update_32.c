#include "decoder.h"

void prvLMSPredictorUpdate_I32_C(struct Decoder *decoder, struct Lms *lms, int value, int predicted)
{
    short *coefs = lms->coefs;
    short *updates = lms->updates;
    int *history = lms->history;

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
        memcpy(history + lms->order, history, lms->order * sizeof(int));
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

int prvResetLMSPredictor(struct Decoder *decoder, struct Lms *lms)
{
    int i;
    int order = lms->order;

    lms->recent = order;
    lms->sixteenth = order >> 4;
    lms->eighth = order >> 3;
    lms->quarter = order >> 2;
    lms->half = order >> 1;
    memset(lms->coefs, 0, order * sizeof(short));
    if (decoder->restoreLms == 1) {
        for (i = 0; i < lms->coefsSent; i++)
            lms->coefs[i] = lms->coefsSaved[i];
    }
    memset(lms->history, 0, 0x800);
    memset(lms->updates, 0, 0x400);
    lms->rounding = 1 << (lms->scale - 1);
    lms->step = 1;
    lms->stepMax = 8;
    return 0;
}

void prvLMSPredictorUpdateSpeedChange(struct Decoder *decoder, struct Lms *lms, int fast)
{
    short i = 0;
    short *updates = lms->updates;

    if (decoder->historyFromRecent == 1)
        updates += lms->recent;
    if (fast == 1) {
        lms->step = 2;
        lms->stepMax = 16;
        for (; i < lms->order; i++)
            updates[i] *= 2;
    } else {
        lms->step = 1;
        lms->stepMax = 8;
        for (; i < lms->order; i++)
            updates[i] >>= 1;
    }
}

void prvNoiseFeedbackFilterEncode(int *values, int count, short divisor)
{
    int i;

    for (i = 0; i < count; i++) {
        if (values[i] >= 0)
            values[i] = (values[i] + (divisor >> 1)) / divisor;
        else
            values[i] = (values[i] - (divisor >> 1)) / divisor;
    }
}

void prvNoiseFeedbackFilterDecode(int *values, int count, short factor)
{
    int i;

    for (i = 0; i < count; i++)
        values[i] *= factor;
}
