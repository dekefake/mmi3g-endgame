#include "decoder.h"
#include <math.h>
#include <string.h>

#define WMA_E_BROKEN ((int)0x80040002)
#define NOISE_UNIT 1.862645149230957e-9f
#define NOISE_LEVEL 0.02f
#define MIN(a, b) ((a) > (b) ? (b) : (a))

extern const float rgiMaskMinusPower10[];
extern const float rgiMaskPlusPower10[];

struct SizeScale {
    int half;
    int shift;
    int whole;
};

float qstCalcQuantStep(int step);
float prvWeightedQuantization(struct Decoder *decoder, struct Channel *channel, int band);
void prvGetBandWeightMidRate(struct Decoder *decoder, struct Channel *channel, int *limits, int *barks,
                             struct SizeScale scale);

static inline int nextNoise(struct Decoder *decoder)
{
    int previous;
    int value;

    decoder->noiseSeed = decoder->noiseSeed * 0x19660d + 0x3c6ef35f;
    value = decoder->noiseSeed >> 2;
    value += value >> 2;
    previous = decoder->noiseValue;
    decoder->noiseValue = value;
    return value - previous;
}

static inline int firstNoise(struct Decoder *decoder)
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

static inline int toBarkScale(int position, struct SizeScale scale)
{
    return (position << scale.shift) >> 6;
}

static inline int fromBarkScale(int position, struct SizeScale scale)
{
    if (scale.shift > 6)
        return (position + (1 << (scale.shift - 7))) >> (scale.shift - 6);
    else
        return position << (6 - scale.shift);
}

static inline float maskPower(int level)
{
    float power;

    if (level <= 0) {
        if (level < -72)
            level = -71;
        power = rgiMaskMinusPower10[-level] / (float)(1 << (-level >> 2));
    } else {
        if (level > 61)
            level = 62;
        power = rgiMaskPlusPower10[level - 1] * (float)(1 << (level >> 2));
    }
    return power;
}

static inline int maskEnd(int position, int limit, int *barks, int *index, struct SizeScale scale)
{
    int bark = toBarkScale(position, scale);
    int end = 0;

    while (bark >= barks[*index + 1])
        (*index)++;
    if (*index >= scale.whole)
        return scale.whole;
    end = fromBarkScale(barks[*index + 1], scale);
    if (end > limit)
        end = limit;
    return end;
}

int prvInverseQuantizeMidRate(struct Decoder *decoder, struct Channel *channel)
{
    int band;
    int coef;
    int *coefs;
    int index;
    int i;
    unsigned char *coded;
    int *noisePower;
    float *bandWeight;
    int *mask;
    int maskMax;
    int *limits;
    float *spectrum;
    int count;
    int *used;
    struct SizeScale scale;
    int *barks;
    int end = 0;
    float gain = 0;
    int result = 0;

    band = 0;
    index = 0;
    coef = 0;
    coefs = channel->coefs;
    i = 0;
    coded = channel->bandCoded;
    noisePower = channel->noisePower;
    bandWeight = channel->bandWeight;
    mask = channel->mask;
    maskMax = channel->maskMax;
    spectrum = (float *)channel->lossless;
    count = 0;
    if (channel->trackBands)
        used = channel->usedBands;
    else
        used = NULL;
    if (decoder->subFrameIndex <= 0 || channel->size <= 0)
        return WMA_E_BROKEN;
    if (used)
        memset(used, 0, 25 * sizeof(int));
    scale.half = (decoder->subFrameIndex << 6) / channel->size;
    scale.shift = log2Floor(scale.half);
    barks = decoder->barkTable + 29 * log2Floor(decoder->frameSamples / decoder->subFrameIndex);
    scale.whole = decoder->barkCounts[log2Floor(decoder->frameSamples / decoder->subFrameIndex)];
    limits = decoder->barkLimits;
    prvGetBandWeightMidRate(decoder, channel, limits, barks, scale);
    maskEnd(i, decoder->lastCoef, barks, &index, scale);
    while (i >= limits[band + 1])
        band++;
    if (i < decoder->firstCoef) {
        double step = *(float *)decoder;

        for (; i < decoder->firstCoef; i++) {
            float noise = decoder->weightFloor * (firstNoise(decoder) * NOISE_UNIT);

            spectrum[i] = noise * (float)pow(10.0, (mask[index] - maskMax) * 0.0625f) * step;
        }
    }
    while (i < decoder->noiseLimit) {
        end = maskEnd(i, decoder->noiseLimit, barks, &index, scale);
        gain = prvWeightedQuantization(decoder, channel, index);
        for (; i < end; i++, coef++) {
            float noise = nextNoise(decoder) * (NOISE_UNIT * NOISE_LEVEL);

            spectrum[i] = (coefs[coef] + noise) * gain;
            if (used && coefs[coef])
                used[band] = 1;
        }
        if (toBarkScale(i + 1, scale) >= barks[index + 1])
            index++;
        while (i >= limits[band + 1])
            band++;
    }
    while (i < decoder->lastCoef) {
        if (coded[band] == 1) {
            float level = 0;
            int last = 0;

            if (used)
                used[band] = 1;
            level = qstCalcQuantStep(noisePower[count]) * bandWeight[count];
            last = MIN(decoder->lastCoef, limits[band + 1]);
            while (i < last) {
                gain = level * maskPower(mask[index] - maskMax);
                end = maskEnd(i, last, barks, &index, scale);
                for (; i < end; i++)
                    spectrum[i] = nextNoise(decoder) * NOISE_UNIT * gain;
                if (toBarkScale(i + 1, scale) >= barks[index + 1])
                    index++;
            }
            count++;
        } else {
            end = maskEnd(i, decoder->lastCoef, barks, &index, scale);
            end = MIN(end, limits[band + 1]);
            gain = prvWeightedQuantization(decoder, channel, index);
            for (; i < end; i++, coef++) {
                float noise = nextNoise(decoder) * (NOISE_UNIT * NOISE_LEVEL);

                spectrum[i] = (coefs[coef] + noise) * gain;
                if (used && coefs[coef])
                    used[band] = 1;
            }
        }
        if (toBarkScale(i + 1, scale) >= barks[index + 1])
            index++;
        while (i >= limits[band + 1])
            band++;
    }
    end = channel->size;
    if (i < end) {
        do {
            int bark = (decoder->lastCoef - 1) << scale.shift >> 6;

            while (bark < barks[index])
                index--;
        } while (0);
        gain = prvWeightedQuantization(decoder, channel, index) * NOISE_LEVEL;
        for (; i < end; i++)
            spectrum[i] = nextNoise(decoder) * NOISE_UNIT * gain;
    }
    if (used) {
        for (band = decoder->barkCount - 1; band >= 0; band--) {
            if (decoder->lastCoef >= limits[band] && decoder->lastCoef < limits[band + 1]) {
                used[band] = 1;
                break;
            }
        }
    }
    return result;
}
