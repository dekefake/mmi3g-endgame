#include "decoder.h"

int prvGetSample(unsigned char *samples, int bytes, int bits, int index)
{
    int value = 0;
    unsigned char *out = (unsigned char *)&value;
    int shift = (4 - bytes) * 8;
    int unused = bytes * 8 - bits;
    int i;

    samples += bytes * index;
    for (i = 0; i < bytes; i++)
        *out++ = *samples++;
    value = value << shift >> (shift + unused);
    return value;
}
