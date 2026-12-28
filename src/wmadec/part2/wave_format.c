#include "decoder.h"

static inline int needsExtension(unsigned short bits, unsigned short channels)
{
    return NeedExtensible(bits, channels, DefaultChannelMask(channels));
}

void SetRedundantFields(struct WaveFormat *wave)
{
    wave->blockAlign = wave->channels * wave->bitsPerSample / 8;
    wave->bytesPerSecond = wave->blockAlign * wave->samplesPerSecond;
}

void FormatTag2GUID(unsigned short tag, struct FormatGuid *guid)
{
    guid->data1 = tag;
    guid->data2 = 0;
    guid->data3 = 0x10;
    guid->data4[0] = 0x80;
    guid->data4[1] = 0;
    guid->data4[2] = 0;
    guid->data4[3] = 0xaa;
    guid->data4[4] = 0;
    guid->data4[5] = 0x38;
    guid->data4[6] = 0x9b;
    guid->data4[7] = 0x71;
}

void PCMFormat2WaveFormatEx(struct PcmFormat *pcm, struct WaveFormat *wave)
{
    wave->extraSize = 0;
    wave->tag = 1;
    wave->channels = pcm->channels;
    wave->samplesPerSecond = pcm->samplesPerSecond;
    wave->bitsPerSample = pcm->validBits;
    SetRedundantFields(wave);
}

void PCMFormat2WaveFormatExtensible(struct PcmFormat *pcm, struct WaveFormat *wave)
{
    PCMFormat2WaveFormatEx(pcm, wave);
    wave->tag = 0xfffe;
    wave->extraSize = 22;
    wave->validBits = wave->bitsPerSample;
    wave->bitsPerSample = (wave->bitsPerSample + 7) & ~7;
    if (pcm->isFloat == 0)
        FormatTag2GUID(1, &wave->subFormat);
    else if (pcm->isFloat == 1)
        FormatTag2GUID(3, &wave->subFormat);
    wave->channelMask = pcm->channelMask;
    SetRedundantFields(wave);
}

int NeedExtensible(unsigned int bits, unsigned int channels, unsigned int channelMask)
{
    int needed = 0;

    if (channels > 2 || channelMask != DefaultChannelMask(channels) || bits > 16 || (bits & 7) != 0)
        needed = 1;
    return needed;
}

int ValidateWaveFormat(struct WaveFormat *wave)
{
    unsigned int value;

    if ((value = wave->channels) == 0 || value > 32
        || (value = wave->samplesPerSecond) == 0 || value > 384000
        || (value = wave->blockAlign) == 0 || value > 0x100000)
        return 0;
    return 1;
}

int ValidateUncompressedFormat(struct WaveFormat *wave)
{
    unsigned short bits;
    unsigned int channels;
    unsigned int align;
    unsigned short bytes;

    if (!ValidateWaveFormat(wave) || wave->bitsPerSample == 0 || (wave->bitsPerSample & 7) != 0)
        return 0;
    bits = wave->bitsPerSample;
    bytes = bits >> 3;
    channels = wave->channels;
    align = bytes * (unsigned short)channels;
    if (align != wave->blockAlign)
        return 0;
    align = (unsigned short)channels * bytes;
    if (align * wave->samplesPerSecond != wave->bytesPerSecond)
        return 0;
    if (wave->tag == 0xfffe) {
        if (wave->extraSize < 22)
            return 0;
        if (wave->validBits > bits)
            return 0;
        if (wave->subFormat.data1 != 1 && wave->subFormat.data1 != 3)
            return 0;
    } else if (needsExtension(bits, channels)) {
        return 0;
    }
    return 1;
}
