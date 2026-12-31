/*
 * H.264 Main Profile I-slice CABAC macroblock parsing
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_parse_islice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#define H264_MAIN
#include "h264/h264_mb.h"
#include "h264mp_types.h"

void *memset(void *data, int value, unsigned size);

typedef struct MbNeighbour {
    unsigned char mb_type;
    unsigned char unknown_1;
    unsigned char mb_fld;
} MbNeighbour;

typedef struct MainMbInfo {
    unsigned char mb_type;
    unsigned char chroma_pred_mode;
    unsigned char cbp;
    unsigned char unknown_3[2];
    unsigned char topmb;
    unsigned char unknown_6[17];
    unsigned char prev_intra4x4_pred_mode_flag[16];
    unsigned char rem_intra4x4_pred_mode[16];
    unsigned char unknown_37[29];
} MainMbInfo;

void h264mp_cabac_intra_4x4_modes(H264Decoder *decoder, unsigned char *prev, unsigned char *rem);
int h264mp_cabac_intra_chroma_mode(H264Decoder *decoder);
int h264mp_cabac_coded_block_pattern(H264Decoder *decoder);
int h264mp_cabac_mb_qp_delta(H264Decoder *decoder);
int h264mp_update_qp(H264Decoder *decoder, int qp_delta);
void h264mp_error(int code, H264Decoder *decoder);
void h264mp_cabac_luma_dc(short *coeff, int a, Bitstream *bits, int b, CabacContext *ctx, H264Decoder *decoder);
void h264mp_luma_dc_dequant(short *coeff, int scale);
void h264mp_cabac_residual(H264Decoder *decoder, MainMbInfo *cur_mb_info, unsigned char mb_num, unsigned char offset);

int h264mp_parse_imb_cabac(H264Decoder *decoder, MainMbInfo *restrict cur_mb_info, unsigned char mb_num, unsigned char mb_type)
{
    signed char delta_qp;
    unsigned char cbp;
    unsigned char offset;
    CabacMbInfo *left_ctxt = decoder->left_mb;
    Bitstream *const bits = decoder->bits;
    const unsigned char *cbp_tab = decoder->tables->cbp[1];
    short *coeff_data = (short *)decoder->unknown_f4 + mb_num * 384;
    CabacMbInfo *curr_ctxt = decoder->curr_mb;
    unsigned char intra_chroma_pred_mode;
    unsigned char dc_block_flag = 0;

    if (left_ctxt == decoder->default_mb) {
        *decoder->left_yuv_dc_csbp_bot = 0xf;
        *decoder->left_yuv_dc_csbp_top = 0xf;
        *decoder->left_yuv_dc_csbp = 0xf;
    }

    if (decoder->slice->slice_type != 2) {
        memset(decoder->left_mv_ctx, 0, 16);
        memset(decoder->left_ref_idx_ctx, 0, 4);
        memset(curr_ctxt->mv, 0, 16);
        memset(curr_ctxt->ref_idx, 0, 4);
    }

    if (mb_type == 0) {
        decoder->cur_mb->mb_type = 0;
        curr_ctxt->mb_type = 0;
        offset = 0;

        h264mp_cabac_intra_4x4_modes(decoder, cur_mb_info->prev_intra4x4_pred_mode_flag, cur_mb_info->rem_intra4x4_pred_mode);

        intra_chroma_pred_mode = h264mp_cabac_intra_chroma_mode(decoder);
        curr_ctxt->intra_chroma_pred_mode = cur_mb_info->chroma_pred_mode = intra_chroma_pred_mode;

        cbp = h264mp_cabac_coded_block_pattern(decoder);
        cur_mb_info->cbp = cbp;
        curr_ctxt->cbp = cbp;

        if (cur_mb_info->cbp) {
            delta_qp = h264mp_cabac_mb_qp_delta(decoder);
            if (delta_qp != 0)
                h264mp_update_qp(decoder, delta_qp);
        } else {
            decoder->prev_mb_qp_delta = 0;
        }
        curr_ctxt->yuv_dc_csbp &= 0xfe;
    } else {
        offset = 1;
        decoder->cur_mb->mb_type = 1;
        curr_ctxt->mb_type = 1;

        intra_chroma_pred_mode = h264mp_cabac_intra_chroma_mode(decoder);
        if (intra_chroma_pred_mode > 3)
            h264mp_error(40, decoder);
        curr_ctxt->intra_chroma_pred_mode = cur_mb_info->chroma_pred_mode = intra_chroma_pred_mode;

        cbp = cbp_tab[(mb_type - 1) >> 2];
        cur_mb_info->cbp = cbp;
        curr_ctxt->cbp = cbp;

        delta_qp = h264mp_cabac_mb_qp_delta(decoder);
        if (delta_qp != 0)
            h264mp_update_qp(decoder, delta_qp);

        {
            CabacMbInfo *top_ctxt = decoder->top_mb;
            unsigned char uc_a, uc_b;
            unsigned ctx_inc;
            int scale = *(const unsigned char *)decoder->luma_scale << decoder->qp_div_6;

            uc_b = top_ctxt->yuv_dc_csbp & 1;
            uc_a = (*decoder->left_yuv_dc_csbp) & 1;
            ctx_inc = uc_a + (uc_b << 1);

            dc_block_flag = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, decoder->ctx_residual[0], bits, &decoder->cabac);

            curr_ctxt->yuv_dc_csbp &= 0xfe;
            curr_ctxt->yuv_dc_csbp |= dc_block_flag;

            memset(coeff_data, 0, 32);
            if (dc_block_flag)
                h264mp_cabac_luma_dc(coeff_data, 0, bits, 0, decoder->ctx_residual[5], decoder);
            h264mp_luma_dc_dequant(coeff_data, scale);
        }
    }

    *decoder->left_yuv_dc_csbp &= 6;
    *decoder->left_yuv_dc_csbp |= dc_block_flag;

    h264mp_cabac_residual(decoder, cur_mb_info, mb_num, offset);
    if (bits->position > bits->size)
        h264mp_error(31, decoder);
    return 0;
}

typedef struct {
    unsigned char mb_type;
    unsigned char qp;
    unsigned char edges;
    signed char alpha_offset;
    signed char beta_offset;
    unsigned char single_call;
    unsigned char top_qp;
    unsigned char left_qp;
    unsigned strengths[10];
} DeblockMb;

int h264mp_cabac_init_engine(CabacEngine *env, Bitstream *bits);
void h264mp_cabac_init_contexts(int slice_type, H264Decoder *decoder);
int h264mp_deblock_params(DeblockMb *deblock, const MainSliceHeader *slice, int available, unsigned char field);
int h264mp_ipcm_mb(H264Decoder *decoder, MainMbInfo *cur_mb_info, unsigned char num_mbs);
void h264mp_fill_mv_pred(H264Decoder *decoder, MvPred *mv_pred, MvPred *dst, int a, unsigned char fld, int b, int c);
int h264mp_decode_recon_tfr_nmb(H264Decoder *decoder, unsigned char mb_idx, unsigned char num_mbs, unsigned char num_mbs_next, unsigned char tfr_n_mb, unsigned char end_of_row);

int h264mp_parse_islice_data_cabac(H264Decoder *decoder, MainSliceHeader *slice, unsigned short first_mb_in_slice)
{
    unsigned char more_data_flag;
    unsigned char num_mbs, mb_idx;
    MainMbInfo *cur_mb_info;
    DeblockMb *cur_deblk_mb;
    Bitstream *const bits = decoder->bits;
    unsigned short pic_wd_in_mbs = decoder->width_in_mbs;
    short cur_mb_addr;
    unsigned char mbaff;
    unsigned char num_mbs_next, end_of_row, tfr_n_mb;

    decoder->qp = slice->qp;
    h264mp_update_qp(decoder, 0);
    mbaff = slice->mbaff_frame_flag;

    if (bits->position & 7) {
        bits->position += 8;
        bits->position &= ~7;
    }
    h264mp_cabac_init_engine(&decoder->cabac, bits);
    h264mp_cabac_init_contexts(2, decoder);
    decoder->prev_mb_qp_delta = 0;

    mb_idx = decoder->mb_idx;
    num_mbs = mb_idx;
    more_data_flag = 1;
    cur_mb_addr = first_mb_in_slice << mbaff;

    do {
        unsigned short mbx;
        {
            unsigned char mb_type;

            cur_mb_info = (MainMbInfo *)decoder->unknown_388 + num_mbs;
            decoder->num_pmbair = num_mbs >> mbaff;
            ((void (*)(H264Decoder *, unsigned short, MainMbInfo *, int))decoder->get_mb_info)(decoder, cur_mb_addr, cur_mb_info, 0);
            mbx = decoder->mb_x;

            cur_deblk_mb = (DeblockMb *)decoder->deblk_mbn + num_mbs;
            h264mp_deblock_params(cur_deblk_mb, slice, decoder->mb_ngbr_availability, decoder->cur_mb_fld_dec_flag);
            cur_deblk_mb->mb_type |= 1;

            mb_type = h264mp_cabac_intra_mb_type(0, decoder);
            if (mb_type > 25)
                h264mp_error(35, decoder);
            cur_mb_info->mb_type = mb_type;

            if (mb_type == 25) {
                decoder->cur_mb->mb_type = 6;
                h264mp_ipcm_mb(decoder, cur_mb_info, num_mbs);
                cur_deblk_mb->qp = 0;
            } else {
                h264mp_parse_imb_cabac(decoder, cur_mb_info, num_mbs, mb_type);
                cur_deblk_mb->qp = decoder->qp;
            }

            if (cur_mb_addr > *(unsigned short *)((unsigned char *)decoder->active_sps + 8))
                h264mp_error(43, decoder);
            cur_mb_addr++;

            if (cur_mb_info->topmb && mbaff)
                more_data_flag = 1;
            else {
                more_data_flag = !h264mp_cabac_terminate(&decoder->cabac, bits);
            }

            {
                MvPred *mv_nmb_start = decoder->mv_cur + (num_mbs << 4);
                MvPred mv_pred = { { 0, 0, 0, 0 }, { -1, -1 }, 0, 0 };
                h264mp_fill_mv_pred(decoder, &mv_pred, mv_nmb_start, 0, (unsigned char)(decoder->cur_mb_fld_dec_flag << 1), 4, 4);
            }

            ((void (*)(H264Decoder *, MainMbInfo *, unsigned short))decoder->parse_mb_post)(decoder, cur_mb_info, (unsigned short)(num_mbs >> mbaff));
            num_mbs++;
            decoder->mb_count++;
        }

        num_mbs_next = pic_wd_in_mbs - mbx - 1;
        end_of_row = (!num_mbs_next) && (!(mbaff && (num_mbs & 1)));
        tfr_n_mb = (num_mbs == decoder->mbs_per_batch) || end_of_row;

        if (tfr_n_mb || !more_data_flag) {
            h264mp_decode_recon_tfr_nmb(decoder, mb_idx, num_mbs, num_mbs_next, tfr_n_mb, end_of_row);
            if (tfr_n_mb)
                num_mbs = 0;
            mb_idx = num_mbs;
            decoder->mb_idx = num_mbs;
        }
    } while (more_data_flag);

    return 0;
}
