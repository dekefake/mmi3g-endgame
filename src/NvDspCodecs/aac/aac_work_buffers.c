#include "aac_alg.h"

void aac_work_buffers(AacWorkBuffers *buffers, void *base, void *output, int channels, int max_channels)
{
    buffers->base = base;
    buffers->extra[1] = (char *)base;
    if (channels == 1) {
        buffers->extra[0] = (char *)base + 4096;
    } else {
        buffers->extra[0] = output;
    }
}
