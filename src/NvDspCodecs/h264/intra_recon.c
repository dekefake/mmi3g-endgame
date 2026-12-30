/*
 * H.264 intra macroblock reconstruction
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_process_intra_mb.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#include "h264_error.h"
#include "h264_mb.h"

#define BOOLEAN(x) (!!(x))
#define CHECKBIT(a, i) ((a) & (1 << i))
#define MIN(a, b) ((a < b) ? (a) : (b))
#define CHROMA_TO_LUMA_INTRA_MODE(x) (x ^ ((!(x & 0x01)) << 1))
#define MB_TYPE_TO_INTRA_16x16_MODE(x) ((x - 1) & 0x03)

#define LEFT_MB_AVAILABLE_MASK 0x01
#define TOP_MB_AVAILABLE_MASK 0x04
#define TOP_RIGHT_MB_AVAILABLE_MASK 0x08

#define I_4x4_MB 0
#define P_MB 2
#define B_MB 3

#define NOT_VALID -1
#define DC_DC_DC_DC 0x02020202
#define DC 2
#define CBPC_ALLZERO 0
#define CBPC_ACZERO 1
#define ERROR_INTRAPRED 38

void h264bp_intra_4x4(unsigned char *left, int left_stride, unsigned char *top, unsigned char *top_left,
                      unsigned char mode, unsigned char left_available, unsigned char top_available,
                      unsigned char top_right_available, unsigned char *dst, int stride, unsigned char *top_right);
void h264bp_intra_16x16_chroma(unsigned char *left, int left_stride, int size, unsigned char mode,
                               unsigned short left_available, unsigned char top_available, unsigned char *dst,
                               unsigned char *top, int stride, unsigned char *top_left);
void h264bp_idct4x4_add(short *coefficients, unsigned char *dst, int stride, int blocks_per_row, int use_mask,
                        int count, int mask);

int h264bp_process_intra_mb(H264Decoder *decoder, MacroblockInfo *mb, unsigned char mb_num)
{
    unsigned char mb_type = mb->mb_type;
    unsigned char available = mb->available;
    unsigned char top_available = BOOLEAN(available & TOP_MB_AVAILABLE_MASK);
    unsigned char left_available = BOOLEAN(available & LEFT_MB_AVAILABLE_MASK);
    unsigned char use_top_right_mb = BOOLEAN(available & TOP_RIGHT_MB_AVAILABLE_MASK);
    unsigned char use_top_mb = top_available;
    unsigned char use_left_mb = left_available;
    unsigned short use_left_mb_pack;
    unsigned char *dst_y;
    unsigned char *top_y;
    MacroblockType *left_mb;
    MacroblockType *top_mb;
    MacroblockType *top_right_mb;
    unsigned short mb_x = mb->position.x;
    unsigned stride, left_stride;
    short *coefficients;
    unsigned short luma_blocks = mb->luma_blocks;
    unsigned char *left_y, *top_left_y;
    unsigned char *top_cb, *top_cr;
    unsigned char *left_cb, *left_cr;
    unsigned char *top_left_cb, *top_left_cr;
    unsigned char *dst_cb, *dst_cr;
    unsigned chroma_stride, left_chroma_stride;

    top_mb = mb->above;
    left_mb = mb->current;
    top_right_mb = mb->above_right;

    coefficients = decoder->coefficients + mb_num * 384;
    use_left_mb_pack = (use_left_mb << 8) + use_left_mb;

    if (decoder->pps->constrained_intra_pred_flag) {
        use_top_mb = use_top_mb && ((top_mb->mb_type != P_MB) && (top_mb->mb_type != B_MB));
        use_left_mb = use_left_mb && ((left_mb->mb_type != P_MB) && (left_mb->mb_type != B_MB));
        use_top_right_mb = use_top_right_mb && ((top_right_mb->mb_type != P_MB) && (top_right_mb->mb_type != B_MB));
        use_left_mb_pack = (use_left_mb << 8) + use_left_mb;
    }

    dst_y = decoder->dst_y;
    dst_cb = decoder->dst_cb;
    dst_cr = decoder->dst_cr;
    stride = decoder->batch_luma_stride;
    left_stride = decoder->saved_luma_stride;
    chroma_stride = decoder->batch_chroma_stride;
    left_chroma_stride = decoder->saved_chroma_stride;

    top_y = decoder->unknown_2a8 + (mb_x << 4);
    top_cb = decoder->unknown_2ac + (mb_x << 3);
    top_cr = decoder->unknown_2b0 + (mb_x << 3);

    if (mb_num == 0) {
        left_y = (unsigned char *)decoder->unknown_2dc;
        left_cb = (unsigned char *)decoder->unknown_2e0;
        left_cr = (unsigned char *)decoder->unknown_2e4;
        top_left_y = &decoder->unknown_2e8[0];
        top_left_cb = &decoder->unknown_2e8[1];
        top_left_cr = &decoder->unknown_2e8[2];
    } else {
        left_stride = stride;
        left_chroma_stride = chroma_stride;
        left_y = dst_y - 1;
        left_cb = dst_cb - 1;
        left_cr = dst_cr - 1;
        top_left_y = top_y - 1;
        top_left_cb = top_cb - 1;
        top_left_cr = top_cr - 1;
    }

    if (mb_type != I_4x4_MB) {
        unsigned char intrapred_mode = MB_TYPE_TO_INTRA_16x16_MODE(mb_type);
        {
            unsigned char packed_modes = (top_available << 1) + left_available;
            unsigned char err_code = (intrapred_mode & 1) ? intrapred_mode : (intrapred_mode ^ 2);

            if ((err_code & packed_modes) ^ err_code)
                h264bp_error(ERROR_INTRAPRED, decoder);
        }
        h264bp_intra_16x16_chroma(left_y, left_stride, 16, intrapred_mode, use_left_mb, use_top_mb, dst_y, top_y, stride,
                                  top_left_y);
        h264bp_idct4x4_add(coefficients, dst_y, stride, 4, 1, 16, luma_blocks);
    } else {
        unsigned char is_left_sub_block, is_top_sub_block = use_top_mb;
        unsigned char sub_blk_x, sub_blk_y, sub_mb_num;
        signed char top_pred_mode;
        signed char left_pred_mode;
        unsigned char *top, *left, *top_left, *top_right;
        signed char *cur_pred_modes, *left_pred_modes;
        signed char intra_pred;
        unsigned char *prev_intra4x4_pred_mode_flag = mb->use_predicted_mode;
        unsigned char *rem_intra4x4_pred_mode = mb->intra_4x4_pred_mode;
        short *coefficients1;
        unsigned char cur_sub_block;
        unsigned short top_rt_mask;
        unsigned sub_left_stride;

        top_rt_mask = (use_top_right_mb << 3) | (0x5750);
        if (use_top_mb)
            top_rt_mask |= 0x7;

        cur_pred_modes = (signed char *)decoder->unknown_464 + (mb_x << 2);
        if (top_available) {
            if (top_mb->mb_type != I_4x4_MB)
                *(int *)cur_pred_modes = (use_top_mb) ? DC_DC_DC_DC : NOT_VALID;
        } else
            *(int *)cur_pred_modes = NOT_VALID;

        left_pred_modes = (signed char *)decoder->unknown_46c;
        if (left_available) {
            if (left_mb->mb_type != I_4x4_MB)
                *(int *)left_pred_modes = (use_left_mb) ? DC_DC_DC_DC : NOT_VALID;
        } else
            *(int *)left_pred_modes = NOT_VALID;

        top = top_y - 4;
        coefficients1 = coefficients;
        top_left = top_left_y;
        for (sub_mb_num = 0; sub_mb_num < 16; sub_mb_num++) {
            sub_blk_x = sub_mb_num & 0x3;
            sub_blk_y = sub_mb_num >> 2;
            top_pred_mode = cur_pred_modes[sub_blk_x];
            left_pred_mode = left_pred_modes[sub_blk_y];
            use_top_right_mb = (!!CHECKBIT(top_rt_mask, sub_mb_num));

            if (sub_blk_x)
                is_left_sub_block = 1;
            else
                is_left_sub_block = use_left_mb;
            if (sub_blk_y)
                is_top_sub_block = 1;

            if (sub_blk_y)
                top = dst_y - stride;
            else
                top += 4;
            top_right = top + 4;
            if (sub_blk_x) {
                left = dst_y - 1;
                sub_left_stride = stride;
            } else {
                left = left_y;
                left_y += left_stride << 2;
                sub_left_stride = left_stride;
            }
            if (sub_mb_num) {
                if (sub_blk_x)
                    top_left = top - 1;
                else
                    top_left = left - left_stride;
            }

            intra_pred = ((left_pred_mode < 0) | (top_pred_mode < 0)) ? DC : MIN(left_pred_mode, top_pred_mode);
            {
                unsigned char packed_modes = (is_top_sub_block << 1) + is_left_sub_block;
                const unsigned char *intra_err_codes = decoder->tables->intra_pred_err_code;
                unsigned char b2b0 = ((sub_mb_num & 4) >> 1) | (sub_mb_num & 1);
                unsigned char b3b1 = ((sub_mb_num & 8) >> 2) | ((sub_mb_num & 2) >> 1);

                cur_sub_block = (b3b1 << 2) + b2b0;
                if (!prev_intra4x4_pred_mode_flag[cur_sub_block]) {
                    intra_pred = rem_intra4x4_pred_mode[cur_sub_block] +
                                 (rem_intra4x4_pred_mode[cur_sub_block] >= intra_pred);
                }
                {
                    unsigned char err_code = intra_err_codes[intra_pred];

                    if ((err_code & packed_modes) ^ err_code)
                        h264bp_error(ERROR_INTRAPRED, decoder);
                }
            }
            h264bp_intra_4x4(left, sub_left_stride, top, top_left, intra_pred, is_left_sub_block, is_top_sub_block,
                             use_top_right_mb, dst_y, stride, top_right);
            if (CHECKBIT(luma_blocks, sub_mb_num))
                h264bp_idct4x4_add(coefficients1, dst_y, stride, 1, 0, 1, 1);
            coefficients1 += 16;
            dst_y += (sub_blk_x == 3) ? (stride - 3) << 2 : 4;
            cur_pred_modes[sub_blk_x] = intra_pred;
            left_pred_modes[sub_blk_y] = intra_pred;
        }
        }

    {
        unsigned char intra_chroma_pred_mode;
        unsigned char chroma_cbp = (unsigned char)(mb->coded_block_pattern >> 4);

        intra_chroma_pred_mode = CHROMA_TO_LUMA_INTRA_MODE(mb->intra_chroma_pred_mode);
        {
            unsigned char packed_modes = (top_available << 1) + left_available;
            unsigned char err_code =
                (intra_chroma_pred_mode & 1) ? intra_chroma_pred_mode : (intra_chroma_pred_mode ^ 2);

            if ((err_code & packed_modes) ^ err_code)
                h264bp_error(ERROR_INTRAPRED, decoder);
        }
        h264bp_intra_16x16_chroma(left_cb, left_chroma_stride, 8, intra_chroma_pred_mode, use_left_mb_pack, use_top_mb,
                                  dst_cb, top_cb, chroma_stride, top_left_cb);
        h264bp_intra_16x16_chroma(left_cr, left_chroma_stride, 8, intra_chroma_pred_mode, use_left_mb_pack, use_top_mb,
                                  dst_cr, top_cr, chroma_stride, top_left_cr);
        if (chroma_cbp != CBPC_ALLZERO) {
            unsigned short chroma_blocks = (chroma_cbp == CBPC_ACZERO) ? 0 : mb->chroma_blocks;

            coefficients += 256;
            h264bp_idct4x4_add(coefficients, dst_cb, chroma_stride, 2, 1, 4, chroma_blocks);
            coefficients += 64;
            chroma_blocks = chroma_blocks >> 4;
            h264bp_idct4x4_add(coefficients, dst_cr, chroma_stride, 2, 1, 4, chroma_blocks);
        }
    }
    return 0;
}
