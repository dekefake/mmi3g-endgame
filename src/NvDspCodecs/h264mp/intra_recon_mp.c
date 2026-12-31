/*
 * H.264 Main intra macroblock reconstruction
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

typedef struct {
    unsigned char unknown_0[184];
    const unsigned char *intra_pred_err_code;
} IntraTables;

typedef struct MbNeighbour {
    unsigned char mb_type;
    unsigned char unknown_1;
    unsigned char mb_fld;
} MbNeighbour;

typedef struct {
    unsigned char unknown_0[18];
    unsigned char constrained_intra_pred_flag;
} IntraPps;

typedef struct {
    unsigned char unknown_0[24];
    unsigned char mbaff_frame_flag;
} IntraSlice;

typedef struct {
    unsigned char unknown_0[12];
    IntraPps *pps;
    IntraSlice *slice;
    unsigned char unknown_14[8];
    MbNeighbour *cur_mb;
    unsigned char unknown_20[40];
    unsigned short luma_stride;
    unsigned short luma_rows;
    unsigned short chroma_stride;
    unsigned char unknown_4e[154];
    unsigned char *batch_luma;
    unsigned char *batch_cb;
    unsigned char *batch_cr;
    short *coefficients;
    unsigned char unknown_f8[32];
    const IntraTables *tables;
    unsigned char unknown_11c[156];
    unsigned num_mb_pair;
    unsigned char unknown_1bc[468];
    unsigned char *top_y;
    unsigned char *top_cb;
    unsigned char *top_cr;
    unsigned char unknown_39c[32];
    unsigned char *left_y;
    unsigned char *left_cb;
    unsigned char *left_cr;
    unsigned char top_left_y[2];
    unsigned char top_left_cb[2];
    unsigned char top_left_cr[2];
    unsigned short saved_luma_stride;
    unsigned short saved_chroma_stride;
    unsigned short batch_luma_width;
    unsigned short batch_chroma_width;
    unsigned short pad_cw;
    unsigned char unknown_3d8[380];
    signed char *cur_pred_modes;
    unsigned char unknown_558[4];
    signed char left_pred_modes[8];
} IntraDecoder;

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
#define MP_ERROR_INTRAPRED 41

typedef struct {
    unsigned char mb_type;
    unsigned char intra_chroma_pred_mode;
    unsigned char coded_block_pattern;
    unsigned char unknown_3[2];
    unsigned char topmb;
    unsigned char available;
    unsigned char unknown_7[5];
    unsigned short luma_blocks;
    unsigned short chroma_blocks;
    unsigned short mbx;
    unsigned short mby;
    unsigned char mb_field_decoding_flag;
    unsigned char unknown_15[2];
    unsigned char use_predicted_mode[16];
    unsigned char intra_4x4_pred_mode[16];
    unsigned char unknown_37[5];
    MbNeighbour *left_mb;
    MbNeighbour *top_mb;
    MbNeighbour *top_right_mb;
    unsigned char unknown_48[4];
    signed char offset;
} MainIntraMbInfo;

void h264mp_error(int code, IntraDecoder *decoder);
void h264mp_intra_4x4(unsigned char *left, int left_stride, unsigned char *top, unsigned char *top_left,
                      unsigned char mode, unsigned char left_available, unsigned char top_available,
                      unsigned char top_right_available, unsigned char *dst, unsigned stride, unsigned char *top_right);
void h264mp_intra_16x16_chroma(unsigned char *left, int left_stride, int size, unsigned char mode,
                               unsigned short left_available, unsigned char top_available, unsigned char *dst,
                               unsigned char *top, int stride, unsigned char *top_left);
void h264mp_idct4x4_add(short *coefficients, unsigned char *dst, unsigned stride, int blocks_per_row, int use_mask,
                        int count, unsigned short mask);

int h264mp_process_intra_mb(IntraDecoder *decoder, MainIntraMbInfo *restrict mb, unsigned char mb_num)
{
    unsigned char *left_y;
    unsigned char available;
    unsigned char mb_fld;
    unsigned char *top_cb;
    unsigned short use_left_mb;
    unsigned char *left_cb;
    unsigned char use_top_right_mb;
    unsigned char *top_left_cb;
    unsigned char mbaff;
    unsigned left_stride;
    MbNeighbour *top_right_mb;
    unsigned char top_available;
    unsigned char *top_cr;
    unsigned char *dst_cr;
    unsigned chroma_stride;
    MbNeighbour *cur_mb;
    unsigned char mb_type;
    unsigned char *top_left_y;
    unsigned short mb_x;
    MbNeighbour *top_mb;
    unsigned stride;
    unsigned short use_left_mb_pack;
    MbNeighbour *left_mb;
    unsigned char use_top_mb;
    unsigned pair;
    unsigned char *top_y;
    unsigned char *dst_y;
    short *coefficients;
    unsigned char left_available;
    unsigned char *dst_cb;
    unsigned short luma_blocks;
    unsigned char *left_cr;
    unsigned char *top_left_cr;
    unsigned topmb;
    unsigned left_chroma_stride;

    mb_type = mb->mb_type;
    available = mb->available;
    top_available = BOOLEAN(available & TOP_MB_AVAILABLE_MASK);
    use_top_right_mb = BOOLEAN(available & TOP_RIGHT_MB_AVAILABLE_MASK);
    left_available = BOOLEAN(available & LEFT_MB_AVAILABLE_MASK);
    use_top_mb = top_available;
    use_left_mb = left_available;
    mb_x = mb->mbx;
    luma_blocks = mb->luma_blocks;
    mbaff = decoder->slice->mbaff_frame_flag;
    topmb = mb->topmb;
    pair = mb_num >> mbaff;
    decoder->num_mb_pair = pair;
    use_left_mb_pack = (use_left_mb << 8) + use_left_mb;
    coefficients = decoder->coefficients + mb_num * 384;
    mb_fld = mb->mb_field_decoding_flag;
    cur_mb = decoder->cur_mb;
    top_mb = mb->top_mb;
    left_mb = mb->left_mb;
    top_right_mb = mb->top_right_mb;
    if (decoder->pps->constrained_intra_pred_flag) {
        unsigned char u1_left;

        u1_left = (unsigned char)use_left_mb;
        use_top_mb = use_top_mb && ((top_mb->mb_type != P_MB) && (top_mb->mb_type != B_MB));
        use_left_mb = use_left_mb && ((left_mb->mb_type != P_MB) && (left_mb->mb_type != B_MB));
        use_left_mb_pack = (use_left_mb << 8) + use_left_mb;
        if (mbaff) {
            if (mb_fld ^ left_mb->mb_fld) {
                u1_left = u1_left && (((left_mb + 1)->mb_type != P_MB) && ((left_mb + 1)->mb_type != B_MB));
                use_left_mb = use_left_mb && u1_left;
                if (mb_fld)
                    use_left_mb_pack = (u1_left << 8) + (use_left_mb_pack & 0xff);
                else
                    use_left_mb_pack = (use_left_mb << 8) + use_left_mb;
            }
        }
        use_top_right_mb = use_top_right_mb && ((top_right_mb->mb_type != P_MB) && (top_right_mb->mb_type != B_MB));
    }
    dst_y = decoder->batch_luma + (pair << 4);
    dst_cb = decoder->batch_cb + (pair << 3);
    dst_cr = decoder->batch_cr + (pair << 3);
    stride = decoder->batch_luma_width;
    left_stride = decoder->saved_luma_stride;
    chroma_stride = decoder->batch_chroma_width;
    left_chroma_stride = decoder->saved_chroma_stride;
    if (mb_num > mbaff) {
        left_stride = stride;
        left_chroma_stride = chroma_stride;
    }
    top_y = decoder->top_y + (mb_x << 4);
    top_cb = decoder->top_cb + (mb_x << 3);
    top_cr = decoder->top_cr + (mb_x << 3);
    if (mbaff) {
        if (!topmb) {
            dst_y += mb_fld ? stride : (stride << 4);
            dst_cb += mb_fld ? chroma_stride : (chroma_stride << 3);
            dst_cr += mb_fld ? chroma_stride : (chroma_stride << 3);
        }
        stride <<= mb_fld;
        chroma_stride <<= mb_fld;
        left_stride <<= mb_fld;
        left_chroma_stride <<= mb_fld;
        if (mb_fld != topmb) {
            top_y += decoder->luma_stride;
            top_cb += decoder->chroma_stride;
            top_cr += decoder->chroma_stride;
        }
    }
    if (pair == 0) {
        left_y = decoder->left_y;
        left_cb = decoder->left_cb;
        left_cr = decoder->left_cr;
        if (mbaff && !topmb) {
            left_y += mb_fld ? (left_stride >> 1) : (left_stride << 4);
            left_cb += mb_fld ? (left_chroma_stride >> 1) : (left_chroma_stride << 3);
            left_cr += mb_fld ? (left_chroma_stride >> 1) : (left_chroma_stride << 3);
        }
    } else {
        left_y = dst_y - 1;
        left_cb = dst_cb - 1;
        left_cr = dst_cr - 1;
    }
    if (pair == 0) {
        unsigned char idx;

        idx = mbaff ? (unsigned char)(mb_fld ^ topmb) : 0;
        top_left_y = &decoder->top_left_y[idx];
        top_left_cb = &decoder->top_left_cb[idx];
        top_left_cr = &decoder->top_left_cr[idx];
    } else {
        top_left_y = top_y - 1;
        top_left_cb = top_cb - 1;
        top_left_cr = top_cr - 1;
    }
    if (mbaff && !(topmb || mb_fld)) {
        top_y = dst_y - stride;
        top_cb = dst_cb - chroma_stride;
        top_left_y = left_y - left_stride;
        top_left_cb = left_cb - left_chroma_stride;
        top_left_cr = left_cr - left_chroma_stride;
        top_cr = dst_cr - chroma_stride;
    }
    if (mb_type != I_4x4_MB) {
        unsigned char intrapred_mode;

        intrapred_mode = MB_TYPE_TO_INTRA_16x16_MODE(mb_type);
        {
            unsigned char packed_modes;
            unsigned char err_code;

            packed_modes = (top_available << 1) + left_available;
            err_code = (intrapred_mode & 1) ? intrapred_mode : (intrapred_mode ^ 2);
            if ((err_code & packed_modes) ^ err_code)
                h264mp_error(MP_ERROR_INTRAPRED, decoder);
        }
        h264mp_intra_16x16_chroma(left_y, left_stride, 16, intrapred_mode, use_left_mb, use_top_mb, dst_y, top_y,
                                  stride, top_left_y);
        h264mp_idct4x4_add(coefficients, dst_y, stride, 4, 1, 16, luma_blocks);
    } else {
        unsigned char is_left_sub_block;
        unsigned char is_top_sub_block;
        signed char top_pred_mode;
        signed char left_pred_mode;
        unsigned char *top;
        unsigned char *left;
        unsigned char *top_left;
        unsigned char *top_right;
        unsigned char sub_blk_x;
        unsigned char sub_blk_y;
        unsigned char sub_mb_num;
        signed char *cur_pred_modes;
        signed char *left_pred_modes;
        signed char *top_pred_modes;
        signed char intra_pred;
        unsigned char *prev_intra4x4_pred_mode_flag;
        unsigned char *rem_intra4x4_pred_mode;
        unsigned char cur_sub_block;
        unsigned short top_rt_mask;
        short *coefficients1;
        unsigned short sub_left_stride;
        unsigned char not_first_pair;

        is_top_sub_block = use_top_mb;
        prev_intra4x4_pred_mode_flag = mb->use_predicted_mode;
        rem_intra4x4_pred_mode = mb->intra_4x4_pred_mode;
        top_rt_mask = (use_top_right_mb << 3) | 0x5750;
        if (use_top_mb)
            top_rt_mask |= 0x7;
        cur_pred_modes = decoder->cur_pred_modes + (mb_x << 2);
        top_pred_modes = cur_pred_modes;
        if (mbaff) {
            cur_pred_modes += (mb_x << 2);
            top_pred_modes = mb->offset + cur_pred_modes;
            cur_pred_modes += topmb ? 0 : 4;
        }
        if (top_available) {
            if (top_mb->mb_type == I_4x4_MB)
                *(int *)cur_pred_modes = *(int *)top_pred_modes;
            else
                *(int *)cur_pred_modes = (use_top_mb) ? DC_DC_DC_DC : NOT_VALID;
        } else
            *(int *)cur_pred_modes = NOT_VALID;
        left_pred_modes = decoder->left_pred_modes;
        top = top_y - 4;
        if (!mbaff) {
            if (left_available) {
                if (left_mb->mb_type != I_4x4_MB)
                    *(int *)left_pred_modes = (use_left_mb_pack) ? DC_DC_DC_DC : NOT_VALID;
            } else {
                *(int *)left_pred_modes = NOT_VALID;
            }
        } else {
            unsigned char cur_mb_fld;
            unsigned char left_mb_fld;

            cur_mb_fld = mb->mb_field_decoding_flag;
            left_mb_fld = left_mb->mb_fld;
            if (cur_mb_fld ^ left_mb_fld) {
                if (topmb | ((topmb == 0) && ((cur_mb - 1)->mb_type != I_4x4_MB))) {
                    if (left_available) {
                        if (left_mb->mb_type != I_4x4_MB) {
                            if (CHECKBIT(use_left_mb_pack, 0) == 0)
                                *(int *)left_pred_modes = NOT_VALID;
                            else
                                *(int *)left_pred_modes = DC_DC_DC_DC;
                        }
                    } else
                        *(int *)left_pred_modes = NOT_VALID;
                    if (cur_mb_fld) {
                        if (left_available) {
                            if ((left_mb + 1)->mb_type != I_4x4_MB) {
                                if (use_left_mb_pack >> 8)
                                    *(int *)(left_pred_modes + 4) = DC_DC_DC_DC;
                                else
                                    *(int *)(left_pred_modes + 4) = NOT_VALID;
                            }
                        } else
                            *(int *)(left_pred_modes + 4) = NOT_VALID;
                        left_pred_modes[1] = left_pred_modes[2];
                        left_pred_modes[2] = left_pred_modes[4];
                        left_pred_modes[3] = left_pred_modes[6];
                        *(int *)(left_pred_modes + 4) = *(int *)left_pred_modes;
                    } else {
                        left_pred_modes[7] = left_pred_modes[3];
                        left_pred_modes[6] = left_pred_modes[3];
                        left_pred_modes[5] = left_pred_modes[2];
                        left_pred_modes[4] = left_pred_modes[2];
                        left_pred_modes[3] = left_pred_modes[1];
                        left_pred_modes[2] = left_pred_modes[1];
                        left_pred_modes[1] = left_pred_modes[0];
                    }
                }
                left_pred_modes += topmb ? 0 : 4;
            } else {
                left_pred_modes += topmb ? 0 : 4;
                if (left_available) {
                    if (left_mb->mb_type != I_4x4_MB)
                        *(int *)left_pred_modes = (use_left_mb_pack) ? DC_DC_DC_DC : NOT_VALID;
                } else
                    *(int *)left_pred_modes = NOT_VALID;
            }
        }
        not_first_pair = BOOLEAN(pair);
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
                is_left_sub_block = (sub_blk_y < 2) ? (CHECKBIT(use_left_mb_pack, 0)) : (use_left_mb_pack >> 8);
            if (sub_blk_y)
                is_top_sub_block = 1;
            if (sub_blk_y)
                top = dst_y - stride;
            else
                top += 4;
            top_right = top + 4;
            if (not_first_pair || sub_blk_x) {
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
                unsigned char packed_modes;
                unsigned char b3b1;
                const unsigned char *intra_err_codes;
                unsigned char b2b0;

                packed_modes = (is_top_sub_block << 1) + is_left_sub_block;
                b3b1 = ((sub_mb_num & 8) >> 2) | ((sub_mb_num & 2) >> 1);
                intra_err_codes = decoder->tables->intra_pred_err_code;
                b2b0 = ((sub_mb_num & 4) >> 1) | (sub_mb_num & 1);
                cur_sub_block = (b3b1 << 2) + b2b0;
                if (!prev_intra4x4_pred_mode_flag[cur_sub_block]) {
                    intra_pred = rem_intra4x4_pred_mode[cur_sub_block] +
                                 (rem_intra4x4_pred_mode[cur_sub_block] >= intra_pred);
                }
                {
                    unsigned char err_code;

                    err_code = intra_err_codes[intra_pred];
                    if ((err_code & packed_modes) ^ err_code)
                        h264mp_error(MP_ERROR_INTRAPRED, decoder);
                }
            }
            h264mp_intra_4x4(left, sub_left_stride, top, top_left, intra_pred, is_left_sub_block, is_top_sub_block,
                             use_top_right_mb, dst_y, stride, top_right);
            if (CHECKBIT(luma_blocks, sub_mb_num))
                h264mp_idct4x4_add(coefficients1, dst_y, stride, 1, 0, 1, 1);
            coefficients1 += 16;
            dst_y += (sub_blk_x == 3) ? (stride - 3) << 2 : 4;
            cur_pred_modes[sub_blk_x] = intra_pred;
            left_pred_modes[sub_blk_y] = intra_pred;
        }
    }
    {
        unsigned char intra_chroma_pred_mode;
        unsigned char chroma_cbp;

        chroma_cbp = (unsigned char)(mb->coded_block_pattern >> 4);
        intra_chroma_pred_mode = CHROMA_TO_LUMA_INTRA_MODE(mb->intra_chroma_pred_mode);
        {
            unsigned char packed_modes;
            unsigned char err_code;

            packed_modes = (top_available << 1) + left_available;
            err_code = (intra_chroma_pred_mode & 1) ? intra_chroma_pred_mode : (intra_chroma_pred_mode ^ 2);
            if ((err_code & packed_modes) ^ err_code)
                h264mp_error(MP_ERROR_INTRAPRED, decoder);
        }
        h264mp_intra_16x16_chroma(left_cb, left_chroma_stride, 8, intra_chroma_pred_mode, use_left_mb_pack,
                                  use_top_mb, dst_cb, top_cb, chroma_stride, top_left_cb);
        h264mp_intra_16x16_chroma(left_cr, left_chroma_stride, 8, intra_chroma_pred_mode, use_left_mb_pack,
                                  use_top_mb, dst_cr, top_cr, chroma_stride, top_left_cr);
        if (chroma_cbp != CBPC_ALLZERO) {
            unsigned short chroma_blocks;

            chroma_blocks = (chroma_cbp == CBPC_ACZERO) ? 0 : mb->chroma_blocks;
            coefficients += 256;
            h264mp_idct4x4_add(coefficients, dst_cb, chroma_stride, 2, 1, 4, chroma_blocks);
            coefficients += 64;
            h264mp_idct4x4_add(coefficients, dst_cr, chroma_stride, 2, 1, 4, chroma_blocks >> 4);
        }
    }
    return 0;
}
