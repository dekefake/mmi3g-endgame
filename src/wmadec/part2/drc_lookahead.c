#include "decoder.h"
#include <stdlib.h>

extern const float g_drcIndexToSF[];
double floor(double value);
double _Log(double value, int base);

#define ABS(value) ((value) < 0 ? -(value) : (value))
#define ROUND(value) ((value) < 0.0f ? (int)((value) - 0.5f) : (int)((value) + 0.5f))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define SILENCE (-200.0)
#define FULL_SCALE 8388608.0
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
    if (!drc->options.smooth)
        return gain;
    if (gain <= drc->gain)
        drc->gain = drc->gainFall * gain + drc->gainFallKeep * drc->gain;
    else
        drc->gain = drc->gainRise * gain + drc->gainRiseKeep * drc->gain;
    if ((float)peak * drc->gain >= limit)
        drc->gain = limit / (float)peak;
    return drc->gain;
}

static inline unsigned char *nextFrame(struct Drc *drc, unsigned char *data)
{
    return data + drc->containerBytes * drc->channels;
}

static inline void advance(struct Drc *drc, unsigned char **data)
{
    *data = nextFrame(drc, *data);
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
    if (drc->options.mixLevel) {
        float level = sampleMix(samples, drc->channels);

        return ABS(level);
    }
    return (float)samplePeak(samples, drc->channels);
}

