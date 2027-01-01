/*
 * H.264 Main Profile P-macroblock CAVLC parsing
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_parse_pslice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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
    unsigned char unknown_1;
    unsigned char cbp;
    unsigned char mb_mc_mode;
    unsigned char unknown_4;
    unsigned char topmb;
    unsigned char unknown_6[10];
    unsigned short mbx;
    unsigned short mby;
    unsigned char mb_fld;
    unsigned char unknown_15[63];
} PmbCavlcInfo;

typedef struct {
    unsigned char unknown_0;
    unsigned char num_part;
    unsigned char unknown_2[18];
    signed char ref_idx[2][4];
    unsigned char col_info[4];
} ParseMbData;

typedef struct ParsePartParams {
    unsigned char is_direct;
    unsigned char pred_mode;
    unsigned char sub_mb_num;
    unsigned char part_height;
    unsigned char part_width;
} ParsePartParams;

int h264mp_update_qp(H264Decoder *restrict decoder, int qp_delta);
void h264mp_cavlc_residual(H264Decoder *restrict decoder, PmbCavlcInfo *restrict cur_mb_info, unsigned char mb_num, int start);
void h264mp_error(int code, H264Decoder *decoder);

int h264mp_parse_pmb_cavlc(H264Decoder *restrict decoder, PmbCavlcInfo *restrict cur_mb_info, unsigned char mb_num, unsigned char num_mbs_nby2)
{
    unsigned char num_mb_part;
    unsigned char sub_mb;
    Bitstream *restrict bits = decoder->bits;
    unsigned *const data = bits->data;
    unsigned position;
    ParseMbData *parse_mb_data = (ParseMbData *)decoder->unknown_4f8 + num_mbs_nby2;
    signed char *ref_idx = parse_mb_data->ref_idx[0];
    const unsigned char *num_mb_part_tab = decoder->tables->mb_num_parts;
    unsigned char *restrict col_info = parse_mb_data->col_info;
    const int mb_type = cur_mb_info->mb_type;
    unsigned sub_mb_pack = 0;
    unsigned char mbaff;

    cur_mb_info->mb_mc_mode = (unsigned char)mb_type;
    sub_mb = (unsigned char)((mb_type == 3) | (mb_type == 4));
    mbaff = decoder->slice->mbaff_frame_flag;

    if (sub_mb) {
        int i;
        unsigned char colz = (3 << 6);

        position = bits->position;
        for (i = 0; i < 4; i++) {
            unsigned char sub_mb_mode = (unsigned char)READ_LOCAL_UE();
            if (sub_mb_mode > 3) {
                h264mp_error(36, decoder);
            } else {
                sub_mb_pack = (sub_mb_pack << 8) | sub_mb_mode;
                *col_info++ = (unsigned char)(colz | (unsigned char)(sub_mb_mode << 4));
            }
        }
        num_mb_part = 4;
    } else {
        *col_info++ = (unsigned char)(mb_type << 6);
        if (mb_type)
            *col_info++ = (unsigned char)(mb_type << 6);
        num_mb_part = num_mb_part_tab[mb_type];
    }

    {
        unsigned char *num_ref_idx_active = decoder->slice->num_ref_idx_active;
        unsigned char field = cur_mb_info->mb_fld;
        unsigned char last_ref = (num_ref_idx_active[0] << (mbaff & field)) - 1;

        if ((last_ref > 0) & (mb_type != 4)) {
            unsigned char i;
            position = bits->position;
            for (i = 0; i < num_mb_part; i++) {
                unsigned char ref = (unsigned char)READ_LOCAL_TE(last_ref);
                if (ref > last_ref)
                    h264mp_error(38, decoder);
                ref_idx[i] = ref;
            }
        } else {
            unsigned char i;
            for (i = 0; i < num_mb_part; i++)
                ref_idx[i] = 0;
        }
    }

    {
        ParsePartParams *restrict part;
        unsigned char sub_mb_num;
        unsigned char sub_mb_mode;
        unsigned char num_subpart;
        unsigned char mb_part_width;
        unsigned char mb_part_height;
        const unsigned char *restrict top_left_sub_mb_indx;
        unsigned char p_idx;
        unsigned char i;
        const struct CodecTables *tables = decoder->tables;
        MvPred *mv_start = decoder->mv_cur + (mb_num << 4);
        unsigned short sub_mb_num_pack = 0x028a;
        const unsigned char *restrict sub_mb_indx_mod = tables->sub_mb_index + (sub_mb * 6);
        const unsigned char *sub_mb_partw = tables->sub_mb_width;
        const unsigned char *mb_parth = tables->mb_part_height;
        const unsigned char *sub_mb_parth = tables->sub_mb_height;
        const unsigned char *mb_partw = tables->mb_part_width;
        const unsigned char *num_sub_mb_part = tables->sub_mb_num_parts;

        mb_part_width = mb_partw[mb_type];
        sub_mb_mode = 0;
        num_subpart = 1;
        mb_part_height = mb_parth[mb_type];
        top_left_sub_mb_indx = sub_mb_indx_mod + (mb_type << 1);
        sub_mb_num = 0;
        part = decoder->part;

        for (i = 0, p_idx = 0; i < num_mb_part; i++) {
            unsigned char j;
            if (sub_mb) {
                sub_mb_mode = (unsigned char)(sub_mb_pack >> 24);
                num_subpart = num_sub_mb_part[sub_mb_mode];
                mb_part_width = sub_mb_partw[sub_mb_mode];
                mb_part_height = sub_mb_parth[sub_mb_mode];
                top_left_sub_mb_indx = sub_mb_indx_mod + (sub_mb_mode << 1);
                sub_mb_num = (unsigned char)(sub_mb_num_pack >> 12);
                sub_mb_pack <<= 8;
                sub_mb_num_pack <<= 4;
            }
            for (j = 0; j < num_subpart; j++, top_left_sub_mb_indx++) {
                short mvx, mvy;
                MvPred *restrict mv;
                sub_mb_num += *top_left_sub_mb_indx;
                position = bits->position;
                mvx = (short)READ_LOCAL_SE();
                mvy = (short)READ_LOCAL_SE();
                mv = mv_start + sub_mb_num;
                part->is_direct = 0;
                part->sub_mb_num = sub_mb_num;
                part->part_height = mb_part_height;
                part->part_width = mb_part_width;
                p_idx++;
                mv->mv[0] = mvx;
                mv->mv[1] = mvy;
                part++;
            }
        }
        parse_mb_data->num_part = p_idx;
        decoder->part = part;
    }

    {
        unsigned char cbp;

        position = bits->position;
        cbp = (unsigned char)READ_LOCAL_UE();
        if (cbp > 47)
            h264mp_error(37, decoder);
        cbp = decoder->tables->cbp_inter[cbp];
        cur_mb_info->cbp = cbp;
        if (cbp) {
            signed char qp_delta = (signed char)READ_LOCAL_SE();
            if (qp_delta)
                h264mp_update_qp(decoder, qp_delta);
        }
    }

    h264mp_cavlc_residual(decoder, cur_mb_info, mb_num, 0);
    if (bits->position > bits->size)
        h264mp_error(31, decoder);

    if (!mbaff) {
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
