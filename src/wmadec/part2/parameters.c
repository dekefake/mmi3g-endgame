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
