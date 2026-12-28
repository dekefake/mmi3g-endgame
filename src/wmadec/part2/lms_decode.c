#include "decoder.h"

void prvDecLMSPredictor_I16_C(struct Decoder *decoder, struct Lms *lms, int *data, int count)
{
    int residue;
    short *coefs = lms->coefs;
    short *updates = lms->updates;
    short *history = lms->history;
    int order = lms->order;
    int eighth = lms->eighth;
    int sixteenth = lms->sixteenth;
    int updateBytes = order * sizeof(short);
    int recent = lms->recent;
    int rounding = lms->rounding;
    int scale = lms->scale;
    int step = lms->stepMax;
    int i;
    int j;

    for (i = 0; i < count; i++) {
        int value;
        short *samples;
        short *weights;
        short *current;
        short *latest;
        int sum;

        residue = *data;
        sum = rounding;
        weights = coefs;
        samples = history + recent;
        for (j = 0; j < eighth; j++) {
            sum += weights[0] * samples[0] + weights[1] * samples[1];
            sum += weights[2] * samples[2] + weights[3] * samples[3];
            sum += weights[4] * samples[4] + weights[5] * samples[5];
            sum += weights[6] * samples[6] + weights[7] * samples[7];
            samples += 8;
            weights += 8;
        }
        value = (sum >> scale) + residue;
        current = updates + recent;
        if (residue > 0) {
            for (j = 0; j < order; j++)
                coefs[j] += current[j];
        } else if (residue < 0) {
            for (j = 0; j < order; j++)
                coefs[j] -= current[j];
        }
        if (recent == 0) {
            memcpy(history + order, history, updateBytes);
            memcpy(updates + order, updates, updateBytes);
            recent = order - 1;
        } else {
            recent--;
        }
        latest = history + recent;
        current = updates + recent;
        *latest = value;
        if (value > 0) {
            updates[recent] = step;
            if (value > 0x7fff)
                history[recent] = 0x7fff;
        } else if (value < 0) {
            updates[recent] = -step;
            if (value < -0x8000)
                history[recent] = -0x8000;
        } else {
            updates[recent] = 0;
        }
        current[sixteenth] >>= 2;
        current[eighth] >>= 1;
        *data++ = value;
    }
    lms->recent = recent;
}

void prvDecLMSPredictor_I32_C(struct Decoder *decoder, struct Lms *lms, int *data, int count)
{
    int residue;
    short *coefs = lms->coefs;
    short *updates = lms->updates;
    int *history = lms->history;
    int order = lms->order;
    int eighth = lms->eighth;
    int sixteenth = lms->sixteenth;
    int updateBytes = order * sizeof(short);
    int historyBytes = 2 * updateBytes;
    int recent = lms->recent;
    int rounding = lms->rounding;
    int scale = lms->scale;
    int step = lms->stepMax;
    int i;
    int j;

    for (i = 0; i < count; i++) {
        int value;
        int *samples;
        short *weights;
        short *current;
        int *latest;
        int sum;

        residue = *data;
        sum = rounding;
        weights = coefs;
        samples = history + recent;
        for (j = 0; j < eighth; j++) {
            sum += weights[0] * samples[0];
            sum += weights[1] * samples[1];
            sum += weights[2] * samples[2];
            sum += weights[3] * samples[3];
            sum += weights[4] * samples[4];
            sum += weights[5] * samples[5];
            sum += weights[6] * samples[6];
            sum += weights[7] * samples[7];
            samples += 8;
            weights += 8;
        }
        value = (sum >> scale) + residue;
        current = updates + recent;
        if (residue > 0) {
            for (j = 0; j < order; j++)
                coefs[j] += current[j];
        } else if (residue < 0) {
            for (j = 0; j < order; j++)
                coefs[j] -= current[j];
        }
        if (recent == 0) {
            memcpy(history + order, history, historyBytes);
            memcpy(updates + order, updates, updateBytes);
            recent = order - 1;
        } else {
            recent--;
        }
        latest = history + recent;
        current = updates + recent;
        *latest = value;
        if (value > 0) {
            updates[recent] = step;
            if (value > 0x7fffff)
                history[recent] = 0x7fffff;
        } else if (value < 0) {
            updates[recent] = -step;
            if (value < -0x800000)
                history[recent] = -0x800000;
        } else {
            updates[recent] = 0;
        }
        current[sixteenth] >>= 2;
        current[eighth] >>= 1;
        *data++ = value;
    }
    lms->recent = recent;
}
