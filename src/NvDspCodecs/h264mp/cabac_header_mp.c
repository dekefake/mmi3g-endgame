/*
 * H.264 CABAC macroblock header
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_parse_mb_header.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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
#include "h264mp_types.h"

#define MP_ABS(x) ((x) > 0 ? (x) : -(x))
#define MP_CLIP(x) ((x) < 0 ? 0 : ((x) >= 128 ? 127 : (x)))

unsigned h264mp_cabac_sub_mb_type(const unsigned char is_b_slice, CabacEngine *cabac, Bitstream *bits, CabacContext *ctx)
{
    signed char sub_mb_type, bin;

    bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, 0, 4, ctx, bits, cabac);
    if (is_b_slice ^ bin)
        return 0;
    if (!is_b_slice) {
        sub_mb_type = 1;
        bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, 1, 4, ctx, bits, cabac);
        if (bin == 1) {
            bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, 2, 4, ctx, bits, cabac);
            sub_mb_type = 2 + (!bin);
        }
        return sub_mb_type;
    } else {
        unsigned ctx_incs[2] = { 0x03, 0x33 };
        signed char shifts[2] = { 4, 12 };

        bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, 1, 4, ctx, bits, cabac);
        if (bin) {
            bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, 2, 4, ctx, bits, cabac);
            if (bin) {
                sub_mb_type = 7;
                bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, 3, 4, ctx, bits, cabac);
                sub_mb_type += bin << 2;
                bin = !bin;
                bin = (unsigned char)h264mp_cabac_decode_bins(bin + 1, bin + 1, ctx_incs[bin], shifts[bin], ctx, bits, cabac);
                return sub_mb_type + bin;
            } else {
                bin = (unsigned char)h264mp_cabac_decode_bins(2, 2, 0x33, 12, ctx, bits, cabac);
                return 3 + bin;
            }
        } else {
            bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, 3, 4, ctx, bits, cabac);
            return 1 + bin;
        }
    }
}

void h264mp_cabac_ref_idx(const unsigned char num_part, const unsigned char b2, const unsigned char max_ref_minus1,
                          const unsigned char mb_mode, signed char *ref_idx, signed char *const left_ctx,
                          signed char *const top_ctx, CabacEngine *const cabac, Bitstream *const bits,
                          CabacContext *const ctx)
{
    unsigned char a, b;
    unsigned ctx_inc;
    unsigned char blk_no, i, idx_lft, idx_top;
    signed char val;

    for (blk_no = 0, i = 0; i < num_part; i++, ref_idx++) {
        idx_lft = ((blk_no & 2) >> 1) + b2;
        idx_top = (blk_no & 1) + b2;
        val = *ref_idx;
        if (val > 0) {
            a = left_ctx[idx_lft] > 0;
            b = top_ctx[idx_top] > 0;
            ctx_inc = a + (b << 1);
            ctx_inc = ctx_inc | 0x540;
            val = (signed char)h264mp_cabac_decode_bins(32, 3, ctx_inc, 1, ctx, bits, cabac);
            if (val > max_ref_minus1 || val < 0)
                h264mp_error(MP_ERROR_REF_IDX_COUNT, ((MainCabacEnv *)cabac)->decoder);
            *ref_idx = val;
        }
        left_ctx[idx_lft] = val;
        top_ctx[idx_top] = val;
        blk_no = blk_no + 1 + (mb_mode & 1);
    }
    if (num_part != 4) {
        left_ctx[(!(mb_mode & 1)) + b2] = left_ctx[b2];
        top_ctx[(!(mb_mode & 2)) + b2] = top_ctx[b2];
    }
}

short h264mp_cabac_mvd_component(Bitstream *bits, CabacEngine *cabac, CabacContext *ctx, unsigned short abs_left, unsigned short abs_top)
{
    signed char k;
    short suf;
    short mvd;
    unsigned short abs_mvd = abs_top + abs_left;
    unsigned ctx_inc = 1;
    unsigned prefix;

    if (abs_mvd < 3)
        ctx_inc = 0;
    else if (abs_mvd > 32)
        ctx_inc = 2;
    ctx_inc |= 0x65430;
    prefix = h264mp_cabac_decode_bins(9, 5, ctx_inc, 1, ctx, bits, cabac);
    mvd = prefix;
    if (mvd == 9) {
        k = h264mp_cabac_bypass(cabac, 1, bits->data, 32, bits->position, &bits->position);
        suf = (1 << k) - 1;
        k = k + 3;
        suf = suf << 3;
        mvd += suf;
        suf = h264mp_cabac_bypass(cabac, 4, bits->data, k, bits->position, &bits->position);
        mvd += suf;
    }
    if (!mvd)
        return mvd;
    else {
        if ((unsigned char)h264mp_cabac_bypass(cabac, 4, bits->data, 1, bits->position, &bits->position))
            mvd = -mvd;
    }
    return mvd;
}

void h264mp_cabac_mvd(unsigned char sub_mb, unsigned char b2, unsigned char part_wd, unsigned char part_ht,
                      unsigned char dec_mvd, H264Decoder *decoder, short *mv)
{
    unsigned char abs_mvd_x = 0, abs_mvd_y = 0;
    unsigned char sub_mb_x = sub_mb & 3;
    unsigned char sub_mb_y = sub_mb >> 2;
    unsigned char *top_mv_ctx = &decoder->curr_mb->mv[sub_mb_x][b2];
    unsigned char *left_mv_ctx = &decoder->left_mv_ctx[sub_mb_y][b2];
    short *pmv = &mv[b2];

    if (dec_mvd) {
        short mv_x, mv_y;

        {
            CabacEngine *cabac = &decoder->cabac;
            Bitstream *bits = decoder->bits;
            unsigned short left_x, top_x, left_y, top_y;

            top_x = top_mv_ctx[0];
            top_y = top_mv_ctx[1];
            left_x = left_mv_ctx[0];
            left_y = left_mv_ctx[1];
            mv_x = h264mp_cabac_mvd_component(bits, cabac, decoder->ctx_mvd_x, left_x, top_x);
            mv_y = h264mp_cabac_mvd_component(bits, cabac, decoder->ctx_mvd_y, left_y, top_y);
        }
        abs_mvd_x = MP_CLIP(MP_ABS(mv_x));
        abs_mvd_y = MP_CLIP(MP_ABS(mv_y));
        pmv[0] = mv_x;
        pmv[1] = mv_y;
    }
    {
        unsigned short *top = (unsigned short *)top_mv_ctx;
        unsigned short *left = (unsigned short *)left_mv_ctx;
        unsigned short packed = (unsigned short)((abs_mvd_y << 8) | abs_mvd_x);
        unsigned char wd = part_wd, ht = part_ht;

        wd--;
        *top = packed;
        top += 2;
        if (wd) {
            wd--;
            *top = packed;
            top += 2;
        }
        if (wd) {
            *top = packed;
            top += 2;
            *top = packed;
        }
        ht--;
        *left = packed;
        left += 2;
        if (ht) {
            ht--;
            *left = packed;
            left += 2;
        }
        if (ht) {
            *left = packed;
            left += 2;
            *left = packed;
        }
    }
}

signed char h264mp_cabac_mb_qp_delta(H264Decoder *decoder)
{
    CabacEngine *cabac = &decoder->cabac;
    Bitstream *bits = decoder->bits;
    unsigned char code_num;
    CabacContext *ctx = decoder->ctx_mb_qp_delta;
    unsigned ctx_inc;
    signed char qp_delta;

    ctx_inc = !!decoder->prev_mb_qp_delta;
    ctx_inc = ctx_inc | 0x320;
    code_num = h264mp_cabac_decode_bins(32, 3, ctx_inc, 1, ctx, bits, cabac);
    if (code_num == 32) {
        unsigned char extra = h264mp_cabac_decode_bins(21, 1, 3, 1, ctx, bits, cabac);
        code_num = code_num + extra;
    }
    qp_delta = (code_num + 1) >> 1;
    if (!(code_num & 1))
        qp_delta = -qp_delta;
    if (qp_delta < -26 || qp_delta > 25)
        h264mp_error(MP_ERROR_QP_RANGE, decoder);
    decoder->prev_mb_qp_delta = qp_delta;
    return qp_delta;
}

unsigned h264mp_cabac_mb_type(H264Decoder *decoder)
{
    const unsigned char slice_type = decoder->slice->slice_type;
    CabacEngine *cabac = &decoder->cabac;
    Bitstream *bits = decoder->bits;
    CabacMbInfo *left = decoder->left_mb;
    CabacMbInfo *top = decoder->top_mb;
    signed char ctx_inc_c;
    CabacContext *ctx = decoder->ctx_mb_type;
    signed char mb_type, bin;
    unsigned ctx_inc;

    ctx_inc_c = 0;
    if (slice_type == 4) {
        if (left != decoder->default_mb)
            ctx_inc_c += (left->mb_type != 8) ? 1 : 0;
        if (top != decoder->default_mb)
            ctx_inc_c += (top->mb_type != 8) ? 1 : 0;
        ctx_inc = ctx_inc_c;
        bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
        if (bin == 0)
            mb_type = 0;
        else
            mb_type = 1 + h264mp_cabac_intra_mb_type(0, decoder);
    } else if (slice_type == 0) {
        ctx_inc = 0;
        bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
        if (!bin) {
            ctx_inc = 1;
            bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
            ctx_inc = bin + 2;
            mb_type = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
            mb_type = (bin << 1) + mb_type;
            if (mb_type)
                mb_type = 4 - mb_type;
        } else {
            mb_type = 5 + h264mp_cabac_intra_mb_type(1, decoder);
        }
    } else if (slice_type == 1) {
        signed char a = 0, b = 0;

        mb_type = 0;
        if (left != decoder->default_mb)
            a = (left->mb_type & 7) != 4;
        if (top != decoder->default_mb)
            b = (top->mb_type & 7) != 4;
        ctx_inc = a + b;
        bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
        if (bin) {
            ctx_inc = 3;
            bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
            if (!bin) {
                ctx_inc = 5;
                bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
                mb_type = bin + 1;
            } else {
                mb_type = 3;
                ctx_inc = 4;
                bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
                if (bin) {
                    mb_type += 8;
                    ctx_inc = 5;
                    bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
                    if (!bin) {
                        mb_type++;
                        ctx_inc = 0x555;
                        bin = (unsigned char)h264mp_cabac_decode_bins(3, 3, ctx_inc, 12, ctx, bits, cabac);
                        mb_type += bin;
                    } else {
                        ctx_inc = 5;
                        bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
                        if (bin) {
                            bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
                            mb_type += bin ? 11 : 0;
                        } else {
                            mb_type = 20;
                            bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
                            if (!bin) {
                                bin = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
                                mb_type += bin;
                            } else {
                                mb_type = 23 + h264mp_cabac_intra_mb_type(1, decoder);
                            }
                        }
                    }
                } else {
                    ctx_inc = 0x555;
                    bin = (unsigned char)h264mp_cabac_decode_bins(3, 3, ctx_inc, 12, ctx, bits, cabac);
                    mb_type += bin;
                }
            }
        }
    }
    return mb_type;
}

signed char h264mp_cabac_coded_block_pattern(H264Decoder *decoder)
{
    unsigned ctx_inc;
    CabacEngine *cabac = &decoder->cabac;
    Bitstream *bits = decoder->bits;
    CabacMbInfo *left = decoder->left_mb;
    CabacMbInfo *top = decoder->top_mb;
    CabacContext *ctx_luma = decoder->ctx_cbp_luma;
    signed char cbp;

    ctx_inc = (!((top->cbp >> 2) & 1)) << 1;
    ctx_inc += !((left->cbp >> 1) & 1);
    cbp = h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx_luma, bits, cabac);

    ctx_inc = (!((top->cbp >> 3) & 1)) << 1;
    ctx_inc += !(cbp & 1);
    cbp |= h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx_luma, bits, cabac) << 1;

    ctx_inc = (!(cbp & 1)) << 1;
    ctx_inc += !((left->cbp >> 3) & 1);
    cbp |= h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx_luma, bits, cabac) << 2;

    ctx_inc = (!((cbp >> 1) & 1)) << 1;
    ctx_inc += !((cbp >> 2) & 1);
    cbp |= h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx_luma, bits, cabac) << 3;

    {
        signed char a, b, c, d;
        CabacContext *ctx_chroma = decoder->ctx_cbp_chroma;

        a = (top->cbp > 15) ? 2 : 0;
        c = (top->cbp > 31) ? 2 : 0;
        b = (left->cbp > 15) ? 1 : 0;
        d = (left->cbp > 31) ? 1 : 0;
        ctx_inc = a + b;
        ctx_inc = ctx_inc | ((4 + c + d) << 4);
        a = h264mp_cabac_decode_bins(2, 2, ctx_inc, 2, ctx_chroma, bits, cabac);
        cbp = cbp | (a << 4);
    }
    return cbp;
}
