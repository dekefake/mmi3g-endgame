#include "decoder.h"

extern float g_InvQuadRootMantissa[];
extern float g_InvQuadRootExponent[];

union FloatBits {
    float value;
    int bits;
};

static inline float inverseQuadRoot(float value)
{
    value = (float)(1.0 / sqrt(sqrt(value)));
    return value;
}

static inline union FloatBits inverseQuadRootBits(union FloatBits x)
{
    x.value = inverseQuadRoot(x.value);
    return x;
}

void prvInitInverseQuadRootTable(struct Decoder *decoder)
{
    int i;
    union FloatBits x;
    union FloatBits y;

    for (i = 0; i < 4096; i++) {
        x.bits = i << 11 | 0x3f800000;
        y = inverseQuadRootBits(x);
        ((union FloatBits *)g_InvQuadRootMantissa)[i] = y;
    }
    for (i = 1; i < 255; i++) {
        x.bits = i << 23;
        y = inverseQuadRootBits(x);
        ((union FloatBits *)g_InvQuadRootExponent)[i] = y;
    }
}
