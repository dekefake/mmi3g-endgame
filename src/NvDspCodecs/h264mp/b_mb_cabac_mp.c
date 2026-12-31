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
    unsigned char unknown_1;
    unsigned char sub_mb_num;
    unsigned char unknown_3[2];
} ParsePartParams;

typedef struct {
    unsigned char mb_type;
    unsigned char unknown_1;
    unsigned char cbp;
    unsigned char mb_mc_mode;
} BmbInfo;

signed char h264mp_cabac_coded_block_pattern(H264Decoder *decoder);
int h264mp_cabac_mb_qp_delta(H264Decoder *decoder);
int h264mp_update_qp(H264Decoder *restrict decoder, int qp_delta);
void h264mp_cabac_residual(H264Decoder *restrict decoder, BmbInfo *restrict cur_mb_info, unsigned char mb_num, int is_intra16x16);
void h264mp_error(int code, H264Decoder *decoder);

void h264mp_parse_bmb_non_direct_cabac(H264Decoder *restrict decoder, BmbInfo *restrict cur_mb_info, unsigned char mb_num, unsigned char num_mbs_nby2)
{
    h264mp_cabac_residual(decoder, cur_mb_info, mb_num, num_mbs_nby2);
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
