#include "wmv_decoder.h"

int fn_80735440(WmvDmaInfo *info)
{
    int i;

    info->count = WMV_DMA_CHANNELS;
    for (i = 0; i < (unsigned)info->count; i++) {
        info->unknown_8[i] = 1;
        info->unknown_56[i] = 1;
        info->unknown_104[i] = 3;
    }
    return 0;
}

int wmv_dma_get_channels(void *handle, IDMA2_ChannelRec *table)
{
    WmvDecoder *wmv = handle;
    int i, j;

    for (i = 0; i < WMV_DMA_WIDTHS; i++) {
        WmvDmaChannel *row = wmv->channels[i];

        for (j = 0; j < WMV_DMA_MODES; j++) {
            table[i * WMV_DMA_MODES + j] = row[j].channel;
        }
    }
    return WMV_DMA_CHANNELS;
}

void wmv_dma_wait(void *channel)
{
    int i, j;

    if ((unsigned)channel != WMV_DMA_NONE) {
        if ((unsigned)channel != WMV_DMA_ALL) {
            decoder_dma_wait(channel);
        } else {
            WmvDmaChannel (*channels)[WMV_DMA_MODES] = wmv_dma_channels;

            for (i = 0; i < WMV_DMA_WIDTHS; i++) {
                WmvDmaChannel *row = channels[i];

                for (j = 0; j < WMV_DMA_MODES; j++) {
                    decoder_dma_wait(row[j].channel.handle);
                }
            }
        }
    }
}

int wmv_alg_free(void *handle, IALG_MemRec *records)
{
    WmvDecoder *wmv = handle;

    memcpy(records, wmv->records, wmv->record_count * sizeof(IALG_MemRec));
    return wmv->record_count;
}

int wmv_alloc_records(const WmvParams *params, IALG_MemRec *records)
{
    int blocks;

    records[0].size = 896;
    records[0].alignment = 128;
    records[0].space = 17;
    records[0].attrs = 1;
    records[0].base = 0;
    blocks = (params->maxWidth + 15) / 16 * 1536;
    records[1].size = ((params->maxHeight + 15) / 16 * (blocks < 6144 ? 6144 : blocks) + 127) & ~127;
    records[1].alignment = 128;
    records[1].space = 17;
    records[1].attrs = 1;
    records[1].base = 0;
    records[2].size = 12288;
    records[2].alignment = 8;
    records[2].space = 2;
    records[2].attrs = 0;
    records[2].base = 0;
    records[3].size = 640;
    records[3].alignment = 128;
    records[3].space = 17;
    records[3].attrs = 1;
    records[3].base = 0;
    return 4;
}
