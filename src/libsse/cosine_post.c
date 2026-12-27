#include "trig_tables.h"

extern void transform_copy(void *, int, float *, float *);
void cosine_post(float *x, int n, void *a)
{
    int i, half, idx, step;
    unsigned len;
    float acc;

    step = 1;
    len = 256;
    while (len > n) {
        len >>= 1;
        step *= 2;
    }
    x[0] *= 0.5f;
    acc = x[0];
    half = (unsigned)n >> 1;
    idx = step;
    for (i = 1; i < (int)((unsigned)n >> 1); i++) {
        float *const p = &x[i];
        const float b = x[n - i];
        float c = *p;
        float v = g_cos_half[idx], u = g_sin_table_256[idx];
        float t = c;

        c -= b;
        t += b;
        u *= c;
        t *= 0.5f;
        *p = t - u;
        acc += v * c;
        x[n - i] = t + u;
        idx += step;
    }
    transform_copy(a, n, x, x);
    x[1] = acc;
    for (i = 3; i < (int)n; i += 2) {
        acc -= x[i];
        x[i] = acc;
    }
}
