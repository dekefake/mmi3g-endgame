#include "decoder.h"

extern float g_InvQuadRootMantissa[];
extern float g_InvQuadRootExponent[];

#define K_COS 0.9238795f
#define K_SIN 0.38268343f
#define K_ROOT 0.70710677f

static inline float inverseQuadRoot(float value)
{
    int bits = *(int *)&value;
    float mantissa;
    float exponent;

    mantissa = *(((bits & 0x7fffff) >> 11) + g_InvQuadRootMantissa);
    exponent = *(((bits & 0x7f800000) >> 23) + g_InvQuadRootExponent);
    return mantissa * exponent;
}

void prvDoLpc4(float sine, float cosine, int index, const float *coefs, float *out, int count);

extern const float *rgSinCosTables[];

int prvLpcToSpectrum(struct Decoder *decoder, float *lpc, struct Channel *channel)
{
    float a[10];
    float coefs[32];
    int size;
    int half;
    float *out = channel->spectrum;
    int i;
    int j;
    int shift;
    float cs;
    float sc;
    float cc;
    float ss;
    float sine1;
    float cosine1;
    float previousSine1;
    float previousCosine1;
    float step1;
    float sine2;
    float cosine2;
    float previousSine2;
    float previousCosine2;
    float step2;
    int quarter;
    int eighth;
    int sixteenth;
    const float *table;
    float maximum;
    int n;
    int position;

    if (decoder->superframeBits)
        size = channel->size;
    else
        size = decoder->frameSamples;
    shift = log2Floor(2048 / size);
    half = size >> 1;
    quarter = half >> 1;
    eighth = quarter >> 1;
    sixteenth = eighth >> 1;
    for (i = 0; i < 10; i++)
        a[i] = -lpc[i];
    {
        float d0, d1, d2, e0, e1, e2, t, x, y;
        float re0, re1, re2, re3, im1, im2, im3, r, s, v;
        float *p;

        coefs[14] = (e0 = 1.0f + a[7]) + (t = a[3] * 1.4142135f);
        d0 = 1.0f - a[7];
        coefs[22] = d0 + a[3];
        coefs[30] = d0;
        coefs[31] = e0 - t;
        coefs[23] = d0 - a[3];
        coefs[15] = d0;
        coefs[8] = (e1 = a[1] + a[9]) + (t = a[5] * 1.4142135f);
        d1 = a[1] - a[9];
        coefs[16] = d1 + a[5];
        coefs[24] = d1;
        coefs[25] = e1 - t;
        coefs[17] = d1 - a[5];
        coefs[9] = d1;
        coefs[10] = (e2 = a[0] + a[8]) + (t = a[4] * 1.4142135f);
        d2 = a[0] - a[8];
        coefs[18] = d2 + a[4];
        coefs[26] = d2;
        coefs[27] = e2 - t;
        coefs[19] = d2 - a[4];
        coefs[11] = d2;
        coefs[12] = a[2] + (t = a[6] * 1.4142135f);
        coefs[20] = a[2] + a[6];
        coefs[28] = a[2];
        coefs[29] = a[2] - t;
        coefs[21] = a[2] - a[6];
        coefs[13] = a[2];
        x = a[4] + a[6];
        y = a[4] - a[6];
        r = e0 + a[3];
        v = e1 + a[5];
        s = e0 - a[3];
        re0 = r + v + (e2 + x + a[2]);
        t = (e2 - y - a[2]) * K_ROOT;
        re1 = s + t;
        re3 = s - t;
        re2 = r - v;
        re2 *= re2;
        im3 = -e1 + a[5];
        t = (e2 - x + a[2]) * K_ROOT;
        im1 = e1 - a[5];
        im2 = e2 + y - a[2];
        im3 += t;
        im1 += t;
        p = out;
        *p = inverseQuadRoot(re0 * re0 + 0.0f);
        p += quarter;
        *p = inverseQuadRoot(re1 * re1 + im1 * im1);
        p += quarter;
        *p = inverseQuadRoot(re2 + im2 * im2);
        p += quarter;
        *p = inverseQuadRoot(re3 * re3 + im3 * im3);
    }
    prvDoLpc4(0.19509032f, 0.98078525f, sixteenth, coefs + 8, out, half);
    prvDoLpc4(0.38268343f, 0.9238795f, eighth, coefs + 16, out, half);
    position = eighth + sixteenth;
    prvDoLpc4(0.55557024f, 0.83146960f, position, coefs + 24, out, half);
    table = rgSinCosTables[size >> 7];
    sine1 = table[11];
    cosine1 = table[12];
    previousSine1 = 0.0f;
    previousCosine1 = 1.0f;
    step1 = 2.0f * sine1;
    sine2 = table[4];
    cosine2 = table[5];
    previousSine2 = 0.0f;
    previousCosine2 = 1.0f;
    step2 = table[10];
    for (j = 1; j < sixteenth; j++) {
        float c2, s2, sum, difference, sum2, difference2, t;
        float p1, p2, p3, p4, x1, x2, x3, x4;

        s2 = 2.0f * (cosine1 * sine1);
        c2 = 1.0f - 2.0f * (sine1 * sine1);
        difference = -cosine1 + sine1;
        sum = cosine1 + sine1;
        difference2 = -c2 + s2;
        sum2 = c2 + s2;
        t = previousCosine1 - step1 * sine1;
        cs = step1 * cosine1 + previousSine1;
        previousCosine1 = cosine1;
        cosine1 = t;
        previousSine1 = sine1;
        sine1 = cs;
        coefs[6] = (x1 = 1.0f + (p1 = a[7] * sum2)) + (p2 = a[3] * sum);
        coefs[14] = (x3 = 1.0f + (p3 = a[7] * difference2)) + p2;
        coefs[22] = (x2 = 1.0f - p1) - (p4 = a[3] * difference);
        coefs[30] = (x4 = 1.0f - p3) + p4;
        x1 -= p2;
        x3 -= p2;
        x2 += p4;
        x4 -= p4;
        coefs[31] = x1;
        coefs[23] = x3;
        coefs[15] = x2;
        coefs[7] = x4;
        coefs[0] = a[1] + (p1 = a[9] * sum2) + (p2 = a[5] * sum);
        coefs[8] = a[1] + (p3 = a[9] * difference2) + p2;
        coefs[16] = a[1] - p1 - (p4 = a[5] * difference);
        coefs[24] = a[1] - p3 + p4;
        coefs[25] = a[1] + p1 - p2;
        coefs[17] = a[1] + p3 - p2;
        coefs[9] = a[1] - p1 + p4;
        coefs[1] = a[1] - p3 - p4;
        coefs[2] = a[0] + (p1 = a[8] * sum2) + (p2 = a[4] * sum);
        coefs[10] = a[0] + (p3 = a[8] * difference2) + p2;
        coefs[18] = a[0] - p1 - (p4 = a[4] * difference);
        coefs[26] = a[0] - p3 + p4;
        coefs[27] = a[0] + p1 - p2;
        coefs[19] = a[0] + p3 - p2;
        coefs[11] = a[0] - p1 + p4;
        coefs[3] = a[0] - p3 - p4;
        p2 = a[6] * sum;
        coefs[4] = coefs[12] = a[2] + p2;
        p4 = a[6] * difference;
        coefs[20] = a[2] - p4;
        coefs[28] = a[2] + p4;
        coefs[29] = a[2] - p2;
        coefs[21] = a[2] - p2;
        coefs[13] = a[2] + p4;
        coefs[5] = a[2] - p4;
        prvDoLpc4(sine2, cosine2, j, coefs, out, half);
        cs = cosine2 * K_SIN;
        sc = sine2 * K_COS;
        cc = cosine2 * K_COS;
        prvDoLpc4(cs - sc, cc + (ss = sine2 * K_SIN), eighth - j, coefs + 8, out, half);
        prvDoLpc4(cs + sc, cc - ss, eighth + j, coefs + 16, out, half);
        prvDoLpc4(cosine2 * K_ROOT - sine2 * K_ROOT, cosine2 * K_ROOT + sine2 * K_ROOT, quarter - j, coefs + 24, out, half);
        t = previousCosine2 - step2 * sine2;
        cs = step2 * cosine2 + previousSine2;
        previousCosine2 = cosine2;
        cosine2 = t;
        previousSine2 = sine2;
        sine2 = cs;
    }
    maximum = 0.0f;
    n = channel->size;
    for (i = 0; i < n; i++) {
        if (out[i] > maximum)
            maximum = out[i];
    }
    if (maximum == 0.0f)
        return WMA_E_FAIL;
    channel->weightMax = maximum;
    return 0;
}
