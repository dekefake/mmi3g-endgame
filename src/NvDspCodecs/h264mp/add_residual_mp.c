/*
 * H.264 Main macroblock residual
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_process_pslice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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
    unsigned char unknown_0[24];
    unsigned char mbaff_frame_flag;
} ResidualSlice;

typedef struct {
    unsigned char unknown_0[2];
    unsigned char cbp;
    unsigned char unknown_3[2];
    unsigned char topmb;
    unsigned char unknown_6[6];
    unsigned short luma_csbp;
    unsigned short chroma_csbp;
    unsigned char unknown_10[4];
    unsigned char mb_field_decoding_flag;
} ResidualMbInfo;

typedef struct {
    unsigned char unknown_0[16];
    ResidualSlice *slice;
    unsigned char unknown_14[212];
    unsigned char *batch_luma;
    unsigned char *batch_cb;
    unsigned char *batch_cr;
    short *coefficients;
    unsigned char unknown_f8[192];
    unsigned num_pmbair;
    unsigned char unknown_1bc[534];
    unsigned short batch_luma_width;
    unsigned short batch_chroma_width;
} ResidualDecoder;

void h264mp_idct4x4_add(short *coeff, unsigned char *dst, int stride, int count, int is_chroma, int step, unsigned short csbp);

int h264mp_add_residual(ResidualDecoder *restrict decoder, ResidualMbInfo *mb_info, unsigned char mb_idx)
{
    short *coeff;
    unsigned char *batch_luma;
    unsigned chroma_stride;
    unsigned char *cr;
    unsigned char *y;
    unsigned luma_stride;
    unsigned col;
    unsigned char bot;
    unsigned char *cb;
    unsigned char mbaff;

    batch_luma = decoder->batch_luma;
    mbaff = decoder->slice->mbaff_frame_flag;
    coeff = decoder->coefficients;
    coeff += mb_idx * 384;
    bot = 1 - mb_info->topmb;
    col = mb_idx >> mbaff;
    decoder->num_pmbair = col;
    y = &batch_luma[col << 4];
    luma_stride = decoder->batch_luma_width;
    cb = &decoder->batch_cb[col << 3];
    chroma_stride = decoder->batch_chroma_width;
    cr = &decoder->batch_cr[col << 3];

    if (mbaff) {
        unsigned char field = mb_info->mb_field_decoding_flag;

        if (bot) {
            if (field) {
                y += luma_stride;
                cb += chroma_stride;
                cr += chroma_stride;
            } else {
                y = batch_luma + ((col + luma_stride) << 4);
                cb = decoder->batch_cb + ((col + chroma_stride) << 3);
                cr = decoder->batch_cr + ((col + chroma_stride) << 3);
            }
        }
        luma_stride <<= field;
        chroma_stride <<= field;
    }
    if (mb_info->cbp & 15)
        h264mp_idct4x4_add(coeff, y, luma_stride, 4, 0, 16, mb_info->luma_csbp);
    if ((unsigned char)(mb_info->cbp >> 4)) {
        coeff += 256;
        h264mp_idct4x4_add(coeff, cb, chroma_stride, 2, 1, 4, mb_info->chroma_csbp);
        coeff += 64;
        h264mp_idct4x4_add(coeff, cr, chroma_stride, 2, 1, 4, mb_info->chroma_csbp >> 4);
    }
    return 0;
}
