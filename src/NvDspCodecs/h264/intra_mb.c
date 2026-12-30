/*
 * H.264 intra macroblock parsing
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_parse_islice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#define COEFFICIENTS_PER_MB 384
#define READ_LOCAL_UE() h264bp_read_exp_golomb(bits, 0, &position, EXP_GOLOMB_UE, position, data)
#define READ_LOCAL_SE() h264bp_read_exp_golomb(bits, 0, &position, EXP_GOLOMB_SE, position, data)

void *memset(void *data, int value, unsigned size);
void h264bp_luma_dc_dequant(short *coefficients, int scale);
void h264bp_cavlc_residual(H264Decoder *decoder, MacroblockInfo *mb, int index, int start);
void fn_8098e58c(short *coefficients, int parameters, const void *scale, Bitstream *bits, int context, int *unknown);


int h264bp_decode_intra_mb(H264Decoder *decoder, MacroblockInfo *mb, int index, int mb_type)
{
    const unsigned char *cbp_table = decoder->tables->cbp[0];
    const unsigned char *cbp_16x16 = decoder->tables->cbp[1];
    unsigned char above_available = decoder->neighbours >> 2 & 1;
    unsigned char left_available = decoder->neighbours & 1;
    Bitstream *bits = decoder->bits;
    short *coefficients = decoder->coefficients + index * COEFFICIENTS_PER_MB;
    unsigned position;
    int number;
    signed char qp_delta;
    unsigned char cbp;
    int start;
    unsigned *data = bits->data;

    if (mb_type == 0) {
        number = index;
        decoder->mb_types->mb_type = 0;
        h264bp_cavlc_intra_4x4_modes(decoder, mb->use_predicted_mode, mb->intra_4x4_pred_mode);
        position = bits->position;
        mb->intra_chroma_pred_mode = READ_LOCAL_UE();
        if (mb->intra_chroma_pred_mode >= 4)
            h264bp_error(37, decoder);
        cbp = READ_LOCAL_UE();
        if (cbp >= 48)
            h264bp_error(34, decoder);
        cbp = cbp_table[cbp * 2];
        mb->coded_block_pattern = cbp;
        start = 0;
        if (cbp) {
            qp_delta = READ_LOCAL_SE();
            if (qp_delta)
                h264bp_update_qp(decoder, qp_delta);
        }
    } else {
        number = index;
        decoder->mb_types->mb_type = 1;
        position = bits->position;
        mb->intra_chroma_pred_mode = READ_LOCAL_UE();
        if (mb->intra_chroma_pred_mode >= 4)
            h264bp_error(37, decoder);
        mb->coded_block_pattern = cbp_16x16[(mb_type - 1) >> 2];
        qp_delta = READ_LOCAL_SE();
        if (qp_delta)
            h264bp_update_qp(decoder, qp_delta);
        {
            unsigned char scale;
            unsigned char *above_count;
            unsigned char context;
            unsigned char blocks;
            int shift;

            scale = *(unsigned char *)decoder->luma_scale;
            decoder->left_luma_counts = decoder->saved_left_luma_counts[0];
            above_count = (unsigned char *)(decoder->above_luma_counts + mb->position.x);
            context = 0;
            blocks = 0;
            if (left_available) {
                context = *(unsigned char *)&decoder->left_luma_counts;
                blocks = 1;
            }
            if (above_available) {
                context += *above_count;
                blocks++;
            }
            context += blocks >= 2;
            context >>= blocks >> 1;
            shift = decoder->qp_div_6;
            fn_8098e58c(coefficients, shift + 0x11000, decoder->luma_scale, bits, context, &decoder->unknown_9c);
            h264bp_luma_dc_dequant(coefficients, scale << shift);
        }
        start = 1;
    }
    mb->qp = decoder->qp;
    if (!mb->coded_block_pattern) {
        unsigned short x = mb->position.x;
        int *above = decoder->above_luma_counts;

        decoder->saved_above_luma_counts[x] = above[x];
        decoder->left_luma_counts = 0;
        decoder->left_chroma_counts = 0;
        memset(decoder->luma_counts + x * 4, 0, 16);
        memset(above + x, 0, 4);
        decoder->chroma_counts[0] = 0;
        mb->luma_blocks = 0;
        mb->chroma_blocks = 0;
    } else {
        h264bp_cavlc_residual(decoder, mb, number, start);
    }
    decoder->saved_left_luma_counts[0] = decoder->left_luma_counts;
    decoder->saved_left_chroma_counts[0] = decoder->left_chroma_counts;
    decoder->above_chroma_counts[mb->position.x] = decoder->chroma_counts[0];
    return 0;
}
