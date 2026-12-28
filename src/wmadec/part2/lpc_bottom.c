#include "decoder.h"

#define K_COS 0.9238795f
#define K_SIN 0.38268343f
#define K_ROOT 0.70710677f

void prvDoLpc4(float sine, float cosine, int index, const float *coefs, float *out, int count);

void prvLpcJLoopBottom(int index, const float *coefs, float *out, int count, const float step, float *sine,
                       float *cosine, float *previousSine, float *previousCosine)
{
    const float s = *sine;
    const float c = *cosine;
    float k = K_COS;
    float l = K_SIN;
    float r = K_ROOT;
    float cs;
    float sc;
    float cc;
    float ss;
    int quarter;
    int position;

    prvDoLpc4(s, c, index, coefs, out, count);
    coefs += 8;
    cs = c * l;
    quarter = count >> 2;
    sc = s * k;
    cc = c * k;
    position = quarter - index;
    ss = s * l;
    prvDoLpc4(cs - sc, cc + ss, position, coefs, out, count);
    prvDoLpc4(cs + sc, cc - ss, quarter + index, coefs + 8, out, count);
    prvDoLpc4(c * r - s * r, c * r + s * r, (count >> 1) - index, coefs + 16, out, count);
    *cosine = *previousCosine - step * s;
    *sine = *previousSine + step * c;
    *previousCosine = c;
    *previousSine = s;
}
