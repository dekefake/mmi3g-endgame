/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include <math.h>

#include "drc.h"
#include "memory.h"

#define SILENCE (-200.0)
#define FULL_SCALE 8388608.0
#define DECIBELS(sample) (-20.0 * log10(FULL_SCALE / (sample)))
#define LEVEL(sample) ((sample) <= 0.0 ? SILENCE : DECIBELS(sample) > SILENCE ? DECIBELS(sample) : SILENCE)

#define ENTRIES 1025
#define ENTRY_SHIFT 13

int drcCreateScaleTables(struct drc *drc, int channel)
{
    int result = 0;
    float *scale_memory = NULL;
    float *scale = NULL;
    float *slope_memory = NULL;
    float *slope = NULL;
    int first = 0;
    int end = ENTRIES;
    int i;

    if (drc->options.use_tables) {
        scale_memory = auMalloc(ENTRIES * sizeof(float));
        if (!scale_memory) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        scale = scale_memory - first;
        for (i = first; i <= end - 1; i++) {
            double sample = i << ENTRY_SHIFT;

            scale[i] = drcGetScaleFactor(drc, LEVEL(sample));
        }
        if (scale[0] >= 20.0f)
            scale[0] = scale_memory[1];
        slope_memory = auMalloc(ENTRIES * sizeof(float));
        if (!slope_memory) {
            result = E_OUTOFMEMORY;
            goto done;
        }
        slope = slope_memory - first;
        for (i = first; i <= end - 2; i++)
            slope[i] = ((double)scale_memory[i - first + 1] - scale[i]) * (1.0 / (1 << ENTRY_SHIFT));
        slope[i] = 0;
    }
done:
    drc->scale_memory[channel] = scale_memory;
    drc->scale[channel] = scale;
    drc->slope_memory[channel] = slope_memory;
    drc->slope[channel] = slope;
    return result;
}
