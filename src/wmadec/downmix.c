/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include <math.h>
#include <stdlib.h>

#include "downmix.h"

#define ABS(x) ((x) > 0 ? (x) : -(x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define PEAK_MARGIN 10

static __inline__ void mix_sample(struct ltrt_downmix *downmix, int i, int *left, int *right, const int *center,
                                  const int *lfe, const int *surround)
{
    int peak;
    int left_peak;
    float target;
    float scale;

    left[i] = left[i] + center[i] + surround[i] + lfe[i];
    right[i] = right[i] + center[i] - surround[i] + lfe[i];
    left_peak = abs(left[i]);
    peak = abs(right[i]);
    if (peak < left_peak)
        peak = left_peak;
    if (peak >= downmix->threshold) {
        target = (downmix->knee_offset + (float)sqrt(peak - downmix->threshold) * downmix->knee_slope) / peak;
    } else {
        target = downmix->unity_gain;
        if (target == downmix->gain || ABS(target - downmix->gain) < 0.01f) {
            scale = target;
            goto apply;
        }
    }
    if (target <= downmix->gain)
        downmix->gain = downmix->attack * target + downmix->attack_history * downmix->gain;
    else
        downmix->gain = downmix->release * target + downmix->release_history * downmix->gain;
    if ((int)(downmix->gain * peak) > downmix->peak_limit - PEAK_MARGIN)
        downmix->gain = (downmix->peak_limit - (float)PEAK_MARGIN) / peak;
    scale = downmix->gain;
apply:
    left[i] = left[i] * scale;
    right[i] = right[i] * scale;
}

int ltrtDownmix51(struct ltrt_downmix *downmix, int *left, int *right, int *center, int *lfe, int *left_surround,
                  int *right_surround, int *surround, int count, int *output_count)
{
    int result = 0;
    int produced;
    int i;

    for (i = 0; i < count; i++)
        left_surround[i] = (left_surround[i] + right_surround[i]) >> 1;
    result = bufFilt(&downmix->surround, left_surround, count, surround, &produced);
    if (result < 0)
        goto done;
    result = bufScaleDelay(&downmix->left, left, count, &produced);
    if (result < 0)
        goto done;
    result = bufScaleDelay(&downmix->right, right, count, &produced);
    if (result < 0)
        goto done;
    result = bufScaleDelay(&downmix->center, center, count, &produced);
    if (result < 0)
        goto done;
    result = bufScaleDelay(&downmix->lfe, lfe, count, &produced);
    if (result < 0)
        goto done;
    for (i = 0; i < produced; i++)
        mix_sample(downmix, i, left, right, center, lfe, surround);
    if (output_count)
        *output_count = produced;
done:
    return result;
}

int ltrtDownmix51Flush(struct ltrt_downmix *downmix, int *left, int *right, int *center, int *lfe,
                       int *left_surround, int *right_surround, int *surround, int count, int *output_count)
{
    int result = 0;
    int produced;
    int i;

    result = bufFiltFlush(&downmix->surround, surround, &produced);
    if (result < 0)
        goto done;
    result = bufScaleDelayFlush(&downmix->left, left, &produced);
    if (result < 0)
        goto done;
    result = bufScaleDelayFlush(&downmix->right, right, &produced);
    if (result < 0)
        goto done;
    result = bufScaleDelayFlush(&downmix->center, center, &produced);
    if (result < 0)
        goto done;
    result = bufScaleDelayFlush(&downmix->lfe, lfe, &produced);
    if (result < 0)
        goto done;
    for (i = 0; i < produced; i++)
        mix_sample(downmix, i, left, right, center, lfe, surround);
    if (output_count)
        *output_count = produced;
done:
    return result;
}
