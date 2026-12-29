#include "mpeg2_decoder.h"

int mpeg2_dma_get_channel_count(void)
{
    return 13;
}

int mpeg2_dma_get_channels(Mpeg2Handle *handle, IDMA2_ChannelRec *channels)
{
    Mpeg2Decoder *decoder = handle->decoder;

    channels[0].channel = decoder->dma.bitstream;
    channels[0].queue = 0;
    channels[1].channel = decoder->dma.channel[0];
    channels[1].queue = 1;
    channels[2].channel = decoder->dma.channel[1];
    channels[2].queue = 1;
    channels[3].channel = decoder->dma.channel[2];
    channels[3].queue = 1;
    channels[4].channel = decoder->dma.channel[3];
    channels[4].queue = 1;
    channels[5].channel = decoder->dma.channel[4];
    channels[5].queue = 1;
    channels[6].channel = decoder->dma.channel[5];
    channels[6].queue = 1;
    channels[7].channel = decoder->dma.channel[6];
    channels[7].queue = 1;
    channels[8].channel = decoder->dma.channel[7];
    channels[8].queue = 1;
    channels[9].channel = decoder->dma.channel[8];
    channels[9].queue = 1;
    channels[10].channel = decoder->dma.channel[9];
    channels[10].queue = 1;
    channels[11].channel = decoder->dma.channel[10];
    channels[11].queue = 1;
    channels[12].channel = decoder->dma.channel[11];
    channels[12].queue = 1;
    return 13;
}

int mpeg2_dma_init(Mpeg2Handle *handle, const IDMA2_ChannelRec *channels)
{
    Mpeg2Decoder *decoder = handle->decoder;

    decoder->dma.bitstream = channels[0].channel;
    decoder->dma.channel[0] = channels[1].channel;
    decoder->dma.channel[1] = channels[2].channel;
    decoder->dma.channel[2] = channels[3].channel;
    decoder->dma.channel[3] = channels[4].channel;
    decoder->dma.channel[4] = channels[5].channel;
    decoder->dma.channel[5] = channels[6].channel;
    decoder->dma.channel[6] = channels[7].channel;
    decoder->dma.channel[7] = channels[8].channel;
    decoder->dma.channel[8] = channels[9].channel;
    decoder->dma.channel[9] = channels[10].channel;
    decoder->dma.channel[10] = channels[11].channel;
    decoder->dma.channel[11] = channels[12].channel;
    return 0;
}

void mpeg2_dma_change_channels(Mpeg2Handle *handle, const IDMA2_ChannelRec *channels)
{
    Mpeg2Decoder *decoder = handle->decoder;

    decoder->dma.bitstream = channels[0].channel;
    decoder->dma.channel[0] = channels[1].channel;
    decoder->dma.channel[1] = channels[2].channel;
    decoder->dma.channel[2] = channels[3].channel;
    decoder->dma.channel[3] = channels[4].channel;
    decoder->dma.channel[4] = channels[5].channel;
    decoder->dma.channel[5] = channels[6].channel;
    decoder->dma.channel[6] = channels[7].channel;
    decoder->dma.channel[7] = channels[8].channel;
    decoder->dma.channel[8] = channels[9].channel;
    decoder->dma.channel[9] = channels[10].channel;
    decoder->dma.channel[10] = channels[11].channel;
    decoder->dma.channel[11] = channels[12].channel;
}
