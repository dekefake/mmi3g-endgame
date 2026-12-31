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
    unsigned char unknown_3[20];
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
