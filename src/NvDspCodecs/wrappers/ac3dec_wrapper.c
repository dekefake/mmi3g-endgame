#include "audio_codec.h"

#define AC3_LFE_ON 8

typedef struct {
    Codec codec;
    int unknown_504[21];
    int first;
    int unknown_592[4];
    void *frame_buffer;
    int unknown_612[12];
    unsigned short channels;
    unsigned short bits;
    int sample_rate;
    int unknown_668;
} Ac3Decoder;

void ac3dec_channel_layout(unsigned mode, int *channels, int *lfe, int *channel_mask)
{
    *lfe = (mode & AC3_LFE_ON) ? 1 : 0;
    switch (mode) {
    case 0:
        *channels = 2;
        *channel_mask = 4;
        break;
    case 1:
        *channels = 1;
        *channel_mask = 2;
        break;
    case 2:
        *channels = 2;
        *channel_mask = 4;
        break;
    case 3:
        *channels = 3;
        *channel_mask = 10;
        break;
    case 4:
        *channels = 3;
        *channel_mask = 6;
        break;
    case 5:
        *channels = 4;
        *channel_mask = 12;
        break;
    case 6:
        *channels = 4;
        *channel_mask = 8;
        break;
    case 7:
        *channels = 5;
        *channel_mask = 14;
        break;
    case 8:
        *channels = 3;
        *channel_mask = 5;
        break;
    case 9:
        *channels = 2;
        *channel_mask = 3;
        break;
    case 10:
        *channels = 3;
        *channel_mask = 5;
        break;
    case 11:
        *channels = 4;
        *channel_mask = 11;
        break;
    case 12:
        *channels = 4;
        *channel_mask = 7;
        break;
    case 13:
        *channels = 5;
        *channel_mask = 13;
        break;
    case 14:
        *channels = 5;
        *channel_mask = 9;
        break;
    case 15:
        *channels = 6;
        *channel_mask = 15;
        break;
    }
}

void ac3dec_swap_bytes(short *data, int start, int end)
{
    int i;

    for (i = start; i < end; i++)
        data[i] = ((data[i] & 0xff) << 8) | ((data[i] >> 8) & 0xff);
}

int ac3dec_exit(Codec *codec)
{
    nv_mem_free(heap_shared, codec->format, sizeof(AudioFormat));
    nv_mem_free(heap_audio, codec, sizeof(Ac3Decoder));
    return 0;
}
