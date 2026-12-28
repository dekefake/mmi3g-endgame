#include "decoder.h"

extern const char g_validEncodeOptions[] __asm__("d_081e9de4");

int prvInitCommonParameters(struct Decoder *decoder, int version, int frameSamples, int sampleRate,
                            unsigned short channels, int sampleBytes, unsigned short validBits, int channelMask,
                            int bytesPerSecond, int blockAlign, unsigned short options, int outputRate,
                            unsigned short *flagsIn)
{
    int result = 0;
    unsigned short flags = flagsIn != NULL ? *flagsIn : 0;
    unsigned short player = flags;
    unsigned short allowed;

    decoder->version = version;
    decoder->frameSamples = frameSamples;
    decoder->sampleRate = sampleRate;
    decoder->channels = channels;
    decoder->sampleBytes = sampleBytes;
    decoder->validBits = validBits;
    decoder->channelMask = channelMask;
    decoder->bytesPerSecond = bytesPerSecond;
    decoder->blockBits = blockAlign * 8;
    decoder->options = options;
    decoder->blockAlign = decoder->blockBits >> 3;
    decoder->blockAlignBits = log2Floor(decoder->blockAlign) + 1;
    decoder->blockSizeBits = log2Floor(decoder->blockBits) + 1;

    allowed = 0xffff;
    if (decoder->lossless == 1) {
        allowed &= ~0x80;
    } else {
        allowed &= ~2;
        allowed &= ~8;
        allowed &= ~0x80;
        if (decoder->version > 2)
            allowed &= ~0x100;
    }
    if ((flags & allowed) != 0 || !g_validEncodeOptions[flags & 15]) {
        result = 0x80040000;
        goto exit;
    }
    if ((flags & 10) == 10)
        player = flags & ~10;
    decoder->outputRate = decoder->sampleRate;
    decoder->transformShift = 0;
    if (player & 2) {
        decoder->transformShift = 1;
        decoder->outputRate = decoder->outputRate >> 1;
    } else if (player & 8) {
        decoder->transformShift = -1;
        decoder->outputRate = decoder->outputRate << 1;
    } else if (outputRate != decoder->sampleRate) {
        decoder->transformShift = (int)(log((double)decoder->sampleRate / (double)outputRate) / log(2.0) + 0.5);
        if (decoder->transformShift > 0)
            decoder->outputRate = decoder->sampleRate >> decoder->transformShift;
        else
            decoder->outputRate = decoder->sampleRate << -decoder->transformShift;
    }
    decoder->halfTransform = 0;
    decoder->doubleTransform = 0;
    if (decoder->transformShift < 0) {
        decoder->transformShift = -decoder->transformShift;
        decoder->doubleTransform = 1;
    } else if (decoder->transformShift > 0) {
        decoder->halfTransform = 1;
    }
exit:
    return result;
}

