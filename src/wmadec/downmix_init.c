/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include <math.h>

#include "downmix.h"
#include "memory.h"

#define PI 3.14159265358979323846
#define MAX(a, b) ((a) < (b) ? (b) : (a))
#define MIN(a, b) ((a) > (b) ? (b) : (a))

int ltrtDownmixInit(struct ltrt_downmix *downmix, int delay, int sample_rate, int peak_limit)
{
    int result = 0;
    double *low_pass = NULL;
    double *hilbert = NULL;
    double *taps = NULL;
    int count = 0;
    int size = 0;
    double center = 0;
    double surround = 0;
    double sum = 0;
    double total = 0;
    double level = 0;
    int peak = 0;
    int i = 0;
    int x = 0;
    double *tap = NULL;
    int j = 0;

    ltrtDownmixFree(downmix);
    count = delay * 2 + 1;
    size = delay * 4 + 1;
    low_pass = auMalloc(size * sizeof(double));
    if (!low_pass) {
        result = E_OUTOFMEMORY;
        goto done;
    }
    hilbert = auMalloc(size * sizeof(double));
    if (!hilbert) {
        result = E_OUTOFMEMORY;
        goto done;
    }
    taps = auMalloc(count * sizeof(double));
    if (!taps) {
        result = E_OUTOFMEMORY;
        goto done;
    }
    for (i = 0, x = -2 * delay; i < size; i++, x++) {
        if (x != 0) {
            double angle = 2 * x * PI * 0.35;

            low_pass[i] = sin(angle) / angle / sqrt(2.0);
            hilbert[i] = sin(x * PI * 0.5) * sin(x * PI * 0.5) * (2.0 / PI) / x;
        } else {
            low_pass[i] = 1.0 / sqrt(2.0);
            hilbert[i] = 0.0;
        }
    }
    total = 0.0;
    for (i = 0, x = -delay; i < count; i++, x++) {
        taps[i] = 0.0;
        for (j = MAX(x - 2 * delay, -2 * delay); j < MIN(x + 2 * delay, 2 * delay); j++)
            taps[i] += low_pass[2 * delay + j] * hilbert[x - j + 2 * delay];
        tap = &taps[i];
        *tap *= 0.54 + 0.46 * cos((double)x / count * (2.0 * PI));
        total += fabs(*tap);
    }
    center = pow(10.0, -0.15);
    surround = pow(10.0, -0.75);
    level = (1.0 + center + 2.0 * (center * total) + surround) / 0.999;
    sum = 1.0 + center + center + surround;
    for (i = 0; i < count; i++)
        taps[i] *= 2.0 * center / sum;
    downmix->unity_gain = sum / (1.0 + center + center + surround);
    downmix->peak_limit = peak_limit;
    peak = (int)(level / sum * peak_limit) + 1;
    peak = MAX(peak, peak_limit);
    downmix->knee_offset = peak_limit * 0.92f;
    downmix->threshold = downmix->knee_offset / downmix->unity_gain;
    downmix->knee_offset = downmix->threshold * downmix->unity_gain;
    downmix->knee_slope = (downmix->peak_limit - 10.0f - downmix->knee_offset) / (float)sqrt(peak - downmix->threshold);
    downmix->attack = 1.0 - exp(-2.2 / (sample_rate * 0.1));
    downmix->release = 1.0 - exp(-2.2 / (sample_rate * 0.5));
    downmix->attack_history = 1.0f - downmix->attack;
    downmix->release_history = 1.0f - downmix->release;
    downmix->gain = downmix->unity_gain;
    result = bufFiltInit(&downmix->surround, taps, -delay, delay);
    if (result < 0)
        goto done;
    result = bufScaleDelayInit(&downmix->left, 1.0 / sum, delay);
    if (result < 0)
        goto done;
    result = bufScaleDelayInit(&downmix->right, 1.0 / sum, delay);
    if (result < 0)
        goto done;
    result = bufScaleDelayInit(&downmix->center, center / sum, delay);
    if (result < 0)
        goto done;
    result = bufScaleDelayInit(&downmix->lfe, surround / sum, delay);
done:
    if (low_pass)
        auFree(low_pass);
    if (hilbert)
        auFree(hilbert);
    if (taps)
        auFree(taps);
    return result;
}
