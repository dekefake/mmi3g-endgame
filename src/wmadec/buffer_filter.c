/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include <string.h>

#include "buffer_filter.h"
#include "memory.h"
#include "types.h"

void bufFiltZero(struct buffer_filter *filter)
{
    memset(filter, 0, sizeof(*filter));
}

void bufFiltFree(struct buffer_filter *filter)
{
    if (filter->coeffs)
        auFree(filter->coeffs);
    if (filter->history)
        auFree(filter->history);
    if (filter->zeros)
        auFree(filter->zeros);
    bufFiltZero(filter);
}

int bufFiltInit(struct buffer_filter *filter, const double *coeffs, int first, int last)
{
    int result = 0;
    int i;

    bufFiltFree(filter);
    filter->first = first;
    filter->count = last - first + 1;
    if (first > 0 || filter->count - first <= 0 || filter->count <= 0) {
        result = 0x80070057;
        goto done;
    }
    filter->coeffs = auMalloc(filter->count * sizeof(float));
    if (!filter->coeffs) {
        result = 0x8007000e;
        goto done;
    }
    memset(filter->coeffs, 0, filter->count * sizeof(float));
    for (i = 0; i < filter->count; i++)
        filter->coeffs[filter->count - 1 - i] = coeffs[i];
    filter->history = auMalloc((filter->count - 1) * sizeof(int));
    if (!filter->history) {
        result = 0x8007000e;
        goto done;
    }
    memset(filter->history, 0, (filter->count - 1) * sizeof(int));
    for (i = 0; i < filter->count - 1; i++)
        filter->history[i] = 0;
    if (filter->first < 0) {
        filter->zeros = auMalloc(-filter->first * sizeof(int));
        if (!filter->zeros) {
            result = 0x8007000e;
            goto done;
        }
        memset(filter->zeros, 0, -filter->first * sizeof(int));
        for (i = 0; i < -filter->first; i++)
            filter->zeros[i] = 0;
    }
    filter->history_count = filter->count - 1;
done:
    return result;
}

int bufFilt(struct buffer_filter *filter, const int *input, int count, int *output, int *output_count)
{
    int produced = filter->history_count + count - filter->count + 1;
    int i;

    if (produced < 0)
        produced = 0;
    for (i = 0; i < produced; i++) {
        float sum = 0;
        int tap = 0;
        int j, k;

        for (j = i; j < filter->history_count; j++)
            sum += filter->coeffs[tap++] * filter->history[j];
        k = i - filter->history_count;
        if (k < 0)
            k = 0;
        for (j = k; tap < filter->count; j++, tap++)
            sum += filter->coeffs[tap] * input[j];
        output[i] = sum;
    }
    if (produced >= filter->history_count) {
        memcpy(filter->history, input + produced - filter->history_count,
               (count - produced + filter->history_count) * sizeof(int));
        filter->history_count = count - produced + filter->history_count;
    } else {
        memmove(filter->history, filter->history + produced, (filter->history_count - produced) * sizeof(int));
        memcpy(filter->history + filter->history_count - produced, input, count * sizeof(int));
        filter->history_count = filter->history_count - produced + count;
    }
    if (output_count)
        *output_count = produced;
    return 0;
}

int bufFiltFlush(struct buffer_filter *filter, int *output, int *output_count)
{
    return bufFilt(filter, filter->zeros, -filter->first, output, output_count);
}