int prvInitCommonSecondaryFixed(struct Decoder *decoder)
{
    int result = 0;
    float bytes;

    if (decoder->version > 2)
        decoder->bitReservoir = 1;
    decoder->sampleFormat = (decoder->sampleBytes - 1) | (decoder->validBits - 1) << 2;
    decoder->containerBits = decoder->sampleBytes * 8;
    decoder->bitsPerSample = (float)decoder->bytesPerSecond * 8.0f / (float)(decoder->sampleRate * decoder->channels);
    decoder->effectiveBitsPerSample = decoder->bitsPerSample;
    if (decoder->channels == 2)
        decoder->effectiveBitsPerSample *= 1.6f;
    else if (decoder->channels > 2)
        decoder->effectiveBitsPerSample *= 1.48f;
    prvGetChannelNumAtSpeakerPosition(decoder->channelMask, 8, &decoder->subwoofer);
    decoder->windowSamples = decoder->frameSamples * 2;
    decoder->frameHalf = decoder->frameSamples / 2;
    if (decoder->version <= 2) {
        { int flag = decoder->options & 1;
 decoder->variableRate = flag != 0; }
        decoder->superframeBits = decoder->options >> 5 & 1;
        decoder->bitReservoir = decoder->options >> 1 & 1;
        decoder->variableSubFrames = decoder->bitReservoir && (decoder->options & 4);
        if (decoder->variableSubFrames) {
            decoder->maxSubFrames = (decoder->options & 0x18) >> 3;
            if (decoder->bytesPerSecond / decoder->channels >= 4000)
                decoder->maxSubFrames = 8 << decoder->maxSubFrames;
            else
                decoder->maxSubFrames = 2 << decoder->maxSubFrames;
        } else {
            decoder->maxSubFrames = 1;
        }
        if (decoder->maxSubFrames > decoder->windowSamples / 256)
            decoder->maxSubFrames = decoder->windowSamples / 256;
    } else {
        decoder->variableRate = 1;
        decoder->superframeBits = 1;
        decoder->bitReservoir = 1;
        decoder->maxSubFrames = 1 << ((decoder->options & 0x38) >> 3);
        if (decoder->maxSubFrames > 1)
            decoder->variableSubFrames = 1;
        else
            decoder->variableSubFrames = 0;
    }
    if (decoder->version == 1)
        decoder->sizeCount = 1;
    else
        decoder->sizeCount = log2Floor(decoder->maxSubFrames) + 1;
    decoder->minSize = decoder->frameSamples * 2 / decoder->maxSubFrames;
    decoder->minSizeHalf = decoder->minSize / 2;
    decoder->minSizeQuarter = decoder->minSizeHalf / 2;
    if (decoder->variableRate == 0)
        decoder->weightFloor = 0.04f;
    else
        decoder->weightFloor = 0.02f;
    result = prvInitNoiseSubSecondaryFixed(decoder);
    if (result < 0)
        goto exit;
    decoder->frameBits = log2Floor(decoder->frameSamples);
    if (decoder->version == 1)
        decoder->firstCoefFrame = 3;
    else
        decoder->firstCoefFrame = 0;
    if (decoder->version <= 2)
        decoder->lastCoefFrame = decoder->frameSamples - decoder->frameSamples * 9 / 100;
    else
        decoder->lastCoefFrame = decoder->frameSamples;
    decoder->firstCoef = decoder->firstCoefFrame;
    decoder->lastCoef = decoder->lastCoefFrame;
    if (decoder->version <= 2) {
        decoder->tableIndex = 3;
        if (decoder->effectiveBitsPerSample < 0.72f) {
            if (decoder->sampleRate >= 32000)
                decoder->tableIndex = 1;
        } else if (decoder->effectiveBitsPerSample < 1.16f) {
            if (decoder->sampleRate >= 32000)
                decoder->tableIndex = 2;
        }
    } else {
        decoder->tableIndex = 2;
    }
    prvSetAdjustedValues(decoder);
    if (decoder->version <= 2) {
        bytes = decoder->bitsPerSample * (float)decoder->frameSamples * 0.125f;
        decoder->packetBits = log2Floor((int)(bytes < 0 ? bytes - 0.5f : bytes + 0.5f)) + 2;
    } else {
        decoder->packetBits = log2Floor(decoder->blockBits) + 1;
    }
    if (decoder->version == 1)
        decoder->dctScale = (float)sqrt(2.0 / decoder->adjustedSize);
    prvInitInverseQuadRootTable(decoder);
    if (decoder->version > 2 && (decoder->options & 0xfe00) != 0) {
        result = 0x80040000;
        goto exit;
    }
    if (decoder->version > 2)
        decoder->tiled = 1;
    if (decoder->version > 2 && (decoder->options & 0x40) != 0)
        decoder->trailer = 1;
    decoder->monoStereo = 0;
    if (decoder->version > 2) {
        if (decoder->options & 0x80)
            decoder->drcPresent = 1;
        if (decoder->channels == 1)
            decoder->monoStereo = 1;
        if (decoder->options & 0x100)
            decoder->historyFromRecent = 1;
    }
exit:
    return result;
}
