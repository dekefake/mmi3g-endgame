#include "decoder.h"

int prvInitNoiseSubSecondaryFixed(struct Decoder *decoder)
{
    decoder->noiseSub = 1;
    decoder->noiseCutoff = (float)decoder->sampleRate * 0.5f;
    if (decoder->version == 1) {
        if (decoder->sampleRate == 22050) {
            if (decoder->effectiveBitsPerSample >= 1.16f)
                decoder->noiseSub = 0;
            else if (decoder->effectiveBitsPerSample >= 0.72f)
                decoder->noiseCutoff *= 0.7f;
            else
                decoder->noiseCutoff *= 0.6f;
        } else if (decoder->sampleRate == 44100) {
            if (decoder->effectiveBitsPerSample >= 0.61f)
                decoder->noiseSub = 0;
            else
                decoder->noiseCutoff *= 0.4f;
        } else if (decoder->sampleRate == 16000) {
            if (decoder->bitsPerSample > 0.5f) {
                decoder->noiseCutoff *= 0.5f;
                decoder->noiseShape = 3;
            } else {
                decoder->noiseCutoff *= 0.3f;
            }
        } else if (decoder->sampleRate == 11025) {
            decoder->noiseCutoff *= 0.7f;
            if (decoder->bitsPerSample >= 0.9f)
                decoder->noiseShape = 3;
        } else if (decoder->sampleRate == 8000) {
            if (decoder->bitsPerSample <= 0.625f)
                decoder->noiseCutoff *= 0.5f;
            else if (decoder->bitsPerSample > 0.75f)
                decoder->noiseSub = 0;
            else
                decoder->noiseCutoff *= 0.65f;
        } else {
            if (decoder->bitsPerSample >= 0.8f)
                decoder->noiseCutoff *= 0.75f;
            else if (decoder->bitsPerSample >= 0.6f)
                decoder->noiseCutoff *= 0.6f;
            else
                decoder->noiseCutoff *= 0.5f;
        }
    } else if (decoder->version > 2) {
        decoder->noiseSub = 0;
    } else {
        if (decoder->sampleRate > 48000)
            decoder->noiseSub = 0;
        else if (decoder->sampleRate >= 44100) {
            if (decoder->effectiveBitsPerSample >= 0.61f)
                decoder->noiseSub = 0;
            else
                decoder->noiseCutoff *= 0.4f;
        } else if (decoder->sampleRate >= 22050) {
            if (decoder->effectiveBitsPerSample >= 1.16f)
                decoder->noiseSub = 0;
            else if (decoder->effectiveBitsPerSample >= 0.72f)
                decoder->noiseCutoff *= 0.7f;
            else
                decoder->noiseCutoff *= 0.6f;
        } else if (decoder->sampleRate >= 16000) {
            if (decoder->bitsPerSample <= 0.5f) {
                decoder->noiseCutoff *= 0.3f;
            } else {
                decoder->noiseCutoff *= 0.5f;
                decoder->noiseShape = 3;
            }
        } else if (decoder->sampleRate >= 11025) {
            decoder->noiseCutoff *= 0.7f;
            if (decoder->bitsPerSample >= 0.9f)
                decoder->noiseShape = 3;
        } else if (decoder->sampleRate >= 8000) {
            if (0.625f >= decoder->bitsPerSample)
                decoder->noiseCutoff *= 0.5f;
            else if (decoder->bitsPerSample <= 0.75f)
                decoder->noiseCutoff *= 0.65f;
            else
                decoder->noiseSub = 0;
        } else {
            if (decoder->bitsPerSample >= 0.8f)
                decoder->noiseCutoff *= 0.75f;
            else if (decoder->bitsPerSample >= 0.6f)
                decoder->noiseCutoff *= 0.6f;
            else
                decoder->noiseCutoff *= 0.5f;
        }
    }
    return 0;
}
