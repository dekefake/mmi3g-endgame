/*
 * H.264 Main Profile P-slice CABAC macroblock parsing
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

typedef struct ParsePartParams {
    unsigned char is_direct;
    unsigned char pred_mode;
    unsigned char sub_mb_num;
    unsigned char part_height;
    unsigned char part_width;
} ParsePartParams;

typedef struct {
    unsigned char unknown_0;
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
    unsigned char unknown_4[16];
    unsigned char mb_fld;
    unsigned char unknown_15[63];
} PmbCabacInfo;

unsigned h264mp_cabac_sub_mb_type(unsigned char is_b_slice, CabacEngine *cabac, Bitstream *bits, CabacContext *ctx);
void h264mp_cabac_ref_idx(unsigned char num_mb_part, unsigned char b2, unsigned char max_ref,
                          unsigned char mb_mc_mode, signed char *ref_idx, signed char *left_ctx,
                          signed char *top_ctx, CabacEngine *cabac, Bitstream *bits, CabacContext *ctx);
void h264mp_cabac_mvd(unsigned char sub_mb_num, unsigned char b2, unsigned char part_width,
                      unsigned char part_height, unsigned char pred_mode, H264Decoder *decoder,
                      MvPred *mv);
int h264mp_cabac_coded_block_pattern(H264Decoder *decoder);
int h264mp_cabac_mb_qp_delta(H264Decoder *decoder);
int h264mp_update_qp(H264Decoder *restrict decoder, int qp_delta);
void h264mp_cabac_residual(H264Decoder *restrict decoder, PmbCabacInfo *restrict cur_mb_info, unsigned char mb_num, int is_intra16x16);
void h264mp_error(int code, H264Decoder *decoder);

int h264mp_parse_pmb_cabac(H264Decoder *restrict decoder_arg, PmbCabacInfo *restrict cur_mb_info, unsigned char mb_num, unsigned char num_mbs_nby2)
{
    H264Decoder *restrict decoder = (H264Decoder *)(int)decoder_arg;
    unsigned char num_mb_part;
    unsigned char sub_mb;
    const struct CodecTables *tables = decoder->tables;
    ParseMbData *parse_mb_data = (ParseMbData *)decoder->unknown_4f8 + num_mbs_nby2;
    CabacMbInfo *restrict curr_ctxt = decoder->curr_mb;
    signed char *ref_idx = parse_mb_data->ref_idx[0];
    const int mb_type = cur_mb_info->mb_type;
    unsigned char mb_mc_mode = (unsigned char)mb_type;
    const unsigned char *num_mb_part_tab = tables->mb_num_parts;
    unsigned char *restrict col_info = parse_mb_data->col_info;
    CabacEngine *cabac = &decoder->cabac;
    Bitstream *bits = decoder->bits;
    unsigned sub_mb_pack = 0;

    curr_ctxt->mb_type = 7;
    cur_mb_info->mb_mc_mode = (unsigned char)mb_type;
    sub_mb = (unsigned char)((mb_type == 3) | (mb_type == 4));

    if (sub_mb) {
        unsigned char i;
        unsigned char colz = (3 << 6);
        mb_mc_mode = 0;
        for (i = 0; i < 4; i++) {
            unsigned char sub_mb_mode = (unsigned char)h264mp_cabac_sub_mb_type(0, cabac, bits, decoder->ctx_sub_mb_type);
            if (sub_mb_mode > 3)
                h264mp_error(36, decoder);
            sub_mb_pack = (sub_mb_pack << 8) | sub_mb_mode;
            *col_info++ = (unsigned char)(colz | (unsigned char)(sub_mb_mode << 4));
        }
        num_mb_part = 4;
    } else {
        *col_info++ = (unsigned char)(mb_type << 6);
        num_mb_part = num_mb_part_tab[mb_type];
        if (mb_type)
            *col_info++ = (unsigned char)(mb_type << 6);
    }

    {
        signed char *restrict left_ref_idx_ctx = decoder->left_ref_idx_ctx;
        unsigned char mbaff = decoder->slice->mbaff_frame_flag;
        unsigned char field = cur_mb_info->mb_fld;
        unsigned char num_ref_idx_l0_active_minus1 = (unsigned char)((decoder->slice->num_ref_idx_active[0] << (mbaff & field)) - 1);

        if ((num_ref_idx_l0_active_minus1 > 0) & (mb_type != 4)) {
            *(unsigned *)ref_idx = 0x01010101;
            h264mp_cabac_ref_idx((unsigned char)num_mb_part, 0, num_ref_idx_l0_active_minus1,
                                 (unsigned char)mb_mc_mode, ref_idx, left_ref_idx_ctx,
                                 curr_ctxt->ref_idx, cabac, bits, decoder->ctx_ref_idx);
        } else {
            left_ref_idx_ctx[0] = 0;
            left_ref_idx_ctx[1] = 0;
            curr_ctxt->ref_idx[0] = 0;
            curr_ctxt->ref_idx[1] = 0;
            *(unsigned *)ref_idx = 0;
        }
    }

    {
        unsigned char p_idx;
        unsigned i;
        ParsePartParams *part = decoder->part;
        unsigned char sub_mb_mode, num_subpart, mb_part_width, mb_part_height;
        unsigned char sub_mb_num;
        const unsigned char *top_left_sub_mb_indx;
        MvPred *mv_start = decoder->mv_cur + (mb_num << 4);
        unsigned short sub_mb_num_pack = 0x028a;
        const unsigned char *sub_mb_partw = tables->sub_mb_width;
        const unsigned char *sub_mb_parth = tables->sub_mb_height;
        const unsigned char *num_sub_mb_part = tables->sub_mb_num_parts;
        const unsigned char *sub_mb_indx_mod = tables->sub_mb_index + (sub_mb * 6);
        const unsigned char *mb_parth = tables->mb_part_height;
        const unsigned char *mb_partw = tables->mb_part_width;

        sub_mb_mode = 0;
        num_subpart = 1;
        mb_part_width = mb_partw[mb_type];
        mb_part_height = mb_parth[mb_type];
        top_left_sub_mb_indx = sub_mb_indx_mod + mb_type * 2;
        sub_mb_num = 0;

        for (p_idx = 0, i = 0; i < num_mb_part; i++) {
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
                MvPred *mv;

                sub_mb_num += *top_left_sub_mb_indx;
                mv = mv_start + sub_mb_num;

                part->is_direct = 0;
                part->sub_mb_num = sub_mb_num;
                part->part_height = mb_part_height;
                part->part_width = mb_part_width;

                p_idx++;
                part++;

                h264mp_cabac_mvd(sub_mb_num, 0, mb_part_width, mb_part_height, 1, decoder, mv);
            }
        }
        parse_mb_data->num_part = p_idx;
        decoder->part = part;
    }

    {
        unsigned char cbp;

        cbp = (unsigned char)h264mp_cabac_coded_block_pattern(decoder);
        cur_mb_info->cbp = cbp;
        curr_ctxt->yuv_dc_csbp &= 0xfe;
        curr_ctxt->intra_chroma_pred_mode = 0;
        curr_ctxt->cbp = cbp;
        *decoder->left_yuv_dc_csbp &= 6;
        if (cbp > 47)
            h264mp_error(37, decoder);

        if (cbp) {
            signed char temp = (signed char)h264mp_cabac_mb_qp_delta(decoder);
            if (temp != 0)
                h264mp_update_qp(decoder, temp);
        } else {
            decoder->prev_mb_qp_delta = 0;
        }
        h264mp_cabac_residual(decoder, cur_mb_info, mb_num, 0);
        if (decoder->bits->position > decoder->bits->size)
            h264mp_error(31, decoder);
    }
    return 0;
}
