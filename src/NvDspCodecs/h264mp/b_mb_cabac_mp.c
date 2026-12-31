/*
 * H.264 Main Profile B-slice CABAC macroblock parsing
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_parse_bslice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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
#include <string.h>
#include "h264/h264_mb.h"
#include "h264mp_types.h"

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

typedef struct ParsePartParams {
    unsigned char is_direct;
    unsigned char pred_mode;
    unsigned char sub_mb_num;
    unsigned char part_height;
    unsigned char part_width;
} ParsePartParams;

typedef struct {
    unsigned char is_i_mb;
    unsigned char num_part;
    unsigned char unknown_2[18];
    signed char ref_idx[2][4];
    unsigned char col_info[4];
} ParseMbParams;

typedef struct {
    unsigned char mb_type;
    unsigned char unknown_1;
    unsigned char cbp;
    unsigned char mb_mc_mode;
    unsigned char unknown_4[16];
    unsigned char mb_fld_dec_flag;
} BmbInfo;

unsigned h264mp_cabac_sub_mb_type(unsigned is_b, CabacEngine *cabac, Bitstream *bits, CabacContext *ctx);
void h264mp_cabac_ref_idx(unsigned char num_mb_part, unsigned char b2, unsigned char max_ref,
                          unsigned char mb_mc_mode, signed char *ref_idx, signed char *left_ctx,
                          signed char *top_ctx, CabacEngine *cabac, Bitstream *bits, CabacContext *ctx);
void h264mp_cabac_mvd(unsigned char sub_mb_num, unsigned char b2, unsigned char part_width,
                      unsigned char part_height, unsigned char pred_mode, H264Decoder *decoder,
                      MvPred *mv);
signed char h264mp_cabac_coded_block_pattern(H264Decoder *decoder);
int h264mp_cabac_mb_qp_delta(H264Decoder *decoder);
int h264mp_update_qp(H264Decoder *restrict decoder, int qp_delta);
void h264mp_cabac_residual(H264Decoder *restrict decoder, BmbInfo *restrict cur_mb_info, unsigned char mb_num, int is_intra16x16);
void h264mp_error(int code, H264Decoder *decoder);

void h264mp_parse_bmb_non_direct_cabac(H264Decoder *restrict decoder, BmbInfo *restrict cur_mb_info, unsigned char mb_num, unsigned char num_mbs_nby2)
{
    CabacEngine *cabac = &decoder->cabac;
    Bitstream *bits = decoder->bits;
    CabacMbInfo *curr_ctxt = decoder->curr_mb;
    const unsigned char *const *tables = (const unsigned char *const *)decoder->tables;
    ParseMbParams *restrict parse_mb_data = (ParseMbParams *)decoder->unknown_4f8 + num_mbs_nby2;

    const unsigned char *sub_mb_pred_modes = tables[31] + 4;
    const unsigned char (*mb_pred_modes)[32] = (const unsigned char (*)[32])tables[32];
    const unsigned char *num_mb_part_tbl = tables[18];
    const unsigned char *sub_mb_mc_mode = tables[30] + 4;

    const unsigned char mb_type = cur_mb_info->mb_type;
    unsigned char *restrict col_info = parse_mb_data->col_info;
    signed char *ref_idx_l0 = &parse_mb_data->ref_idx[0][0];
    signed char *ref_idx_l1 = &parse_mb_data->ref_idx[1][0];
    unsigned char dec_ref_l0, dec_ref_l1;

    unsigned char num_mb_part, mb_mc_mode, sub_mb;
    unsigned char mbpred_mode = 5 + mb_type;
    unsigned mb_mc_mode_pack = 0, mb_pred_mode_pack = 0;

    curr_ctxt->mb_type = 5;
    sub_mb = !(mb_type ^ 22);

    {
        unsigned char mbaff = ((MainSliceHeader *)decoder->slice)->mbaff_frame_flag;
        unsigned char *num_ref_idx_lx_active = ((MainSliceHeader *)decoder->slice)->num_ref_idx_active;
        unsigned char field = cur_mb_info->mb_fld_dec_flag;
        unsigned char mbaff_field = mbaff & field;
        dec_ref_l0 = (num_ref_idx_lx_active[0] << mbaff_field) - 1;
        dec_ref_l1 = (num_ref_idx_lx_active[1] << mbaff_field) - 1;
    }

    if (sub_mb) {
        const unsigned char colz = 3 << 6;
        unsigned char i;
        mb_mc_mode = 0;
        num_mb_part = 4;
        for (i = 0; i < 4; i++) {
            unsigned char sub_mb_mode, sub_mb_pred;
            sub_mb_mode = h264mp_cabac_sub_mb_type(1, cabac, bits, decoder->ctx_sub_mb_type);
            if (sub_mb_mode > 12)
                h264mp_error(36, decoder);
            sub_mb_pred = sub_mb_pred_modes[sub_mb_mode];
            mb_mc_mode_pack = (mb_mc_mode_pack << 8) | sub_mb_mc_mode[sub_mb_mode];
            mb_pred_mode_pack = (mb_pred_mode_pack << 8) | sub_mb_pred;
            *ref_idx_l0++ = (sub_mb_pred & 1) ? dec_ref_l0 : -1;
            *ref_idx_l1++ = (sub_mb_pred & 2) ? dec_ref_l1 : -1;
            *col_info++ = colz | (sub_mb_mode << 4);
        }
        ref_idx_l0 -= 4;
        ref_idx_l1 -= 4;
    } else {
        unsigned char pred0 = mb_pred_modes[0][mbpred_mode];
        unsigned char pred1 = mb_pred_modes[1][mbpred_mode];
        mb_mc_mode = cur_mb_info->mb_mc_mode;
        *col_info++ = mb_mc_mode << 6;
        if (mb_mc_mode)
            *col_info++ = mb_mc_mode << 6;
        mb_mc_mode_pack = mb_mc_mode | (mb_mc_mode << 8);
        mb_mc_mode_pack <<= 16;
        mb_pred_mode_pack = ((pred0 << 8) | pred1) << 16;
        *ref_idx_l0++ = (pred0 & 1) ? dec_ref_l0 : -1;
        *ref_idx_l0-- = (pred1 & 1) ? dec_ref_l0 : -1;
        *ref_idx_l1++ = (pred0 & 2) ? dec_ref_l1 : -1;
        *ref_idx_l1-- = (pred1 & 2) ? dec_ref_l1 : -1;
        num_mb_part = num_mb_part_tbl[mb_mc_mode];
    }

    {
        signed char *lft_ctx = decoder->left_ref_idx_ctx;
        signed char *top_ctx = curr_ctxt->ref_idx;
        h264mp_cabac_ref_idx(num_mb_part, 0, dec_ref_l0, mb_mc_mode, ref_idx_l0, lft_ctx, top_ctx, cabac, bits, decoder->ctx_ref_idx);
        h264mp_cabac_ref_idx(num_mb_part, 2, dec_ref_l1, mb_mc_mode, ref_idx_l1, lft_ctx, top_ctx, cabac, bits, decoder->ctx_ref_idx);
    }

    {
        const unsigned char *top_left_sub_mb_indx;
        unsigned char j, lx;
        unsigned char mb_part_wd, mb_part_ht;
        const unsigned char *sub_mb_indx_mod = tables[24] + (sub_mb * 6);
        const unsigned char *sub_mb_partw = tables[16];
        const unsigned char *sub_mb_parth = tables[17];
        const unsigned char *num_sub_mb_part = tables[15];
        const unsigned char *mb_partw = tables[19];
        const unsigned char *mb_parth = tables[20];
        unsigned char p_idx = 0;
        unsigned char num_submb_part;
        ParsePartParams *part;
        MvPred *mv_start = decoder->mv_cur + (mb_num << 4);
        part = decoder->part;

        mb_part_wd = mb_partw[mb_mc_mode];
        mb_part_ht = mb_parth[mb_mc_mode];
        num_submb_part = 1;

        for (lx = 0; lx < 2; lx++) {
            unsigned char sub_mb_num = 0;
            unsigned pred_tmp = mb_pred_mode_pack;
            unsigned mc_tmp = mb_mc_mode_pack;
            unsigned char mc1, pred_mode, i;
            unsigned short sub_mb_pack = 0x028a;
            unsigned char b2 = lx << 1;
            pred_mode = lx ? 2 : 1;
            top_left_sub_mb_indx = sub_mb_indx_mod + (mb_mc_mode << 1);

            for (i = 0; i < num_mb_part; i++) {
                signed char pred = (unsigned char)(pred_tmp >> 24);
                mc1 = (unsigned char)(mc_tmp >> 24);
                pred_tmp <<= 8;
                mc_tmp <<= 8;

                if (sub_mb) {
                    mb_part_wd = sub_mb_partw[mc1];
                    mb_part_ht = sub_mb_parth[mc1];
                    sub_mb_num = sub_mb_pack >> 12;
                    top_left_sub_mb_indx = sub_mb_indx_mod + (mc1 << 1);
                    num_submb_part = num_sub_mb_part[mc1];
                    sub_mb_pack <<= 4;
                }

                for (j = 0; j < num_submb_part; j++, top_left_sub_mb_indx++) {
                    MvPred *mv;
                    sub_mb_num = sub_mb_num + *top_left_sub_mb_indx;
                    mv = mv_start + sub_mb_num;

                    if (lx) {
                        part->is_direct = !pred;
                        part->pred_mode = pred;
                        part->sub_mb_num = sub_mb_num;
                        part->part_height = mb_part_ht;
                        part->part_width = mb_part_wd;
                        p_idx++;
                        part++;
                    }

                    h264mp_cabac_mvd(sub_mb_num, b2, mb_part_wd, mb_part_ht,
                                     (unsigned char)(pred & pred_mode), decoder, mv);
                }
            }
        }

        decoder->part = part;
        parse_mb_data->num_part = sub_mb ? p_idx : num_mb_part;
    }
}

int h264mp_parse_bmb_cabac(H264Decoder *restrict decoder, BmbInfo *restrict cur_mb_info, unsigned char mb_num, unsigned char num_mbs_nby2)
{
    unsigned char cbp;
    DeblockMb *restrict cur_deblk_mb = (DeblockMb *)decoder->deblk_mbn + mb_num;
    const unsigned char *mb_mc_mode = decoder->tables->mb_mc_mode;
    unsigned char mb_type = cur_mb_info->mb_type;
    CabacMbInfo *curr_ctxt = decoder->curr_mb;

    cur_mb_info->mb_mc_mode = mb_mc_mode[5 + mb_type];
    cur_deblk_mb->mb_type |= 4;

    if (mb_type == 0) {
        ParsePartParams *restrict part_info = decoder->part;
        part_info->is_direct = 2;
        part_info->sub_mb_num = 0;
        decoder->part++;
        curr_ctxt->mb_type = 4;

        memset(decoder->left_mv_ctx, 0, 16);
        memset(decoder->left_ref_idx_ctx, 0, 4);
        memset(curr_ctxt->mv, 0, 16);
        memset(curr_ctxt->ref_idx, 0, 4);
    } else {
        h264mp_parse_bmb_non_direct_cabac(decoder, cur_mb_info, mb_num, num_mbs_nby2);
    }

    cbp = (signed char)h264mp_cabac_coded_block_pattern(decoder);
    curr_ctxt->cbp = cbp;

    if (cbp > 47)
        h264mp_error(37, decoder);

    curr_ctxt->intra_chroma_pred_mode = 0;
    curr_ctxt->yuv_dc_csbp &= 0xFE;
    decoder->left_yuv_dc_csbp[0] &= 6;
    cur_mb_info->cbp = cbp;

    if (cbp) {
        signed char qp_delta = (signed char)h264mp_cabac_mb_qp_delta(decoder);
        if (qp_delta)
            h264mp_update_qp(decoder, qp_delta);
    } else {
        decoder->prev_mb_qp_delta = 0;
    }

    h264mp_cabac_residual(decoder, cur_mb_info, mb_num, 0);
    if (decoder->bits->position > decoder->bits->size)
        h264mp_error(31, decoder);
    return 0;
}
