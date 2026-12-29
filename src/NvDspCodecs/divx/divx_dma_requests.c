#include "divx3/divx3.h"

enum { DIVX_DMA_CHANNELS = 13 };

int divx_dma_get_channels(IALG_Handle handle, IDMA2_ChannelRec *channels)
{
    channels[0].queueId = 0;
    channels[3].queueId = 0;
    channels[1].queueId = 1;
    channels[2].queueId = 2;
    channels[4].queueId = 3;
    channels[5].queueId = 3;
    channels[6].queueId = 3;
    channels[7].queueId = 3;
    channels[8].queueId = 3;
    channels[9].queueId = 3;
    channels[10].queueId = 3;
    channels[11].queueId = 3;
    channels[12].queueId = 3;
    return DIVX_DMA_CHANNELS;
}

int divx_dma_get_channel_count(void)
{
    return DIVX_DMA_CHANNELS;
}
