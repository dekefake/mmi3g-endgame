/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "types.h"

#define FRAME_BYTES(samples, bit_rate, sample_rate) \
    (((u32)((samples) * (bit_rate) + (sample_rate) / 2) / (u32)(sample_rate) + 7) / 8)

int msaudioGetSamplePerFrame(int sample_rate, int bit_rate, int channels, int version, u16 options)
{
    int samples;

    if ((bit_rate == 0 && version < 3) || version > 3)
        return 0;
    if (sample_rate <= 8000)
        samples = 512;
    else if (sample_rate <= 11025)
        samples = 512;
    else if (sample_rate <= 16000)
        samples = 512;
    else if (sample_rate <= 22050)
        samples = 1024;
    else if (sample_rate <= 32000)
        samples = version == 1 ? 1024 : 2048;
    else if (sample_rate <= 44100)
        samples = 2048;
    else if (sample_rate <= 48000)
        samples = 2048;
    else if (sample_rate <= 96000)
        samples = 4096;
    else if (sample_rate <= 192000)
        samples = 8192;
    else
        return 0;
    if (version == 3) {
        if ((options & 6) == 2)
            samples *= 2;
        else if ((options & 6) == 4)
            samples /= 2;
        else if ((options & 6) == 6)
            samples /= 4;
    }
    if (version < 3) {
        u32 bytes = FRAME_BYTES(samples, bit_rate, sample_rate);

        if (bytes == 0 && samples * bit_rate == 0) {
            bit_rate = sample_rate;
            bytes = FRAME_BYTES(samples, bit_rate, sample_rate);
        }
        if (bytes <= 1) {
            while (bytes == 0) {
                samples *= 2;
                bytes = FRAME_BYTES(samples, bit_rate, sample_rate);
            }
        }
    }
    return samples;
}

int MaxSamplesPerPacket(int version, int sample_rate, u16 channels, int bit_rate)
{
    return msaudioGetSamplePerFrame(sample_rate, bit_rate, channels, version, 0) * 17;
}
