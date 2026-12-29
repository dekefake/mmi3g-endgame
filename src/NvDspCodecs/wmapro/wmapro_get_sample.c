#include "wmapro_decoder.h"

int wmapro_get_sample_16(s16 *samples, int bytes, int bits, int index)
{
    return samples[index];
}

int wmapro_get_sample_24(char *samples, int bytes, int bits, int index)
{
    samples += index * 3;
    return samples[2] * 65536 | *(u16 *)samples;
}

int wmapro_get_sample_20(char *samples, int bytes, int bits, int index)
{
    samples += index * 3;
    return (samples[2] * 65536 | *(u16 *)samples) >> 4;
}
