#include "decoder.h"

int prvLMSPredictorPred_I16_C(struct Lms *lms)
{
    short *coefs = lms->coefs;
    short *history = lms->history;
    short *coef = coefs;
    short *past = history + lms->recent;
    int i;
    int sum0 = 0;
    int sum1 = 0;
    int sum2 = 0;
    int sum3 = 0;
    int total;
    int rest;

    for (i = 0; i < lms->eighth; i++) {
        sum0 += coef[0] * past[0] + coef[1] * past[1];
        sum1 += coef[2] * past[2] + coef[3] * past[3];
        sum2 += coef[4] * past[4] + coef[5] * past[5];
        sum3 += coef[6] * past[6] + coef[7] * past[7];
        past += 8;
        coef += 8;
    }
    total = sum0 + sum2;
    rest = sum1 + sum3;
    total += rest;
    return (total + lms->rounding) >> lms->scale;
}
