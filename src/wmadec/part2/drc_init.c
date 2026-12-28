#include <math.h>
#include <string.h>

#include "decoder.h"

#define WMA_E_UNSUPPORTED ((int)0x80040000)
#define SILENCE (-200.0)
#define FULL_SCALE 8388608.0
#define LOG_10 2.30258509299405
#define SAMPLE_LIMIT 8388606.0f
#define DECIBELS(sample) (-20.0 * log10(FULL_SCALE / (sample)))
#define LEVEL(sample) ((sample) > 0.0 ? (DECIBELS(sample) > SILENCE ? DECIBELS(sample) : SILENCE) : SILENCE)
#define MIN_ZERO(level) ((level) > 0.0 ? 0.0 : (level))
#define CLAMP_ZERO(level) ((level) < 0.0 ? (level) : 0.0)
#define LINEAR(level) exp((level) / 20.0 * LOG_10)
#define SMOOTHING(factor, time)                                \
    if ((time) != 0.0)                                         \
        (factor) = 1.0 - exp(-2.2 / ((time) / 1000.0 * rate)); \
    else                                                       \
        (factor) = 1.0f

static inline double sampleDecibels(double sample)
{
    return LEVEL(sample);
}

static inline int levelDecibels(union DrcLevel level, double *decibels, unsigned int type, int bits)
{
    int result = 0;
    double value = 0.0;

    switch (type) {
    case 1:
        value = level.decibels;
        break;
    case 2:
        value = sampleDecibels(level.sample << (24 - bits));
        break;
    case 3:
        value = sampleDecibels(level.sample << 8);
        break;
    default:
        result = WMA_E_INVALIDARG;
        break;
    }
    if (decibels)
        *decibels = value;
    return result;
}

static inline int commonFormat(int format)
{
    int common = 0;

    if (format == 0x5e || format == 0x4e || format == 0x3d)
        common = 1;
    return common;
}

static inline int roundValue(double value)
{
    return value < 0.0 ? (int)(value - 0.5) : (int)(value + 0.5);
}

