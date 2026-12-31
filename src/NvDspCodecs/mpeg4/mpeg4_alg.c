#include "mpeg4dec.h"

enum { DMA_CHANNELS = 13, FIRST_GROUP_CHANNEL = 4 };

int mpeg4_table_count(void);

int mpeg4_alg_num_alloc(void)
{
    return mpeg4_table_count() + 1;
}

int mpeg4_idma2_init(Mpeg4Handle *handle, IDMA2_ChannelRec *channels)
{
    Mpeg4Decoder *decoder = handle->decoder;
    int i;

    decoder->dma_channel_0 = channels[0].handle;
    for (i = FIRST_GROUP_CHANNEL; i < DMA_CHANNELS; i++)
        decoder->dma_group[i - FIRST_GROUP_CHANNEL] = channels[i].handle;
    decoder->dma_channel_2 = channels[2].handle;
    decoder->dma_channel_1 = channels[1].handle;
    decoder->dma_channel_3 = channels[3].handle;
    return 0;
}

void mpeg4_idma2_change_channels(Mpeg4Handle *handle, IDMA2_ChannelRec *channels)
{
    Mpeg4Decoder *decoder = handle->decoder;
    int i;

    decoder->dma_channel_0 = channels[0].handle;
    decoder->dma_channel_1 = channels[1].handle;
    for (i = FIRST_GROUP_CHANNEL; i < DMA_CHANNELS; i++)
        decoder->dma_group[i - FIRST_GROUP_CHANNEL] = channels[i].handle;
    decoder->dma_channel_2 = channels[2].handle;
    decoder->dma_channel_3 = channels[3].handle;
}

int mpeg4_idma2_get_channel_count(void)
{
    return DMA_CHANNELS;
}

int mpeg4_idma2_get_channels(Mpeg4Handle *handle, IDMA2_ChannelRec *channels)
{
    int i;

    channels[0].queue_id = 0;
    channels[3].queue_id = 0;
    channels[1].queue_id = 1;
    channels[2].queue_id = 2;
    for (i = FIRST_GROUP_CHANNEL; i < DMA_CHANNELS; i++)
        channels[i].queue_id = 3;
    return DMA_CHANNELS;
}
