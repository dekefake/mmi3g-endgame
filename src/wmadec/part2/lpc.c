#include "decoder.h"

void prvPq2lpc(struct Decoder *decoder, float *p, float *q, float *lpc, int order)
{
    int i;

    for (i = 1; i <= order / 2; i++) {
        lpc[i - 1] = -(0.5f * (p[i] + q[i]));
        lpc[order - i] = -(0.5f * (p[i] - q[i]));
    }
}

void prvConvolve_odd(struct Decoder *decoder, float *a, int aCount, float *b, int bCount, float *out, int *outCount)
{
    float product[100];
    int i;
    int j;

    for (i = 0; i < aCount && i < bCount; i++) {
        product[i] = 0;
        for (j = 0; j <= i; j++)
            product[i] += a[j] * b[i - j];
    }
    for (i = aCount; i < (aCount + bCount) / 2; i++) {
        product[i] = 0;
        for (j = 0; j < aCount; j++)
            product[i] += a[j] * b[i - j];
    }
    *outCount = aCount + bCount - 1;
    for (i = 0; i < *outCount / 2; i++) {
        out[i] = product[i];
        out[*outCount - 1 - i] = product[i];
    }
    out[*outCount / 2] = product[*outCount / 2];
}

void prvConvolve(struct Decoder *decoder, float *a, int aCount, float *b, int bCount, float *out, int *outCount)
{
    float product[100];
    int i;
    int j;

    for (i = 0; i < aCount && i < bCount; i++) {
        product[i] = 0;
        for (j = 0; j <= i; j++)
            product[i] += a[j] * b[i - j];
    }
    for (i = aCount; i < (aCount + bCount) / 2; i++) {
        product[i] = 0;
        for (j = 0; j < aCount; j++)
            product[i] += a[j] * b[i - j];
    }
    *outCount = aCount + bCount - 1;
    for (i = 0; i < *outCount / 2; i++) {
        out[i] = product[i];
        out[*outCount - 1 - i] = product[i];
    }
}
