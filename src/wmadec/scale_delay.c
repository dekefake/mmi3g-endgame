/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include <string.h>

#include "buffer_filter.h"
#include "memory.h"
#include "types.h"

void bufScaleDelayZero(struct scale_delay *line)
{
    memset(line, 0, sizeof(*line));
}

void bufScaleDelayFree(struct scale_delay *line)
{
    if (line->history)
        auFree(line->history);
    if (line->temp)
        auFree(line->temp);
    bufScaleDelayZero(line);
}

int bufScaleDelayInit(struct scale_delay *line, double scale, int delay)
{
    int result = 0;

    if (delay < 0) {
        result = 0x80070057;
        goto done;
    }
    bufScaleDelayFree(line);
    line->delay = delay;
    line->scale = scale;
    line->history = auMalloc(delay * sizeof(int));
    if (!line->history)
        goto no_memory;
    memset(line->history, 0, line->delay * sizeof(int));
    line->temp = auMalloc(line->delay * sizeof(int));
    if (!line->temp) {
    no_memory:
        result = 0x8007000e;
        goto done;
    }
    memset(line->temp, 0, line->delay * sizeof(int));
    line->count = line->delay;
done:
    return result;
}

int bufScaleDelay(struct scale_delay *line, int *data, int count, int *output_count)
{
    int produced = count - line->delay + line->count;
    int keep;
    int *out;
    const int *in;
    int i;
    int rest;
    int j;

    if (produced < 0)
        produced = 0;
    if (produced >= line->count)
        keep = count - produced + line->count;
    else
        keep = count;
    memcpy(line->temp, data + count - keep, keep * sizeof(int));
    out = data + produced - 1;
    for (i = 0; i < produced - line->count; i++) {
        *out = out[-line->delay] * line->scale;
        out--;
    }
    rest = produced - line->count;
    if (rest < 0)
        rest = 0;
    in = line->history + (produced - rest) - 1;
    for (j = 0; j < produced - rest; j++)
        *out-- = *in-- * line->scale;
    if (produced >= line->count) {
        memcpy(line->history, line->temp, keep * sizeof(int));
        line->count = keep;
    } else {
        memmove(line->history, line->history + produced, (line->count - produced) * sizeof(int));
        memcpy(line->history + line->count - produced, line->temp, keep * sizeof(int));
        line->count = line->count - produced + keep;
    }
    if (output_count)
        *output_count = produced;
    return 0;
}

int bufScaleDelayFlush(struct scale_delay *line, int *output, int *output_count)
{
    int i;

    for (i = 0; i < line->count; i++)
        output[i] = line->history[i] * line->scale;
    if (output_count)
        *output_count = line->count;
    return 0;
}