static inline float smoothLevel(struct Drc *drc, float level)
{
    if (drc->options.smoothPower) {
        if (level > drc->level)
            drc->level = (float)sqrt(drc->levelRise * level * level + drc->levelRiseKeep * drc->level * drc->level);
        else
            drc->level = (float)sqrt(drc->levelFall * level * level + drc->levelFallKeep * drc->level * drc->level);
        return drc->level;
    }
    if (drc->options.smoothLevel) {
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
    unsigned char *data;
    int i;

    for (i = 0, data = input; i < drc->channels; i++) {
        samples[i] = drc->getSample(data, drc->containerBytes, drc->validBits, 0);
        samples[i] <<= drc->shift;
        data += drc->containerBytes;
    }
}

static inline void writeSamples(struct Drc *drc, unsigned char *data, int *samples)
{
    int i;

    for (i = 0; i < drc->channels; i++) {
        samples[i] >>= drc->shift;
        drc->setSample(samples[i], data, drc->decoder, 0);
        data += drc->containerBytes;
    }
}

static inline void readFrame(struct Drc *drc, int *samples, unsigned char *data)
{
    int i;

    for (i = 0; i < drc->channels; i++) {
        samples[i] = drc->getSample(data, drc->containerBytes, drc->validBits, 0);
        samples[i] <<= drc->shift;
        data += drc->containerBytes;
    }
}

static inline void writeFrame(struct Drc *drc, unsigned char *output, int *samples)
{
    unsigned char *data;
    int i;

    for (i = 0, data = output; i < drc->channels; i++) {
        samples[i] >>= drc->shift;
        drc->setSample(samples[i], data, drc->decoder, 0);
        data += drc->containerBytes;
    }
}

static inline double decibels(double level)
{
    return level <= 0.0 ? SILENCE : MAX(-20.0 * _Log(FULL_SCALE / level, 1), SILENCE);
}

static inline void scaleSamples(struct Drc *drc, float gain)
{
    int i;

    do {
        do {
            i = 0;
            if (i >= drc->channels)
                return;
        } while (0);
    } while (0);
    do {
        float scaled = (float)drc->samples[i] * gain;
        int value = ROUND(scaled);

        drc->samples[i] = clampSample(value);
        i++;
    } while (i < drc->channels);
}

int drcLookaheadInit(struct Drc *drc, unsigned char *data, int frames)
{
    int i;

    if (drc->options.lookahead == 0 || drc->lookaheadLength == drc->lookaheadPosition)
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

int drcDecode(struct Drc *drc, unsigned char index, unsigned char *data, int frames, int mode)
{
    int result = 0;
    int state;
    int i;
    int peak;
    float scale;
    float applied;
    float gain;

    if (data == NULL)
        goto exit;
    switch (mode) {
    case 0:
        goto exit;
    case 1:
        state = 0;
        break;
    case 2:
        state = 1;
        break;
    default:
        result = WMA_E_INVALIDARG;
        goto exit;
    }
    if (drc->options.enabled == 0 && drc->options.quantised == 0)
        goto exit;
    if (!drc->options.quantised)
        scale = 1.0f;
    else
        scale = g_drcIndexToSF[index];
    if (drc->options.enabled && drc->variable[state]) {
        for (i = 0; i < frames; i++) {
            int value;

            readSamples(drc, drc->samples, data);
            peak = samplePeak(drc->samples, drc->channels);
            value = ROUND((float)peak * scale);
            gain = lookupScale(drc, state, value) * scale;
            applied = smoothGain(drc, gain, peak, drc->limits[state]);
            scaleSamples(drc, applied);
            writeSamples(drc, data, drc->samples);
            advance(drc, &data);
        }
    } else if (drc->options.enabled || drc->options.quantised) {
        float limit;

        if (drc->options.enabled) {
            gain = drc->gains[state] * scale;
            limit = drc->limits[state];
        } else {
            gain = scale;
            limit = 8388606.0f;
        }
        for (i = 0; i < frames; i++) {

            readSamples(drc, drc->samples, data);
            peak = samplePeak(drc->samples, drc->channels);
            applied = smoothGain(drc, gain, peak, limit);
            scaleSamples(drc, applied);
            writeSamples(drc, data, drc->samples);
            advance(drc, &data);
        }
    }
exit:
    return result;
}

int drcProcess(struct Drc *drc, unsigned char *data, int frames, int *processed)
{
    int count;
    int i;
    int samples;
    unsigned char *ahead;
    int peak;
    float gain;

    if (drc->options.lookahead && drc->lookaheadPosition != drc->lookaheadLength)
        return WMA_E_FAIL;
    if (frames < drc->lookaheadLength + 1)
        count = frames;
    else
        count = frames - drc->lookaheadLength;
    *processed = count;
    samples = drc->channels * drc->lookaheadLength;
    ahead = data + drc->containerBytes * samples;
    if (frames < drc->lookaheadLength + 1) {
        for (i = 0; i < count; i++) {
            readFrame(drc, drc->samples, data);
            peak = samplePeak(drc->samples, drc->channels);
            gain = smoothGain(drc, 1.0f, peak, drc->limits[0]);
            scaleSamples(drc, gain);
            writeFrame(drc, data, drc->samples);
            advance(drc, &data);
        }
    } else if (drc->options.useTables) {
        for (i = 0; i < count; i++) {
            int value;

            readFrame(drc, drc->samples, data);
            readFrame(drc, drc->output, ahead);
            value = clampSample(roundSample(smoothLevel(drc, sampleLevel(drc, drc->output))));
            peak = samplePeak(drc->samples, drc->channels);
            gain = lookupScale(drc, 0, value);
            gain = smoothGain(drc, gain, peak, drc->limits[0]);
            scaleSamples(drc, gain);
            writeFrame(drc, data, drc->samples);
            advance(drc, &ahead);
            advance(drc, &data);
        }
    } else {
        for (i = 0; i < count; i++) {
            double level;

            readFrame(drc, drc->samples, data);
            readFrame(drc, drc->output, ahead);
            level = smoothLevel(drc, sampleLevel(drc, drc->output));
            peak = samplePeak(drc->samples, drc->channels);
            gain = (float)drcGetScaleFactor(drc, decibels(level));
            gain = smoothGain(drc, gain, peak, drc->limits[0]);
            scaleSamples(drc, gain);
            writeFrame(drc, data, drc->samples);
            advance(drc, &ahead);
            advance(drc, &data);
        }
    }
    return 0;
}
