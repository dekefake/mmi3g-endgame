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

int auReconMonoPureLLM(struct Decoder *decoder, struct Channel *channel, unsigned char *out, short *count, int bytes,
                       short index)
{
    unsigned short channels = decoder->channels;
    int *in = channel->lossless;
    int position = (unsigned short)decoder->outputStart;
    unsigned char *samples = out;
    int end = *count + position;
    int available;

    *count = 0;
    available = decoder->channelSamples[index];
    if (position < available) {
        if (end > available)
            end = available;
        if (available > decoder->frameSamples)
            return WMA_E_FAIL;
        switch (decoder->sampleFormat) {
        case 0x5e:
            prvReconMonoPureLLM_I24(decoder, &position, end, &count, &samples, &in, channels);
            break;
        case 0x4e:
            prvReconMonoPureLLM_I2024(decoder, &position, end, &count, &samples, &in, channels);
            break;
        case 0x3d:
            prvReconMonoPureLLM_I16(decoder, &position, end, &count, &samples, &in, channels);
            break;
        default:
            prvReconMonoPureLLM(decoder, &position, end, &count, &samples, &in, channels);
            break;
        }
    }
    return 0;
}

int auReconstructPureLLM(struct Decoder *decoder, unsigned char **out, short *count, int bytes)
{
    int result = 0;
    short i;
    short samples;

    for (i = 0; i < decoder->channels; i++) {
        result = auReconMonoPureLLM(decoder, &decoder->channel[i], out[i], &count[i], bytes, i);
        if (result < 0)
            goto exit;
    }
    samples = count[0];
    for (i = 0; i < decoder->channels; i++)
        ;
    decoder->outputStart += samples;
exit:
    return result;
}
