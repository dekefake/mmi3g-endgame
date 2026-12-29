#include "aac_alg.h"

int aac_state_size(int channels)
{
    int size = 128;

    size += channels * sizeof(AacOverlap);
    size += channels * sizeof(AacChannelMemory);
    return size;
}
