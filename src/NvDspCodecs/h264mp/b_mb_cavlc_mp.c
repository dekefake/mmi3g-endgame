/*
 * H.264 Main Profile B-slice CAVLC macroblock parsing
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
#include "h264/h264_mb.h"
#include "h264mp_types.h"

#define READ_LOCAL_UE() h264mp_read_exp_golomb(bits, 0, &position, EXP_GOLOMB_UE, position, data)
#define READ_LOCAL_SE() h264mp_read_exp_golomb(bits, 0, &position, EXP_GOLOMB_SE, position, data)
#define READ_LOCAL_TE(range) h264mp_read_exp_golomb(bits, range, &position, EXP_GOLOMB_TE, position, data)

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
    unsigned char mb_type;
    unsigned char num_part;
    unsigned char unknown_2[18];
    signed char ref_idx[2][4];
    unsigned char col_info[4];
} ParseMbData;

typedef struct {
    unsigned char mb_type;
    unsigned char unknown_1;
    unsigned char cbp;
    unsigned char mb_mc_mode;
    unsigned char unknown_4;
    unsigned char topmb;
    unsigned char unknown_6[10];
    unsigned short mbx;
    unsigned short mby;
    unsigned char mb_fld;
} BmbCavlcInfo;

int h264mp_update_qp(H264Decoder *restrict decoder, int qp_delta);
void h264mp_cavlc_residual(H264Decoder *restrict decoder, BmbCavlcInfo *restrict cur_mb_info, unsigned char mb_num, int start);
void h264mp_error(int code, H264Decoder *decoder);

void h264mp_parse_bmb_non_direct_cavlc(H264Decoder *restrict decoder, BmbCavlcInfo *restrict cur_mb_info, unsigned char mb_num, unsigned char num_mbs_nby2)
{
    const unsigned char *const *tables = (const unsigned char *const *)decoder->tables;
    const unsigned char *sub_mb_pred_modes = tables[31] + 4;
    const unsigned char (*mb_pred_modes)[32] = (const unsigned char (*)[32])tables[32];
    const unsigned char *num_mb_part_tbl = tables[18];
    const unsigned char *sub_mb_mc_mode = tables[30] + 4;
    Bitstream *bits = decoder->bits;
    unsigned *data = bits->data;
    unsigned position = bits->position;

    ParseMbData *restrict parse_mb_data = (ParseMbData *)decoder->unknown_4f8 + num_mbs_nby2;
    unsigned char *restrict col_info = parse_mb_data->col_info;
    signed char (*ref_idx)[4] = parse_mb_data->ref_idx;
    unsigned char mb_type = cur_mb_info->mb_type;
    unsigned char mb_mc_mode, num_mb_part;
    unsigned char sub_mb = !(mb_type ^ 22);
    unsigned mb_mc_mode_pack = 0, mb_pred_mode_pack = 0;

    if (sub_mb) {
        unsigned char i;
        mb_mc_mode = 0;
        num_mb_part = 4;
        for (i = 0; i < 4; i++) {
            unsigned char sub_mb_mode = (unsigned char)READ_LOCAL_UE();
            if (sub_mb_mode > 12) {
                h264mp_error(36, decoder);
            } else {
                unsigned char sub_mb_pred = sub_mb_pred_modes[sub_mb_mode];
                mb_mc_mode_pack = (mb_mc_mode_pack << 8) | sub_mb_mc_mode[sub_mb_mode];
                mb_pred_mode_pack = (mb_pred_mode_pack << 8) | sub_mb_pred;
                ref_idx[0][i] = (signed char)(((sub_mb_pred & 1) - 1) >> 1);
                ref_idx[1][i] = (signed char)(((sub_mb_pred & 2) - 1) >> 1);
            }
            *col_info++ = (unsigned char)((3 << 6) | (sub_mb_mode << 4));
        }
    } else {
        unsigned char mb_pred_mode_idx = 5 + mb_type;
        unsigned char pred0 = mb_pred_modes[0][mb_pred_mode_idx];
        unsigned char pred1 = mb_pred_modes[1][mb_pred_mode_idx];
        mb_mc_mode = cur_mb_info->mb_mc_mode;
        num_mb_part = num_mb_part_tbl[mb_mc_mode];

        ref_idx[0][0] = (signed char)(((pred0 & 1) - 1) >> 1);
        ref_idx[1][0] = (signed char)(((pred0 & 2) - 1) >> 1);
        ref_idx[0][1] = (signed char)(((pred1 & 1) - 1) >> 1);
        ref_idx[1][1] = (signed char)(((pred1 & 2) - 1) >> 1);

        mb_mc_mode_pack = mb_mc_mode | (mb_mc_mode << 8);
        mb_mc_mode_pack <<= 16;
        mb_pred_mode_pack = ((pred0 << 8) | pred1) << 16;

        *col_info++ = (unsigned char)(mb_mc_mode << 6);
        if (mb_mc_mode)
            *col_info++ = (unsigned char)(mb_mc_mode << 6);
    }

    {
        unsigned char mbaff = decoder->slice->mbaff_frame_flag;
        unsigned char field = cur_mb_info->mb_fld;
        unsigned char *num_ref_idx_lx_active = decoder->slice->num_ref_idx_active;
        const unsigned char mbaff_field = (unsigned char)(mbaff & field);
        unsigned char lx;

        for (lx = 0; lx < 2; lx++) {
            unsigned char last_ref = (unsigned char)((num_ref_idx_lx_active[lx] << mbaff_field) - 1);
            unsigned char i;
            for (i = 0; i < num_mb_part; i++) {
                signed char ref = ref_idx[lx][i];
                if ((last_ref > 0) && (ref > -1)) {
                    ref = (signed char)READ_LOCAL_TE(last_ref);
                    if (ref < 0 || ref > last_ref)
                        h264mp_error(38, decoder);
                }
                ref_idx[lx][i] = ref;
            }
        }
    }

    {
        const unsigned char *top_left_sub_mb_indx;
        const struct CodecTables *t = decoder->tables;
        const unsigned char *sub_mb_indx_mod = t->sub_mb_index + (sub_mb * 6);
        const unsigned char *sub_mb_partw = t->sub_mb_width;
        const unsigned char *sub_mb_parth = t->sub_mb_height;
        const unsigned char *num_sub_mb_part = t->sub_mb_num_parts;
        const unsigned char *mb_partw = t->mb_part_width;
        const unsigned char *mb_parth = t->mb_part_height;
        unsigned char p_idx = 0, num_submb_part, lx;
        ParsePartParams *part;
        MvPred *mv_start = decoder->mv_cur + (mb_num << 4);
        unsigned char mb_part_wd, mb_part_ht;
        unsigned char j;

        part = decoder->part;
        mb_part_wd = mb_partw[mb_mc_mode];
        mb_part_ht = mb_parth[mb_mc_mode];
        num_submb_part = 1;

        for (lx = 0; lx < 2; lx++) {
            unsigned char sub_mb_num = 0;
            unsigned mc_tmp = mb_mc_mode_pack;
            unsigned pred_tmp = mb_pred_mode_pack;
            unsigned char mc1, pred_mode, i;
            unsigned short sub_mb_pack = 0x028a;
            unsigned char b2 = lx << 1;
            pred_mode = lx ? 2 : 1;
            top_left_sub_mb_indx = sub_mb_indx_mod + (mb_mc_mode << 1);

            for (i = 0; i < num_mb_part; i++) {
                unsigned char pred = (unsigned char)(pred_tmp >> 24);
                mc1 = (unsigned char)(mc_tmp >> 24);
                pred_tmp <<= 8;
                mc_tmp <<= 8;

                if (sub_mb) {
                    mb_part_wd = sub_mb_partw[mc1];
                    mb_part_ht = sub_mb_parth[mc1];
                    sub_mb_num = (unsigned char)(sub_mb_pack >> 12);
                    num_submb_part = num_sub_mb_part[mc1];
                    top_left_sub_mb_indx = sub_mb_indx_mod + (mc1 << 1);
                    sub_mb_pack <<= 4;
                }

                for (j = 0; j < num_submb_part; j++, top_left_sub_mb_indx++) {
                    MvPred *mv;
                    sub_mb_num += *top_left_sub_mb_indx;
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
                    if (pred & pred_mode) {
                        short mvx, mvy;
                        position = bits->position;
                        mvx = (short)READ_LOCAL_SE();
                        mvy = (short)READ_LOCAL_SE();
                        mv->mv[b2] = mvx;
                        mv->mv[b2 + 1] = mvy;
                    }
                }
            }
        }

        decoder->part = part;
        parse_mb_data->num_part = sub_mb ? p_idx : num_mb_part;
    }
}

int h264mp_parse_bmb_cavlc(H264Decoder *restrict decoder, BmbCavlcInfo *restrict cur_mb_info, unsigned char mb_num, unsigned char num_mbs_nby2)
{
    unsigned char cbp;
    DeblockMb *restrict cur_deblk_mb = (DeblockMb *)decoder->deblk_mbn + mb_num;
    Bitstream *const bits = decoder->bits;
    unsigned *data = bits->data;
    unsigned position;
    const unsigned char *mb_mc_mode = decoder->tables->mb_mc_mode;
    unsigned char mb_type = cur_mb_info->mb_type;

    cur_mb_info->mb_mc_mode = mb_mc_mode[5 + mb_type];
    cur_deblk_mb->mb_type |= 4;

    if (mb_type != 0) {
        h264mp_parse_bmb_non_direct_cavlc(decoder, cur_mb_info, mb_num, num_mbs_nby2);
    } else {
        ParsePartParams *restrict part_info = decoder->part;
        part_info->is_direct = 2;
        part_info->sub_mb_num = 0;
        decoder->part++;
    }

    {
        const unsigned char *cbp_inter = decoder->tables->cbp_inter;
        position = bits->position;
        cbp = (unsigned char)READ_LOCAL_UE();
        cbp = cbp_inter[cbp];
    }
    if (cbp > 47)
        h264mp_error(37, decoder);
    cur_mb_info->cbp = cbp;

    if (cbp) {
        signed char qp_delta = (signed char)READ_LOCAL_SE();
        if (qp_delta)
            h264mp_update_qp(decoder, qp_delta);
    } else {
        decoder->prev_mb_qp_delta = 0;
    }

    h264mp_cavlc_residual(decoder, cur_mb_info, mb_num, 0);
    if (bits->position > bits->size)
        h264mp_error(31, decoder);

    if (!decoder->slice->mbaff_frame_flag) {
        decoder->saved_left_luma_counts[0] = decoder->left_luma_counts;
        decoder->saved_left_chroma_counts[0] = decoder->left_chroma_counts;
        decoder->above_chroma_counts[cur_mb_info->mbx] = decoder->chroma_counts[0];
    } else if (cur_mb_info->topmb) {
        decoder->top_left_luma_counts = decoder->left_luma_counts;
        decoder->top_left_chroma_counts = decoder->left_chroma_counts;
    } else {
        decoder->saved_left_luma_counts[0] = decoder->top_left_luma_counts;
        decoder->saved_left_luma_counts[1] = decoder->left_luma_counts;
        decoder->saved_left_chroma_counts[0] = decoder->top_left_chroma_counts;
        decoder->saved_left_chroma_counts[1] = decoder->left_chroma_counts;
        {
            unsigned char *restrict p = (unsigned char *)(decoder->above_chroma_counts + (cur_mb_info->mbx << 1));
            *(unsigned *)p = decoder->chroma_counts[0];
            p += 4;
            *(unsigned *)p = decoder->chroma_counts[1];
        }
    }
    return 0;
}
