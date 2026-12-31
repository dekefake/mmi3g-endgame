#include "h264_mb.h"

typedef struct {
    unsigned char data[12];
} PredictionEntry;

void decoder_dma_wait(void *channel);
void h264bp_copy_pcm_mb(H264Decoder *decoder);
void h264bp_process_intra_mb(H264Decoder *decoder, MacroblockInfo *mb, unsigned char index);
void h264bp_inter_predict(H264Decoder *decoder, PredictionEntry *entry, MacroblockInfo *mb, unsigned char index);
void h264bp_add_residual(H264Decoder *decoder, MacroblockInfo *mb, unsigned char index);
void h264bp_store_mbs(H264Decoder *decoder, signed char count);

void h264bp_mb_run(H264Decoder *decoder, unsigned char count, unsigned char flag, unsigned char kind)
{
    const int max_inter = kind != 2 ? 4 : -1;
    const int first = kind != 2 ? 5 : 0;
    void **channels;
    signed char i;
    unsigned char type;
    int n;
    MacroblockInfo *mb;

    channels = &decoder->dma[7];
    decoder->pcm_index = 0;
    decoder->saved_luma_stride = decoder->batch_luma_stride;
    decoder->saved_chroma_stride = decoder->batch_chroma_stride;
    decoder->batch_luma_stride = count * 16;
    decoder->batch_chroma_stride = count * 8;
    n = count;
    for (i = 0; n; n--, i++) {
        mb = &decoder->mb_infos[i];
        decoder->dst_y = decoder->row_y + i * 16;
        decoder->dst_cb = decoder->row_cb + i * 8;
        decoder->dst_cr = decoder->row_cr + i * 8;
        type = mb->mb_type;
        if ((signed char)type > max_inter) {
            if (first + 25 == (signed char)type) {
                h264bp_copy_pcm_mb(decoder);
                decoder->pcm_index++;
            } else {
                mb->mb_type = type - max_inter - 1;
                h264bp_process_intra_mb(decoder, mb, i);
            }
        } else {
            decoder_dma_wait(channels[i]);
            h264bp_inter_predict(decoder, (PredictionEntry *)decoder->unknown_78 + mb->coefficient_start, mb, i);
            h264bp_add_residual(decoder, mb, i);
        }
    }
    h264bp_store_mbs(decoder, count);
    if (!decoder->unknown_2cd)
        decoder_dma_wait(decoder->dma[(unsigned char)(decoder->batch_toggle + 5)]);
    if (flag)
        decoder->next_above_motion = decoder->above_motion + decoder->mbs_per_batch * 4;
    decoder->coefficient_count = 0;
    decoder->pcm_index = 0;
    decoder->coefficient_position = 0;
}
