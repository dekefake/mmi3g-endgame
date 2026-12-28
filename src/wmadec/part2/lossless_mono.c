#include "decoder.h"

void prvReconMonoPureLLM_I24(struct Decoder *decoder, int *position, int end, short **count, unsigned char **out,
                             int **in, int channels)
{
    int i = *position;
    short *written = *count;
    unsigned char *samples = *out;
    int *lossless = *in;

    for (; i < end; i++) {
        int value = lossless[i];
        int packed;

        value = value < -0x800000 ? -0x800000 : value > 0x7fffff ? 0x7fffff : value;
        packed = value;
        samples[0] = ((unsigned char *)&packed)[0];
        samples[1] = ((unsigned char *)&packed)[1];
        samples[2] = ((unsigned char *)&packed)[2];
        samples += channels * 3;
        (*written)++;
    }
    *position = i;
    *count = written;
    *out = samples;
}

void prvReconMonoPureLLM_I2024(struct Decoder *decoder, int *position, int end, short **count, unsigned char **out,
                               int **in, int channels)
{
    int i = *position;
    short *written = *count;
    unsigned char *samples = *out;
    int *lossless = *in;

    for (; i < end; i++) {
        int value = lossless[i];
        int packed;

        value = value < -0x80000 ? -0x80000 : value > 0x7ffff ? 0x7ffff : value;
        packed = value << 4;
        *(short *)samples = *(short *)&packed;
        samples[2] = ((unsigned char *)&packed)[2];
        samples += channels * 3;
        (*written)++;
    }
    *position = i;
    *count = written;
    *out = samples;
}

void prvReconMonoPureLLM_I16(struct Decoder *decoder, int *position, int end, short **count, unsigned char **out,
                             int **in, int channels)
{
    int i = *position;
    short *written = *count;
    short *samples = (short *)*out;
    int *lossless = *in;

    for (; i < end; i++) {
        int value = lossless[i];

        value = value < -0x8000 ? -0x8000 : value > 0x7fff ? 0x7fff : value;
        *samples = value;
        samples += channels;
        (*written)++;
    }
    *position = i;
    *count = written;
    *out = (unsigned char *)samples;
}
