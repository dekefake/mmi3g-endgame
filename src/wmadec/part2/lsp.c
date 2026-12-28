#include "decoder.h"

extern const float g_rgiLsfReconLevel[][16];

void prvLsp2pq(struct Decoder *decoder, unsigned char *indices, float *p, float *q, int order)
{
    float product[100];
    float factor[3];
    int count;
    int i;

    count = 2;
    factor[0] = factor[2] = 1.0f;
    product[0] = product[1] = 1.0f;
    for (i = 0; i < order; i += 2) {
        factor[1] = g_rgiLsfReconLevel[i][indices[i]];
        prvConvolve(decoder, factor, 3, product, count, product, &count);
    }
    for (i = 1; i <= order / 2; i++)
        p[i] = product[i];
    count = 3;
    product[0] = 1.0f;
    product[1] = g_rgiLsfReconLevel[1][indices[1]];
    product[2] = 1.0f;
    for (i = 3; i < order; i += 2) {
        factor[1] = g_rgiLsfReconLevel[i][indices[i]];
        prvConvolve_odd(decoder, factor, 3, product, count, product, &count);
    }
    for (i = 1; i <= order / 2; i++)
        q[i] = product[i] - product[i - 1];
}

void auLsp2lpc(struct Decoder *decoder, unsigned char *indices, float *lpc, int order)
{
    float p[12];
    float q[12];

    prvLsp2pq(decoder, indices, p, q, order);
    prvPq2lpc(decoder, p, q, lpc, order);
}
