/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void StarRec_PAL_FFT_Float(int fft, float *in, struct Complex *out, int size) __asm__("StarRec_PAL_FFTReal_Float");

static inline void Ring_Process(const short *samples, int size, const float *window, int first,
    int count, float *state, int pos, float *out)
{
    int start = pos;
    int total = size;
    int i;
    int j;
    int n;
    float *p;
    float *ring;

    if (first != 0) {
        i = total;
        while (i > count) {
            if (i != total) {
                StarRec_PAL_memcpy(state + (total - i), state, count * 4);
            } else {
                for (j = 0; j < count; j++)
                    state[j] = samples[j];
            }
            i -= count;
        }
        if (i != total) {
            StarRec_PAL_memcpy(state + (total - i), state, i * 4);
        } else {
            for (j = 0; j < i; j++)
                state[j] = samples[j];
        }
    }
    n = count;
    if (start + count >= total)
        n = total - start;
    ring = state + start;
    for (i = 0; i < n; i++)
        ring[i] = samples[i];
    for (i = n; i < count; i++)
        state[i - n] = samples[i];
    start = pos + count - 1;
    if (start >= total)
        start -= total;
    else if (start < 0)
        start += total;
    p = out + size;
    if (start < size) {
        n = start;
        for (i = 0; i <= n; i++)
            *p-- = window[i] * state[start--];
        if (start != 0) {
            i = n + 1;
            start = total - 1;
        } else {
            i = n + 1;
            start = total - 1;
        }
        for (; i < size; i++)
            *p-- = window[i] * state[start--];
    } else {
        for (i = 0; i < size; i++)
            *p-- = window[i] * state[start - i];
    }
    out[0] = out[size];
}

void Srec_ComputeFeatures(struct PreFilter *filter, const short *samples, struct Features *features)
{
    float *work = filter->work;

    Ring_Process(samples, filter->size, filter->window, filter->first,
        filter->hop, filter->state, filter->pos, work);
    features->shift = -IntLog2(filter->size);
    StarRec_PAL_FFT_Float(filter->fft, work, features->data, filter->size);
    features->data->re = 0.0f;
    features->data->im = 0.0f;
    filter->pos += filter->hop;
    if (filter->pos >= filter->size)
        filter->pos -= filter->size;
    filter->first = 0;
}
