#include "decoder.h"
#include <stdlib.h>

double floor(double value);

double _Log(double value, int base);

#define ABS(value) ((value) < 0 ? -(value) : (value))
#define ROUND(value) ((value) < 0.0f ? (int)((value) - 0.5f) : (int)((value) + 0.5f))
#define SAMPLE_MAX 0x7fffff
#define SAMPLE_MIN (-0x7fffff - 1)

static inline int clampSample(int value)
{
    return value >= SAMPLE_MIN ? (value > SAMPLE_MAX ? SAMPLE_MAX : value) : SAMPLE_MIN;
}

static inline int roundSample(float value)
{
    return ROUND(value);
}

static inline float lookupScale(struct Drc *drc, int state, int level)
{
    int index = level >> 13;
    int fraction = level & 0x1fff;

    return drc->scaleBase[state][index] + (float)fraction * drc->scaleSlope[state][index];
}

static inline float smoothGain(struct Drc *drc, float gain, int peak, float limit)
{
    if (!drc->smooth)
        return gain;
    if (gain <= drc->gain)
        drc->gain = drc->gainFall * gain + drc->gainFallKeep * drc->gain;
    else
        drc->gain = drc->gainRise * gain + drc->gainRiseKeep * drc->gain;
    if ((float)peak * drc->gain >= limit)
        drc->gain = limit / (float)peak;
    return drc->gain;
}

static inline void advance(struct Drc *drc, unsigned char **data)
{
    *data += drc->containerBytes * drc->channels;
}

static inline int maximum(int a, int b)
{
    return a > b ? a : b;
}

static inline int samplePeak(const int *samples, int channels)
{
    int values[6];

    if (channels == 1) {
        return abs(samples[0]);
    } else if (channels == 2) {
        values[0] = abs(samples[0]);
        values[1] = abs(samples[1]);
        return maximum(values[0], values[1]);
    } else if (channels == 6) {
        values[0] = abs(samples[0]);
        values[1] = abs(samples[1]);
        values[2] = abs(samples[2]);
        values[3] = abs(samples[3]);
        values[4] = abs(samples[4]);
        values[5] = abs(samples[5]);
        return maximum(values[0], maximum(values[1], maximum(values[2], maximum(values[3], maximum(values[4], values[5])))));
    } else {
        int peak = 0;
        int i;

        for (i = 0; i < channels; i++) {
            int value = abs(samples[i]);

            if (value > peak)
                peak = value;
        }
        return peak;
    }
}

static inline float sampleMix(const int *samples, int channels)
{
    if (channels == 1)
        return (float)samples[0];
    if (channels == 2)
        return (float)samples[0] * 0.5f + (float)samples[1] * 0.5f;
    if (channels == 6)
        return (float)samples[0] * 0.054800555f + (float)samples[1] * 0.054800555f + (float)samples[2] * 0.86853027f
               + (float)samples[4] * 0.010934148f + (float)samples[5] * 0.010934148f;
    return 0.0f;
}

static inline float sampleLevel(struct Drc *drc, const int *samples)
{
    if (drc->mixLevel) {
        float level = sampleMix(samples, drc->channels);

        return ABS(level);
    }
    return (float)samplePeak(samples, drc->channels);
}

static inline float smoothLevel(struct Drc *drc, float level)
{
    if (drc->smoothPower) {
        if (level > drc->level)
            drc->level = (float)sqrt(drc->levelRise * level * level + drc->levelRiseKeep * drc->level * drc->level);
        else
            drc->level = (float)sqrt(drc->levelFall * level * level + drc->levelFallKeep * drc->level * drc->level);
        return drc->level;
    }
    if (drc->smoothLevel) {
        if (level > drc->level)
            drc->level = drc->levelRise * level + drc->levelRiseKeep * drc->level;
        else
            drc->level = drc->levelFall * level + drc->levelFallKeep * drc->level;
        return drc->level;
    }
    return level;
}

static inline void readSamples(struct Drc *drc, int *samples, unsigned char *input)
{
    unsigned char *data = input;
    int i;

    for (i = 0; i < drc->channels; i++) {
        samples[i] = drc->getSample(data, drc->containerBytes, drc->validBits, 0);
        samples[i] <<= drc->shift;
        data += drc->containerBytes;
    }
}

int drcLookaheadInit(struct Drc *drc, unsigned char *data, int frames)
{
    int i;

    if (drc->lookahead == 0 || drc->lookaheadLength == drc->lookaheadPosition)
        goto done;
    for (i = 0; i < frames; i++) {
        float gain;
        int value;

        readSamples(drc, drc->samples, data);
        advance(drc, &data);
        value = clampSample(roundSample(smoothLevel(drc, sampleLevel(drc, drc->samples))));
        gain = lookupScale(drc, 0, value);
        smoothGain(drc, gain, 0, drc->limits[0]);
        drc->lookaheadPosition++;
        if (drc->lookaheadLength == drc->lookaheadPosition)
            goto done;
    }
    return 0;
done:
    return 1;
}

unsigned char drcEncode(struct Drc *drc, float peak)
{
    int value;
    int index;
    int fraction;
    double scale;
    int exponent;
    int mantissa;

    value = ROUND(peak);
    value <<= drc->shift;
    index = value >> 13;
    fraction = value & 0x1fff;
    scale = drc->scaleBase[0][index] + (float)fraction * drc->scaleSlope[0][index];
    exponent = (int)floor(_Log(scale, 0) * 1.4426950408889634);

    if (exponent < -4) {
        exponent = -4;
        mantissa = 0;
    } else if (exponent > 3) {
        exponent = 3;
        mantissa = 31;
    } else {
        mantissa = (int)(scale * (1 << (5 - exponent))) - 32;
    }
    return mantissa | exponent << 5;
}
