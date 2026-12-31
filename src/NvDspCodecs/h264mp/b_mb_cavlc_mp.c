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
    unsigned char unknown_4;
    unsigned char topmb;
    unsigned char unknown_6[10];
    unsigned short mbx;
    unsigned short mby;
} BmbCavlcInfo;

int h264mp_update_qp(H264Decoder *restrict decoder, int qp_delta);
void h264mp_cavlc_residual(H264Decoder *restrict decoder, BmbCavlcInfo *restrict cur_mb_info, unsigned char mb_num, int start);
void h264mp_error(int code, H264Decoder *decoder);

void h264mp_parse_bmb_non_direct_cavlc(H264Decoder *restrict decoder, BmbCavlcInfo *restrict cur_mb_info, unsigned char mb_num, unsigned char num_mbs_nby2)
{
    h264mp_cavlc_residual(decoder, cur_mb_info, mb_num, num_mbs_nby2);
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
