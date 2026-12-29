#include "h264_dma.h"

int H264(default_params)(CodecBufferInfo *info)
{
#ifdef H264_MAIN
    info->count = 2;
    info->unknown_8[0] = 32;
    info->unknown_8[1] = 8;
    info->unknown_88[0] = 20;
    info->unknown_88[1] = 4;
    info->unknown_108[0] = 3;
    info->unknown_108[1] = 3;
#else
    info->count = 3;
    info->unknown_8[0] = 24;
    info->unknown_8[1] = 8;
    info->unknown_8[2] = 2;
    info->unknown_88[0] = 24;
    info->unknown_88[1] = 3;
    info->unknown_88[2] = 2;
    info->unknown_108[0] = 3;
    info->unknown_108[1] = 3;
    info->unknown_108[2] = 3;
#endif
    return 0;
}

int H264(idma2_init)(DecoderHandle *handle, IDMA2_ChannelRec *table)
{
    unsigned short i;
    H264Decoder *decoder = handle->decoder;

    for (i = 0; i < DMA_CHANNELS; i++) {
        if (table[i].handle == NULL)
            return -1;
        decoder->dma[i] = table[i].handle;
    }
    return 0;
}

int H264(idma2_get_channels)(DecoderHandle *handle, IDMA2_ChannelRec *table)
{
#ifdef H264_MAIN
    table[9].queue_id = 0;
    table[10].queue_id = 0;
    table[11].queue_id = 0;
    table[12].queue_id = 0;
    table[13].queue_id = 0;
    table[14].queue_id = 0;
    table[4].queue_id = 1;
    table[5].queue_id = 1;
    table[6].queue_id = 1;
    table[7].queue_id = 1;
    table[8].queue_id = 1;
    table[0].queue_id = 0;
    table[1].queue_id = 0;
    table[2].queue_id = 0;
    table[3].queue_id = 0;
    table[15].queue_id = 0;
    table[16].queue_id = 0;
    table[17].queue_id = 0;
    table[18].queue_id = 0;
    table[19].queue_id = 0;
    table[20].queue_id = 0;
    table[21].queue_id = 0;
    table[22].queue_id = 0;
    table[23].queue_id = 0;
    table[24].queue_id = 0;
    table[25].queue_id = 1;
    table[26].queue_id = 1;
    table[27].queue_id = 0;
    table[28].queue_id = 0;
#else
    table[7].queue_id = 0;
    table[8].queue_id = 0;
    table[9].queue_id = 0;
    table[10].queue_id = 0;
    table[11].queue_id = 0;
    table[12].queue_id = 0;
    table[13].queue_id = 0;
    table[14].queue_id = 0;
    table[4].queue_id = 1;
    table[5].queue_id = 1;
    table[6].queue_id = 1;
    table[0].queue_id = 0;
    table[1].queue_id = 0;
    table[2].queue_id = 0;
    table[3].queue_id = 0;
    table[15].queue_id = 0;
    table[16].queue_id = 0;
    table[17].queue_id = 0;
    table[18].queue_id = 0;
    table[19].queue_id = 0;
    table[20].queue_id = 0;
    table[21].queue_id = 0;
    table[22].queue_id = 0;
    table[23].queue_id = 1;
    table[24].queue_id = 1;
    table[25].queue_id = 0;
    table[26].queue_id = 0;
    table[27].queue_id = 2;
    table[28].queue_id = 2;
#endif
    return DMA_CHANNELS;
}

int H264(idma2_get_channel_count)(void)
{
    return DMA_CHANNELS;
}

void H264(idma2_change_channels)(DecoderHandle *handle, IDMA2_ChannelRec *table)
{
    unsigned short i;
    H264Decoder *decoder = handle->decoder;

    for (i = 0; i < DMA_CHANNELS; i++)
        decoder->dma[i] = table[i].handle;
}
