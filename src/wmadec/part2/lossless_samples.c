#include "decoder.h"

void prvReconMonoPureLLM(struct Decoder *decoder, int *position, int end, short **count, unsigned char **out, int **in,
                         int channels)
{
    int i = *position;
    short *written = *count;
    unsigned char *samples = *out;
    int *lossless = *in;

    for (; i < end; i++) {
        int value = lossless[i];
        int max = (1 << (decoder->validBits - 1)) - 1;

        value = value < ~max ? ~max : value > max ? max : value;
        decoder->setSample(value, samples, decoder, 0);
        samples += decoder->sampleBytes * channels;
        (*written)++;
    }
    *position = i;
    *count = written;
    *out = samples;
}