int drcInit(struct Drc *drc, struct WaveFormat *format, struct DrcData *data, struct DrcOptions *options)
{
    int result = 0;
    int rate;
    int channels;
    int bytes;
    int bits;
    int sampleFormat;
    int i;
    int source;
    int changed;
    double desiredRms[2];
    double desiredPeak[2];
    double rms;
    double peak;

    drcFree(drc);
    if (data == NULL) {
        result = WMA_E_INVALIDARG;
        goto exit;
    }
    if (format == NULL) {
        if (data->valid == 0) {
            result = WMA_E_INVALIDARG;
            goto exit;
        }
        rate = data->sampleRate;
        bits = data->validBits;
        channels = data->channels;
        bytes = data->containerBytes;
    } else {
        if (data->valid == 1) {
            result = WMA_E_INVALIDARG;
            goto exit;
        }
        rate = format->samplesPerSecond;
        bits = format->validBits;
        channels = format->channels;
        bytes = (format->bitsPerSample + 7) >> 3;
    }
    if (bits > 24) {
        result = WMA_E_INVALIDARG;
        goto exit;
    }
    if (rate <= 0) {
        result = WMA_E_INVALIDARG;
        goto exit;
    }
    drc->shift = 24 - bits;
    drc->decoder = data->decoder;
    drc->containerBytes = bytes;
    drc->validBits = bits;
    sampleFormat = (bytes - 1) | (bits - 1) << 2;
    if (!commonFormat(sampleFormat) && data->integerOnly) {
        result = WMA_E_UNSUPPORTED;
        goto exit;
    }
    prvInitGetSetFn(&drc->getSample, &drc->setSample, sampleFormat);
    drc->channels = channels;
    if (options == NULL) {
        drcSetDefaultOptions(&drc->options);
    } else {
        if (options->gainFallTime < 0.0 || options->gainRiseTime < 0.0 || options->levelRiseTime < 0.0
            || options->levelFallTime < 0.0 || options->lookaheadTime < 0.0) {
            result = WMA_E_INVALIDARG;
            goto exit;
        }
        drc->options = *options;
        drc->options.points = NULL;
        if (drc->options.quantised || drc->options.useCurve) {
            if (options->points == NULL) {
                result = WMA_E_INVALIDARG;
                goto exit;
            }
            if (drc->options.pointCount <= 1) {
                result = WMA_E_INVALIDARG;
                goto exit;
            }
            if (options->points[0] != SILENCE) {
                result = WMA_E_INVALIDARG;
                goto exit;
            }
            if (options->points[2 * drc->options.pointCount - 2] != 0.0) {
                result = WMA_E_INVALIDARG;
                goto exit;
            }
            drc->options.points = auMalloc(drc->options.pointCount * (3 * sizeof(double)));
            if (drc->options.points == NULL) {
                result = WMA_E_OUTOFMEMORY;
                goto exit;
            }
            for (i = 0, source = 0; source < 2 * drc->options.pointCount; i += 3, source += 2) {
                drc->options.points[i] = options->points[source];
                drc->options.points[i + 1] = options->points[source + 1];
                if (source != 2 * (drc->options.pointCount - 1)) {
                    drc->options.points[i + 2] = (options->points[source + 3] - options->points[source + 1])
                                                 / (options->points[source + 2] - options->points[source]);
                    if (options->points[source + 2] < options->points[source]) {
                        result = WMA_E_INVALIDARG;
                        goto exit;
                    }
                } else {
                    drc->options.points[i + 2] = 0.0;
                }
            }
        }
        if (drc->options.broadcast) {
            drc->options.smooth = 1;
            drc->options.gainFallTime = 100.0;
            drc->options.gainRiseTime = 500.0;
        }
        drc->options.quantised = options->quantised || options->useCurve || options->useGains;
        if (drc->options.splitWindow)
            drc->options.useWindow = 1;
        if (!drc->options.variable)
            drc->options.limit = 0.0;
    }
    if (drc->options.mixLevel && !(drc->channels == 1 || drc->channels == 2 || drc->channels == 6)) {
        result = WMA_E_INVALIDARG;
        goto exit;
    }
    if (drc->options.smoothPower && drc->options.smoothLevel) {
        result = WMA_E_INVALIDARG;
        goto exit;
    }
    drc->samples = auMalloc(drc->channels * sizeof(int));
    if (drc->samples == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    drc->output = auMalloc(drc->channels * sizeof(int));
    if (drc->output == NULL) {
        result = WMA_E_OUTOFMEMORY;
        goto exit;
    }
    SMOOTHING(drc->gainFall, drc->options.gainFallTime);
    drc->gainFallKeep = 1.0f - drc->gainFall;
    SMOOTHING(drc->gainRise, drc->options.gainRiseTime);
    drc->gainRiseKeep = 1.0f - drc->gainRise;
    SMOOTHING(drc->levelRise, drc->options.levelRiseTime);
    drc->levelRiseKeep = 1.0f - drc->levelRise;
    SMOOTHING(drc->levelFall, drc->options.levelFallTime);
    drc->levelFallKeep = 1.0f - drc->levelFall;
    if (data->rmsType == 3 && data->rms.sample <= 0)
        drc->options.enabled = 0;
    if (data->peakType == 3 && data->peak.sample <= 0) {
        data->peakType = 1;
        data->peak.decibels = 0.0;
    }
    if (options->rmsType == 3 && options->rms.sample <= 0) {
        options->rmsType = data->rmsType;
        options->rms = data->rms;
    }
    if (options->peakType == 3 && options->peak.sample <= 0) {
        options->peakType = data->peakType;
        options->peak = data->peak;
    }
    if (drc->options.enabled) {
        result = levelDecibels(data->rms, &rms, data->rmsType, bits);
        if (result < 0)
            goto exit;
        result = levelDecibels(data->peak, &peak, data->peakType, bits);
        if (result < 0)
            goto exit;
        result = levelDecibels(options->rms, &desiredRms[0], options->rmsType, bits);
        if (result < 0)
            goto exit;
        result = levelDecibels(options->peak, &desiredPeak[0], options->peakType, bits);
        if (result < 0)
            goto exit;
        if (peak < rms || desiredPeak[0] < desiredRms[0])
            drc->options.enabled = 0;
    }
    if (!drc->options.useGains || (drc->options.enabled && drc->options.variable))
        drc->states = 1;
    if (drc->options.enabled && drc->options.broadcast) {
        double gain;
        double spread;

        if (rms == desiredRms[0] && peak == desiredPeak[0])
            desiredPeak[0] = MIN_ZERO(rms + 12.0);
        desiredRms[1] = desiredRms[0];
        spread = desiredPeak[0] - desiredRms[0];
        desiredPeak[1] = desiredRms[1] + spread * 0.5;
        gain = drcBoostPeakChop(rms, desiredRms[0], peak, desiredPeak[0]);
        desiredRms[0] = MIN_ZERO(desiredRms[0] + gain);
        desiredPeak[0] = MIN_ZERO(desiredPeak[0] + gain);
        gain = drcBoostPeakChop(rms, desiredRms[1], peak, desiredPeak[1]);
        desiredRms[1] = MIN_ZERO(desiredRms[1] + gain);
        desiredPeak[1] = MIN_ZERO(desiredPeak[1] + gain);
        drc->states = 2;
    }
    if (drc->states > 0) {
        drc->gains = auMalloc(drc->states * sizeof(float));
        if (drc->gains == NULL) {
            result = WMA_E_OUTOFMEMORY;
            goto exit;
        }
        memset(drc->gains, 0, drc->states * sizeof(float));
        drc->variable = auMalloc(drc->states * sizeof(int));
        if (drc->variable == NULL) {
            result = WMA_E_OUTOFMEMORY;
            goto exit;
        }
        memset(drc->variable, 0, drc->states * sizeof(int));
        drc->limits = auMalloc(drc->states * sizeof(float));
        if (drc->limits == NULL) {
            result = WMA_E_OUTOFMEMORY;
            goto exit;
        }
        memset(drc->limits, 0, drc->states * sizeof(float));
    }
    if (drc->options.useTables && (!drc->options.useGains || (drc->options.enabled && drc->options.variable))) {
        drc->scaleBase = auMalloc(drc->states * sizeof(float *));
        if (drc->scaleBase == NULL) {
            result = WMA_E_OUTOFMEMORY;
            goto exit;
        }
        memset(drc->scaleBase, 0, drc->states * sizeof(float *));
        drc->scaleMemory = auMalloc(drc->states * sizeof(float *));
        if (drc->scaleMemory == NULL) {
            result = WMA_E_OUTOFMEMORY;
            goto exit;
        }
        memset(drc->scaleMemory, 0, drc->states * sizeof(float *));
        drc->scaleSlope = auMalloc(drc->states * sizeof(float *));
        if (drc->scaleSlope == NULL) {
            result = WMA_E_OUTOFMEMORY;
            goto exit;
        }
        memset(drc->scaleSlope, 0, drc->states * sizeof(float *));
        drc->slopeMemory = auMalloc(drc->states * sizeof(float *));
        if (drc->slopeMemory == NULL) {
            result = WMA_E_OUTOFMEMORY;
            goto exit;
        }
        memset(drc->slopeMemory, 0, drc->states * sizeof(float *));
    }
    if (drc->states > 1 && !drc->options.useTables) {
        result = WMA_E_UNSUPPORTED;
        goto exit;
    }
    changed = 0;
    for (i = 0; i < drc->states; i++) {
        drc->normalizeGain = 0.0;
        drc->knee = 0.0;
        drc->kneeSlope = 0.0;
        drc->variable[i] = 0;
        if (drc->options.enabled) {
            double chop;

            desiredRms[i] = CLAMP_ZERO(desiredRms[i]);
            desiredPeak[i] = CLAMP_ZERO(desiredPeak[i]);
            drc->normalizeGain = desiredRms[i] - rms;
            chop = desiredPeak[i] - peak;
            drc->gains[i] = LINEAR(drc->normalizeGain);
            if (!(drc->normalizeGain > -0.01 && drc->normalizeGain < 0.01 && chop > -0.01))
                changed = 1;
            if (!(drc->normalizeGain + peak < desiredPeak[i])) {
                drc->knee = drc->options.limit + desiredPeak[i] - drc->normalizeGain;
                drc->kneeSlope = drc->options.limit / drc->knee;
                drc->variable[i] = drc->options.variable;
            }
        }
        if (!drc->options.useGains || drc->variable[i]) {
            result = drcCreateScaleTables(drc, i);
            if (result < 0)
                goto exit;
        }
    }
    drc->options.enabled = changed;
    drc->scaleLimit = SAMPLE_LIMIT;
    for (i = 0; i < drc->states; i++) {
        drc->limits[i] = SAMPLE_LIMIT;
        if (drc->options.enabled)
            drc->limits[i] = LINEAR(desiredPeak[i]) * 8388606.0;
    }
    if (drc->options.useGains) {
        if (drc->options.quantised) {
            result = drcCreateUnquantTables(drc);
            if (result < 0)
                goto exit;
        }
        if (!drc->options.enabled) {
            for (i = 0; i < drc->states; i++)
                drc->gains[i] = 1.0f;
        }
    }
    if (drc->options.useTables) {
        if (drc->options.points)
            auFree(drc->options.points);
        drc->options.points = NULL;
        drc->options.pointCount = 0;
    }
    drc->level = 0.0f;
    drc->gain = 1.0f;
    drc->lookaheadPosition = 0;
    if (drc->options.lookahead) {
        drc->lookaheadLength = roundValue(drc->options.lookaheadTime * rate / 1000.0);
    } else {
        drc->lookaheadLength = 0;
    }
    if (drc->options.useWindow) {
        if (!drc->options.splitWindow) {
            drc->windowLength = drc->lookaheadLength + 1;
        } else {
            drc->windowLength = (drc->lookaheadLength + 1) / 2;
            drc->halfWindowLength = drc->windowLength / 2;
        }
        drc->windowPosition = 0;
        drc->windowPeak = 0.0f;
        drc->windowSum = 0.0f;
        if (drc->options.splitWindow) {
            drc->windowScale[0] = 1.0f;
            drc->windowScale[1] = 1.0f;
            drc->windowState[0] = 0.0f;
            drc->windowState[1] = 0.0f;
        }
    }
exit:
    return result;
}
