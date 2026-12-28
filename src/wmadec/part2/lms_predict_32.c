#include "decoder.h"

int prvLMSPredictorPred_I32_C(struct Lms *lms)
{
    short *coefs = lms->coefs;
    int *history = (int *)lms->history + lms->recent;
    short *evenCoef = coefs;
    short *oddCoef = coefs;
    int *past = history;
    int i;
    int sum0 = 0;
    int sum1 = 0;
    int sum2 = 0;
    int sum3 = 0;
    int total;
    int rest;

    for (i = 0; i < lms->eighth; i++) {
        sum0 += evenCoef[0] * past[0];
        sum1 += oddCoef[1] * past[1];
        sum2 += evenCoef[2] * past[2];
        sum3 += oddCoef[3] * past[3];
        sum0 += evenCoef[4] * past[4];
        sum1 += oddCoef[5] * past[5];
        sum2 += evenCoef[6] * past[6];
        sum3 += oddCoef[7] * past[7];
        oddCoef += 8;
        evenCoef += 8;
        past += 8;
    }
    total = sum0 + sum2;
    rest = sum1 + sum3;
    total += rest;
    return (total + lms->rounding) >> lms->scale;
}
