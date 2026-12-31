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

#ifdef H264_MAIN

void h264mp_configure_dma_channels(void *arg)
{
    H264Decoder *decoder = (H264Decoder *)arg;
    IDMA2_Params params;
    unsigned short i;

    params.elemType = 2;
    params.numFrames = 1;
    params.dstFrameIndex = 0;
    params.dstElementIndex = 0;
    params.srcElementIndex = 0;
    params.srcFrameIndex = 0;
    params.xType = 1;
    decoder_dma_configure(decoder->dma[0], &params);
    decoder_dma_configure(decoder->dma[4], &params);

    params.xType = 0;
    decoder_dma_configure(decoder->dma[2], &params);
    decoder_dma_configure(decoder->dma[5], &params);
    decoder_dma_configure(decoder->dma[3], &params);
    decoder_dma_configure(decoder->dma[25], &params);

    fn_807d9a00(decoder->dma[2], 1);
    fn_807d9a20(decoder->dma[2], 0);
    fn_807d9a00(decoder->dma[5], 1);
    fn_807d9a20(decoder->dma[5], 0);
    fn_807d9a00(decoder->dma[3], 1);
    fn_807d9a20(decoder->dma[3], 0);
    fn_807d9a00(decoder->dma[25], 1);
    fn_807d9a20(decoder->dma[25], 0);

    params.xType = 2;
    for (i = 0; i < 16; i++)
        decoder_dma_configure(decoder->dma[i + 9], &params);
    decoder_dma_configure(decoder->dma[26], &params);
    decoder_dma_configure(decoder->dma[1], &params);
    decoder_dma_configure(decoder->dma[6], &params);
    decoder_dma_configure(decoder->dma[7], &params);
    fn_807d9a60(decoder->dma[6], 144);
    fn_807d9a60(decoder->dma[7], 144);
    fn_807d9a00(decoder->dma[6], decoder->mbs_per_batch);
    fn_807d9a00(decoder->dma[7], decoder->mbs_per_batch);

    params.xType = 3;
    decoder_dma_configure(decoder->dma[8], &params);
    fn_807d9a60(decoder->dma[8], 144);

    params.elemType = 0;
    params.xType = 1;
    params.dstFrameIndex = 0;
    params.dstElementIndex = 0;
    params.srcElementIndex = 0;
    params.srcFrameIndex = 0;
    decoder_dma_configure(decoder->dma[28], &params);
    params.elemType = 2;
    decoder_dma_configure(decoder->dma[27], &params);
}

#else

void h264bp_configure_dma_channels(void *arg)
{
    H264Decoder *decoder = (H264Decoder *)arg;
    IDMA2_Params params;
    int i;

    params.elemType = 2;
    params.dstFrameIndex = 0;
    params.dstElementIndex = 0;
    params.srcElementIndex = 0;
    params.srcFrameIndex = 0;
    params.xType = 1;
    decoder_dma_configure(decoder->dma[0], &params);
    decoder_dma_configure(decoder->dma[4], &params);

    params.xType = 0;
    decoder_dma_configure(decoder->dma[2], &params);
    decoder_dma_configure(decoder->dma[5], &params);
    decoder_dma_configure(decoder->dma[6], &params);
    decoder_dma_configure(decoder->dma[3], &params);
    decoder_dma_configure(decoder->dma[23], &params);

    fn_807d9a00(decoder->dma[2], 1);
    fn_807d9a20(decoder->dma[2], 0);
    fn_807d9a00(decoder->dma[5], 1);
    fn_807d9a20(decoder->dma[5], 0);
    fn_807d9a00(decoder->dma[6], 1);
    fn_807d9a20(decoder->dma[6], 0);
    fn_807d9a00(decoder->dma[3], 1);
    fn_807d9a20(decoder->dma[3], 0);
    fn_807d9a00(decoder->dma[23], 1);
    fn_807d9a20(decoder->dma[23], 0);

    params.xType = 2;
    for (i = 0; i < 16; i++)
        decoder_dma_configure(decoder->dma[i + 7], &params);
    decoder_dma_configure(decoder->dma[24], &params);
    decoder_dma_configure(decoder->dma[1], &params);
    for (i = 0; i < 2; i++)
        decoder_dma_configure(decoder->dma[i + 27], &params);

    params.elemType = 0;
    params.xType = 1;
    params.dstFrameIndex = 0;
    params.dstElementIndex = 0;
    params.srcElementIndex = 0;
    params.srcFrameIndex = 0;
    decoder_dma_configure(decoder->dma[26], &params);
    params.elemType = 2;
    decoder_dma_configure(decoder->dma[25], &params);
}

#endif
