#include "decoder.h"

extern float g_InvQuadRootMantissa[];
extern float g_InvQuadRootExponent[];

static inline float inverseQuadRoot(float value)
{
    int bits = *(int *)&value;
    float mantissa;
    float exponent;

    mantissa = *(((bits & 0x7fffff) >> 11) + g_InvQuadRootMantissa);
    exponent = *(((bits & 0x7f800000) >> 23) + g_InvQuadRootExponent);
    return mantissa * exponent;
}

void prvDoLpc4(float sine, float cosine, int index, const float *coefs, float *out, int count)
{
    float difference;
    float imaginary3;
    float real1;
    float sum;
    float imaginary1;
    float imaginary2;
    float real3;
    float b;
    float minus;
    float sine2;
    float cosine3;
    float cosine2;
    float sine3;
    float real2;
    float plus;
    float a;
    int last;

    difference = cosine - sine;
    sum = cosine + sine;
    real1 = difference * coefs[2] + sum * coefs[3];
    imaginary1 = sum * coefs[2] - difference * coefs[3];
    sine2 = 2.0f * (cosine * sine);
    cosine2 = 1.0f - 2.0f * (sine * sine);
    difference = cosine2 - sine2;
    sum = cosine2 + sine2;
    real2 = difference * coefs[0] + sum * coefs[1];
    imaginary2 = sum * coefs[0] - difference * coefs[1];
    sine3 = sine * cosine2 + cosine * sine2;
    cosine3 = cosine * cosine2 - sine * sine2;
    difference = cosine3 - sine3;
    sum = cosine3 + sine3;
    real3 = difference * coefs[4] + sum * coefs[5];
    imaginary3 = sum * coefs[4] - difference * coefs[5];
    plus = coefs[6] + coefs[7];
    minus = coefs[6] - coefs[7];
    a = (real2 + real1 + real3 + plus) * 0.5f;
    b = (imaginary2 + imaginary1 + imaginary3 + minus) * 0.5f;
    a = inverseQuadRoot(a * a + b * b);
    out[index] = a;
    a = (-real2 + imaginary1 - imaginary3 + plus) * 0.5f;
    b = (imaginary2 + real1 - real3 - minus) * 0.5f;
    a = inverseQuadRoot(a * a + b * b);
    out[count - index] = a;
    a = (-real2 - imaginary1 + imaginary3 + plus) * 0.5f;
    b = (-imaginary2 + real1 - real3 + minus) * 0.5f;
    a = inverseQuadRoot(a * a + b * b);
    out[count + index] = a;
    b = (-imaginary2 + imaginary1 + imaginary3 - minus) * 0.5f;
    a = (real2 - real1 - real3 + plus) * 0.5f;
    a = inverseQuadRoot(b * b + a * a);
    last = count;
    last <<= 1;
    last -= index;
    out[last] = a;
}
