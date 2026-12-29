#include "mpeg4dec.h"

void mpeg4_finish_frame(Mpeg4Decoder *decoder)
{
    int i;

    decoder_dma_wait(decoder->dma_channel_3);
    decoder_dma_wait(decoder->dma_channel_0);
    decoder_dma_wait(decoder->dma_channel_1);
    for (i = 0; i < 9; i++)
        decoder_dma_wait(decoder->dma_group[i]);
    decoder->flag_914 = 0;
    decoder->flag_900 = 0;
    decoder->flag_548 = 0;
    if (decoder->coding_type == MPEG4_P_FRAME) {
        if (decoder->store_92 == decoder->store_84[0]) {
            decoder->store_92 = decoder->store_84[1];
            decoder->store_96 = decoder->store_84[0];
        } else {
            decoder->store_92 = decoder->store_84[0];
            decoder->store_96 = decoder->store_84[1];
        }
    }
    decoder->store_544 = decoder->store_540;
    decoder->store_556 = decoder->store_552;
}
