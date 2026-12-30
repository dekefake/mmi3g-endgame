/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "confnet.h"

#define MAX_HIDDEN 10
#define MIN(a, b) ((a) <= (b) ? (a) : (b))
#define MAX(a, b) ((a) >= (b) ? (a) : (b))
#define ROUND_DIV(a, b) ((a) >= 0 ? ((a) + (b) / 2) / (b) : ((a) - (b) / 2) / (b))
#define ROUND_SHIFT(a, n) (((a) >= 0 ? (a) + (1 << ((n) - 1)) : (a) - (1 << ((n) - 1))) / (1 << (n)))

int ConfNet_Compute(struct ConfNet *net, struct ConfValues *values, int frames)
{
    int hidden[MAX_HIDDEN];
    int score;
    int delta;
    int length;
    int *scales = net->weights;
    int *weight = scales + 4;
    int *scale;
    int diff;
    int limit;
    int sum;
    int total;
    int i;

    for (i = 0; i < MAX_HIDDEN; i++)
        hidden[i] = 0;
    scale = scales;
    score = MIN(*scale * values->hits, frames - 1);
    scale++;
    delta = MIN(*scale * 137, values->average);
    scale++;
    length = MIN(*scale, values->length);
    scale++;
    limit = *scale * 137;
    if (-limit >= MIN(limit, values->offset))
        diff = -limit;
    else
        diff = MIN(limit, values->offset);
    for (i = 0; i < net->count; i++) {
        scale = scales;
        sum = *weight++;
        sum += ROUND_DIV(score * *weight, (frames - 1) * *scale);
        weight++;
        scale++;
        sum += ROUND_SHIFT(ROUND_DIV(delta * *weight, *scale) * 30, 12);
        weight++;
        scale++;
        sum += ROUND_DIV(length * *weight, *scale);
        weight++;
        scale++;
        sum += ROUND_SHIFT(ROUND_DIV(diff * *weight, *scale) * 30, 12);
        weight++;
        hidden[i] = ConfNet_Sigmoid(sum * *weight++);
    }
    total = *weight++;
    for (i = 0; i < net->count; i++) {
        total += ROUND_SHIFT(hidden[i] * *weight, 15);
        weight++;
    }
    return ConfNet_Sigmoid(total * *weight) * 1000 / 32768;
}
