#include <math.h>
#include "decoder.h"

extern const float *const rgSinCosTables[];

int auDctIV(float *data, int *shift, int size, void (*transform)(float *data, int order, int inverse), float scale)
{
    float step;
    float lastCosine;
    float lastSine;
    float cosine;
    float sine;
    float cosineStart;
    float sineStart;
    float x;
    float y;
    float v;
    int i;
    int half;
    int count;
    int order;
    float *a;
    float *b;
    float *end;
    double gain;

    count = size;
    half = size / 2;
    order = log2Floor(size);
    a = data;
    b = a + count - 1;
    end = b;
    gain = scale;
    if (size >= 64 && size <= 2048) {
        const char *tables = (const char *)rgSinCosTables;
        float factor = gain;
        const float *table;
        int offset;

        offset = size >> 7;
        offset <<= 2;
        table = *(const float *const *)(tables + offset);
        cosine = table[1] * factor;
        sine = -(table[0] * factor);
        lastCosine = table[3] * factor;
        lastSine = table[2] * factor;
        step = -table[10];
        cosineStart = table[5];
        sineStart = table[4];
    } else {
        double length = count;
        double angle;

        angle = -0.7853981633974483 / length;
        cosine = cos(angle) * gain;
        sine = sin(angle) * gain;
        angle = 2.356194490192345 / length;
        lastCosine = cos(angle) * gain;
        lastSine = sin(angle) * gain;
        angle = -3.141592653589793 / length;
        step = 2 * sin(angle);
        cosineStart = cos(angle);
        sineStart = 0.5f * -step;
    }
    for (i = half / 2; i > 0; i--) {
        float nextCosine, nextSine;

        v = b[0];
        *end = a[1];
        end -= 2;
        x = a[0];
        a[0] = cosine * x - sine * v;
        a[1] = cosine * v + sine * x;
        nextCosine = lastCosine - step * sine;
        nextSine = step * cosine + lastSine;
        lastCosine = cosine;
        lastSine = sine;
        cosine = nextCosine;
        sine = nextSine;
        a += 2;
        b -= 2;
    }
    for (i = half / 2; i > 0; i--) {
        float nextCosine, nextSine;

        x = a[0];
        y = a[1];
        a[0] = cosine * x - sine * y;
        a[1] = cosine * y + sine * x;
        nextCosine = lastCosine - step * sine;
        nextSine = step * cosine + lastSine;
        lastCosine = cosine;
        lastSine = sine;
        cosine = nextCosine;
        sine = nextSine;
        a += 2;
    }
    transform(data, order - 1, 0);
    a = data;
    b = data + count - 2;
    cosine = 1.0f;
    sine = 0.0f;
    for (i = half / 2; i > 0; i--) {
        float u, nextCosine, nextSine;

        x = a[0];
        y = a[1];
        u = b[0];
        v = b[1];
        a[0] = cosine * x - sine * y;
        b[1] = -sine * x - cosine * y;
        nextCosine = cosineStart - step * sine;
        nextSine = step * cosine + sineStart;
        cosineStart = cosine;
        sineStart = sine;
        cosine = nextCosine;
        sine = nextSine;
        a[1] = cosine * u + sine * v;
        b[0] = -sine * u + cosine * v;
        a += 2;
        b -= 2;
    }
    if (shift)
        *shift = 0;
    return 0;
}
