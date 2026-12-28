#include "decoder.h"
#include <string.h>

#define NOISE_UNIT 1.862645149230957e-9f
#define MIN(a, b) ((a) > (b) ? (b) : (a))

float qstCalcQuantStep(int step);

static inline int nextNoise(struct Decoder *decoder)
{
    int previous;
    int value;
    int result;

    decoder->noiseSeed = decoder->noiseSeed * 0x19660d + 0x3c6ef35f;
    value = decoder->noiseSeed >> 2;
    value += value >> 2;
    previous = decoder->noiseValue;
    result = value - previous;
    decoder->noiseValue = value;
    return result;
}

static inline float bandLevel(struct Channel *channel, int band)
{
    float *weights = channel->bandWeight;

    return weights[band];
}

int prvInverseQuantizeLowRate(struct Decoder *decoder, struct Channel *channel, float *weights)
{
    float quant = qstCalcQuantStep(decoder->quantStep);
    float level;
    float *weight = weights;
    float scale = 1.0f / channel->weightMax;
    int *coefs = channel->coefs;
    float *spectrum = channel->output;
    int band = 0;
    int index = 0;
    unsigned char *coded;
    int *noisePower;
    int count;
    int last;
    float noise;
    int i = 0;

    coded = channel->bandCoded;
    noisePower = channel->noisePower;
    count = 0;
    quant *= scale;
    if (!decoder->noiseSub) {
        memset(spectrum, 0, decoder->firstCoef * sizeof(float));
        for (i = decoder->firstCoef; i < decoder->lastCoef; i++)
            spectrum[i] = coefs[index++] * weight[i] * quant;
        memset(spectrum + decoder->lastCoef, 0, (channel->size - decoder->lastCoef) * sizeof(float));
        return 0;
    }

    noise = decoder->weightFloor * NOISE_UNIT;
    last = decoder->firstCoef;
    for (; i < last; i++)
        spectrum[i] = nextNoise(decoder) * noise * weight[decoder->firstCoef] * quant;
    last = decoder->noiseLimit;
    for (; i < last; i++, index++) {
        float dither = nextNoise(decoder) * noise;

        if (i >= decoder->barkLimits[band + 1])
            band++;
        spectrum[i] = (coefs[index] + dither) * weight[i] * quant;
    }
    while (i < decoder->lastCoef) {
        if (i >= decoder->barkLimits[band + 1])
            band++;
        last = MIN(decoder->lastCoef, decoder->barkLimits[band + 1]);
        if (coded[band] == 1) {
            level = qstCalcQuantStep(noisePower[count]) * bandLevel(channel, count);
            level *= NOISE_UNIT * scale;
            for (; i < last; i++)
                spectrum[i] = nextNoise(decoder) * level * weight[i];
            count++;
        } else {
            if (decoder->lastCoef < last)
                last = decoder->lastCoef;
            for (; i < last; i++, index++) {
                float dither = nextNoise(decoder) * noise;

                spectrum[i] = (coefs[index] + dither) * weight[i] * quant;
            }
        }
    }
    last = channel->size;
    noise *= weights[decoder->lastCoef - 1] * quant;
    for (; i < last; i++)
        spectrum[i] = nextNoise(decoder) * noise;
    return 0;
}
