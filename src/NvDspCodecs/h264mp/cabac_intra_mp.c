/*
 * H.264 CABAC intra modes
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

int h264mp_cabac_intra_4x4_modes(H264Decoder *decoder, unsigned char *prev_flag, signed char *rem_mode)
{
    Bitstream *bits = decoder->bits;
    CabacEngine *cabac = &decoder->cabac;
    CabacContext *ctx_prev = decoder->ctx_prev_intra4x4;
    CabacContext *ctx_rem = decoder->ctx_rem_intra4x4;
    int i = 0;

    do {
        unsigned flag = h264mp_cabac_decode_bins(1, 1, 0, 4, ctx_prev, bits, cabac);
        signed char mode;

        *prev_flag++ = flag;
        mode = -1;
        if (!(unsigned char)flag)
            mode = h264mp_cabac_decode_bins(3, 3, 0, 4, ctx_rem, bits, cabac);
        *rem_mode++ = mode;
        i++;
    } while (i < 16);
    return 0;
}

unsigned char h264mp_cabac_intra_mb_type(unsigned char is_inter, H264Decoder *decoder)
{
    CabacEngine *cabac = &decoder->cabac;
    Bitstream *bits = decoder->bits;
    CabacMbInfo *left = decoder->left_mb;
    CabacMbInfo *top = decoder->top_mb;
    CabacContext *ctx = decoder->ctx_mb_type;
    signed char mb_type, bin;
    unsigned ctx_inc;

    ctx_inc = 0;
    if (!is_inter) {
        if (left != decoder->default_mb)
            ctx_inc += (left->mb_type != 0) ? 1 : 0;
        if (top != decoder->default_mb)
            ctx_inc += (top->mb_type != 0) ? 1 : 0;
    } else {
        ctx = ctx + 3 + (decoder->is_b_slice << 1);
    }
    mb_type = (unsigned char)h264mp_cabac_decode_bins(1, 1, ctx_inc, 4, ctx, bits, cabac);
    if (mb_type) {
        bin = h264mp_cabac_terminate(cabac, bits);
        if (bin == 0) {
            ctx_inc = is_inter ? 0x021 : 0x043;
            bin = h264mp_cabac_decode_bins(2, 2, ctx_inc, 12, ctx, bits, cabac);
            if (bin & 1)
                mb_type += 4;
            if (bin & 2)
                mb_type += 12;
            if (bin & 1) {
                ctx_inc = is_inter ? 0x0332 : 0x0765;
                bin = (unsigned char)h264mp_cabac_decode_bins(3, 3, ctx_inc, 12, ctx, bits, cabac);
            } else {
                ctx_inc = is_inter ? 0x033 : 0x076;
                bin = (unsigned char)h264mp_cabac_decode_bins(2, 2, ctx_inc, 12, ctx, bits, cabac);
            }
            mb_type += bin;
        } else {
            mb_type = 25;
        }
    }
    return mb_type;
}

signed char h264mp_cabac_intra_chroma_mode(H264Decoder *decoder)
{
    CabacMbInfo *left = decoder->left_mb;
    CabacMbInfo *top = decoder->top_mb;
    unsigned ctx_inc = (left->intra_chroma_pred_mode != 0) + (top->intra_chroma_pred_mode != 0);

    return h264mp_cabac_decode_bins(3, 2, ctx_inc | 0x30, 2, decoder->ctx_intra_chroma, decoder->bits, &decoder->cabac);
}
