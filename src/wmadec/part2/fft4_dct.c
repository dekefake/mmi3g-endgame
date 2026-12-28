#include <math.h>
#include "decoder.h"

extern const float cosTable[] __asm__("d_081ea00c");
extern const float sinTable[] __asm__("d_081ea04c");

void prvFFT4DCT(float *data, int order, int inverse)
{
    float *points;
    float *a;
    float *b;
    float x;
    float y;
    float dx;
    float dy;
    float real;
    float imag;
    float nextReal;
    float nextImag;
    float cosine;
    float step;
    float halfStep;
    int size;
    int total;
    int length;
    int half;
    int i;
    int j;
    int k;

    size = 1 << order;
    points = data;
    if (order <= 15) {
        cosine = cosTable[order];
        step = sinTable[order];
        step += step;
    } else {
        double n = size;

        cosine = cos(3.141592653589793 / n);
        step = 2 * sin(-3.141592653589793 / n);
    }
    if (inverse == 1)
        step = -step;
    halfStep = 0.5f * step;
    total = size * 2;
    length = total;
    while (length > 4) {
        real = 1.0f;
        half = length >> 1;
        nextReal = real - halfStep * step;
        nextImag = step * cosine;
        imag = 0.0f;
        halfStep = nextImag;
        step = nextImag + nextImag;
        cosine = nextReal;
        for (k = 0; k < total; k += length) {
            float x;

            a = points + k;
            b = points + (k + half);
            x = *a;
            y = *b;
            dx = x - y;
            *a++ = x + y;
            *b++ = dx;
            x = *a;
            y = *b;
            dy = x - y;
            *a++ = x + y;
            *b++ = dy;
            x = *a;
            y = *b;
            dx = x - y;
            *a++ = x + y;
            b++;
            x = *a;
            y = *b;
            dy = x - y;
            *a = x + y;
            b[-1] = nextReal * dx - nextImag * dy;
            *b = nextReal * dy + nextImag * dx;
        }
        for (j = 4; j < half; j += 4) {
            real -= step * nextImag;
            imag += step * nextReal;
            nextReal -= step * imag;
            nextImag += step * real;
            for (k = j; k <= total; k += length) {
                float x;

                a = points + k;
                b = points + (k + half);
                x = *a;
                y = *b;
                dx = x - y;
                *a++ = x + y;
                b++;
                x = *a;
                y = *b;
                dy = x - y;
                *a++ = x + y;
                b[-1] = real * dx - imag * dy;
                *b++ = real * dy + imag * dx;
                x = *a;
                y = *b;
                dx = x - y;
                *a++ = x + y;
                b++;
                x = *a;
                y = *b;
                dy = x - y;
                *a = x + y;
                b[-1] = nextReal * dx - nextImag * dy;
                *b = nextReal * dy + nextImag * dx;
            }
        }
        length = half;
    }
    if (length > 2) {
        for (j = 0; j < total; j += 4) {
            float x;

            a = points + j;
            b = a + 2;
            x = *a;
            y = *b;
            dx = x - y;
            *a++ = x + y;
            *b++ = dx;
            x = *a;
            y = *b;
            dy = x - y;
            *a = x + y;
            *b = dy;
        }
    }
    if (total > 4) {
        int middle = size / 2;
        int skip;

        j = 0;
        skip = size + 1;
        for (i = 0; i < size; i += 4) {
            if (i < j) {
                b = points + i + 1;
                a = points + j + 1;
                x = points[i];
                points[i] = points[j];
                points[j] = x;
                x = *b;
                *b = *a;
                *a = x;
                b += skip;
                a += skip;
                x = *b;
                *b++ = *a;
                *a++ = x;
                x = *b;
                *b = *a;
                *a = x;
            }
            b = &points[i + 2];
            a = &points[j + size];
            x = *b;
            *b++ = *a;
            *a++ = x;
            x = *b;
            *b = *a;
            *a = x;
            for (k = middle; k <= j; k /= 2)
                j -= k;
            j += k;
        }
    }
    if (inverse == 1) {
        for (i = 0; i < size * 2; i++)
            data[i] /= size;
    }
}
