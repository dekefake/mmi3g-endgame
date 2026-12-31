/*
 * H.264 Main macroblock reconstruction loop
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_process_pslice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at:
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 * The license is in the file LICENSE next to this one.
 */

typedef struct MbNeighbour {
    unsigned char data[3];
} MbNeighbour;

typedef struct {
    unsigned char data[24];
} MainPredInfo;

typedef struct {
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
    unsigned short luma_stride;
    unsigned short chroma_stride;
    unsigned char *source;
} MainPcmDest;

typedef struct {
    unsigned char mb_type;
    unsigned char unknown_1[55];
    short pred_idx;
    unsigned char unknown_3a[26];
} MainMbInfo;

typedef struct {
    unsigned char unknown_0[24];
    unsigned char mbaff_frame_flag;
    unsigned char unknown_19[2];
    unsigned char slice_type;
    unsigned char unknown_1c[64];
    unsigned short log2_weight_denom;
} RunSlice;

typedef struct {
    unsigned char unknown_0[16];
    RunSlice *slice;
    unsigned char unknown_14[8];
    MbNeighbour *cur_mb;
    unsigned char unknown_20[72];
    unsigned char mbs_per_batch;
    unsigned char unknown_69[84];
    unsigned char is_b_slice;
    unsigned char unknown_be[26];
    MainPredInfo *pred_info;
    unsigned short pred_info_idx;
    unsigned char unknown_de[6];
    unsigned int dma_buf_idx;
    unsigned char unknown_e8[616];
    unsigned char *inter_buf;
    unsigned char unknown_354[52];
    MainMbInfo *mb_infos;
    unsigned char unknown_38c[44];
    unsigned char batch_toggle;
    unsigned char no_dma_wait;
    unsigned char unknown_3ba[20];
    unsigned short saved_luma_width;
    unsigned short saved_chroma_width;
    unsigned short batch_luma_width;
    unsigned short batch_chroma_width;
    unsigned char unknown_3d6[94];
    unsigned char *ref_buf;
    unsigned char unknown_438[40];
    void *dma[29];
    unsigned char unknown_4d4[116];
    MainPcmDest *pcm_buf;
    unsigned char pcm_index;
} RunDecoder;

void decoder_dma_wait(void *channel);
void h264mp_copy_pcm_mb(MainPcmDest *dest);
int h264mp_process_intra_mb(RunDecoder * restrict decoder, MainMbInfo *mb, unsigned char idx);
void h264mp_inter_predict(MainPredInfo *pred, unsigned char *buf, unsigned short luma_w,
                          unsigned short chroma_w, unsigned char *ref, unsigned short log2_wd,
                          MainMbInfo *mb);
int h264mp_add_residual(RunDecoder * restrict decoder, MainMbInfo *mb, unsigned char idx);
void h264mp_store_mbs(RunDecoder * restrict decoder, signed char num_mbs, unsigned char end_of_row,
                      unsigned char end_of_row_next);

void h264mp_decode_recon_tfr_nmb(RunDecoder * restrict decoder, unsigned char start, unsigned char end,
                                 unsigned char next_mbs, unsigned char do_store, unsigned char end_of_row)
{
    signed char i;
    unsigned char type;
    MainMbInfo *mb;
    const unsigned char mbaff = decoder->slice->mbaff_frame_flag;
    const unsigned char slice_type = decoder->slice->slice_type;
    const int skip_th = (slice_type != 2) ? (decoder->is_b_slice ? 22 : 4) : -1;
    const int ipcm_th = (slice_type != 2) ? (decoder->is_b_slice ? 23 : 5) : 0;

    decoder->pcm_index = 0;
    decoder->cur_mb += start - end;
    for (i = start; i < end; i++) {
        mb = decoder->mb_infos + i;
        type = mb->mb_type;
        decoder->cur_mb++;
        if (type > skip_th) {
            if (type == 255) {
                decoder_dma_wait(decoder->dma[i + 9]);
                h264mp_inter_predict(decoder->pred_info + mb->pred_idx,
                                     decoder->inter_buf, decoder->batch_luma_width,
                                     decoder->batch_chroma_width, decoder->ref_buf,
                                     decoder->slice->log2_weight_denom, mb);
            } else if ((ipcm_th + 25) == type) {
                h264mp_copy_pcm_mb(decoder->pcm_buf + decoder->pcm_index);
                decoder->pcm_index++;
            } else {
                mb->mb_type = type - skip_th - 1;
                h264mp_process_intra_mb(decoder, mb, i);
            }
        } else {
            decoder_dma_wait(decoder->dma[i + 9]);
            h264mp_inter_predict(decoder->pred_info + mb->pred_idx,
                                 decoder->inter_buf, decoder->batch_luma_width,
                                 decoder->batch_chroma_width, decoder->ref_buf,
                                 decoder->slice->log2_weight_denom, mb);
            h264mp_add_residual(decoder, mb, i);
        }
    }
    if (do_store) {
        unsigned char end_of_row_next = next_mbs && (next_mbs <= (decoder->mbs_per_batch >> mbaff));
        h264mp_store_mbs(decoder, end, end_of_row, end_of_row_next);
        if (end_of_row) {
            decoder->batch_luma_width = decoder->saved_luma_width;
            decoder->batch_chroma_width = decoder->saved_chroma_width;
        } else if (end_of_row_next) {
            decoder->batch_luma_width = (next_mbs << 4) + 8;
            decoder->batch_chroma_width = (next_mbs << 3) + 8;
        }
        decoder->pred_info_idx = 0;
        decoder->dma_buf_idx = 0;
        decoder->pcm_index = 0;
    }
    if (do_store) {
        if (!decoder->no_dma_wait)
            decoder_dma_wait(decoder->dma[(unsigned char)(decoder->batch_toggle + 6)]);
    }
    decoder->pcm_index = 0;
}
