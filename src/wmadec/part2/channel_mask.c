#include "decoder.h"

extern const unsigned int g_channelMasks[] __asm__("d_081e9e90");
struct GuidWords {
    int data1;
    int rest[3];
};

#define GUID_WORDS(wave) ((struct GuidWords *)&(wave)->subFormat)
#define IS_AUDIO_GUID(wave, tag) (GUID_WORDS(wave)->data1 == (tag) && GUID_WORDS(wave)->rest[0] == 0x100000 \
    && GUID_WORDS(wave)->rest[1] == 0xaa000080 && GUID_WORDS(wave)->rest[2] == 0x719b3800)

unsigned int DefaultChannelMask(unsigned int channels)
{
    return channels <= 8 ? g_channelMasks[channels] : 0;
}

void WaveFormatEx2PCMFormat(struct WaveFormat *wave, struct PcmFormat *pcm)
{
    pcm->samplesPerSecond = wave->samplesPerSecond;
    pcm->channels = wave->channels;
    if (wave->tag == 0xfffe) {
        pcm->channelMask = wave->channelMask;
        pcm->validBits = wave->validBits;
        pcm->containerBytes = wave->bitsPerSample / 8;
        if (IS_AUDIO_GUID(wave, 1))
            pcm->isFloat = 0;
        else if (IS_AUDIO_GUID(wave, 3))
            pcm->isFloat = 1;
    } else {
        pcm->channelMask = DefaultChannelMask(wave->channels);
        pcm->validBits = wave->bitsPerSample;
        pcm->containerBytes = (wave->bitsPerSample + 7) / 8u;
        pcm->isFloat = 0;
    }
}
