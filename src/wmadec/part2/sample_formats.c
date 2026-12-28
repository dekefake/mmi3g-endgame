#include "decoder.h"

int prvGetSample16(unsigned char *samples, int bytes, int bits, int index)
{
    return ((short *)samples)[index];
}

int prvGetSample24(unsigned char *samples, int bytes, int bits, int index)
{
    unsigned char *sample = samples + index * 3;

    return *(unsigned short *)sample | (signed char)sample[2] << 16;
}

int prvGetSample2024(unsigned char *samples, int bytes, int bits, int index)
{
    unsigned char *sample = samples + index * 3;

    return (*(unsigned short *)sample | (signed char)sample[2] << 16) >> 4;
}

void prvSetSample(int value, unsigned char *samples, struct Decoder *decoder, int index)
{
    int bytes = decoder->sampleBytes;
    int shifted;
    unsigned char *in = (unsigned char *)&shifted;
    int i;

    shifted = value << (decoder->containerBits - decoder->validBits);
    samples += bytes * index;
    for (i = 0; i < bytes; i++)
        *samples++ = *in++;
}

void prvSetSample16(int value, unsigned char *samples, struct Decoder *decoder, int index)
{
    ((short *)samples)[index] = value;
}

void prvSetSample24(int value, unsigned char *samples, struct Decoder *decoder, int index)
{
    unsigned char *sample = samples + index * 3;

    *(short *)sample = *(short *)&value;
    sample[2] = ((unsigned char *)&value)[2];
}

void prvSetSample2024(int value, unsigned char *samples, struct Decoder *decoder, int index)
{
    unsigned char *sample = samples + index * 3;
    int shifted = value << 4;

    *(short *)sample = *(short *)&shifted;
    sample[2] = ((unsigned char *)&shifted)[2];
}

int prvCountSamples(unsigned char *end, unsigned char *start, struct Decoder *decoder, int channels)
{
    return (int)((unsigned int)(end - start) / decoder->sampleBytes) / channels;
}
