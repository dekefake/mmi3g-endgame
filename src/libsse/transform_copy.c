#include "sse.h"
#include "trig_tables.h"

typedef struct {
    int f0;
    float *f4;
} Xf;

extern int fft(float *p, int a, int n, float *t, float *u);
extern int real_transform(float *p, int a, int n);

void transform_copy(Xf *o, int n, float *in, float *out)
{
    unsigned i;
    unsigned half = (unsigned)n >> 1;
    float *p;

    StarRec_PAL_memcpy(o->f4, in, n << 2);
    fft(o->f4, -1, n, g_cos_half, g_sin_table_256);
    real_transform(o->f4, -1, n);
    p = o->f4 - 1;
    i = 0;
    do {
        p++;
        *out++ = *p++;
        *out++ = *p;
        i++;
    } while (i <= half);
}
