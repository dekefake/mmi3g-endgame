#include "decoder.h"

void prvChsForwSTransform(int *left, int *right, int *mid, int *side, unsigned int count)
{
    unsigned int i;

    for (i = 0; i < count; i++) {
        side[i] = right[i] - left[i];
        mid[i] = left[i] + (side[i] >> 1);
    }
}

void prvChsInveSTransform(int *mid, int *side, int *midOut, int *difference, unsigned int count)
{
    unsigned int i;

    for (i = 0; i < count; i++) {
        mid[i] -= difference[i] >> 1;
        side[i] += mid[i];
    }
}

void prvResetColombKinLLMB(struct Decoder *decoder, struct Channel *channel)
{
    channel->golombAverage = 0;
}
