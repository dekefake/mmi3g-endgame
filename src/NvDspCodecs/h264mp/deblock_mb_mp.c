/*
 * H.264 Main Profile macroblock deblocking
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_deblocking.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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
    unsigned char type;
    unsigned char qp;
    unsigned char unknown_2;
    signed char alpha_offset;
    signed char beta_offset;
    unsigned char unknown_5[3];
    unsigned bs_table[10];
} DeblockMb;

typedef struct {
    unsigned char unknown_0[36];
    unsigned char *qp_chroma;
    unsigned char *alpha;
    unsigned char *qp_clip;
    unsigned char *beta;
    unsigned char *tc0;
} DeblockTables;

typedef struct {
    unsigned char unknown_0[116];
    unsigned char *deblock_y;
    unsigned char *deblock_cb;
    unsigned char *deblock_cr;
} DeblockDecoder;

void h264mp_deblock_edge_v(DeblockDecoder *dec, int chroma_qp_offset, DeblockTables *tables, DeblockMb *mb,
                           unsigned short luma_stride, unsigned short chroma_stride, DeblockMb *left,
                           unsigned *strength, int shift);
void h264mp_deblock_edge_h(DeblockDecoder *dec, int chroma_qp_offset, DeblockTables *tables, DeblockMb *mb,
                           unsigned short luma_stride, unsigned short chroma_stride, DeblockMb *top,
                           unsigned strength);
void h264mp_deblock_luma_v(unsigned char *pixels, int stride, int alpha, int beta, unsigned strength, int index_a,
                           unsigned char *tc0, int count);
void h264mp_deblock_chroma_v(unsigned char *cb, unsigned char *cr, int stride, int alpha, int beta, unsigned strength,
                             int index_a, unsigned char *tc0, int count);
void h264mp_deblock_luma_h(unsigned char *q0, unsigned char *p0, int stride, int alpha, int beta, unsigned strength,
                           int index_a, unsigned char *tc0);
void h264mp_deblock_chroma_h(unsigned char *cb_q0, unsigned char *cb_p1, unsigned char *cr_q0, unsigned char *cr_p1,
                             int stride, int alpha, int beta, unsigned strength, int index_a, unsigned char *tc0);

void h264mp_deblock_mb(DeblockDecoder *restrict dec, int chroma_qp_offset, DeblockTables *tables, DeblockMb *mb,
                       unsigned short luma_stride, unsigned short chroma_stride, DeblockMb *restrict top,
                       DeblockMb *left, unsigned char shift, unsigned char double_top)
{
    int qp_c;
    int alpha_c;
    unsigned *strength;
    int index_a;
    int index_c;
    unsigned char *qp_chroma;
    int alpha;
    int beta;
    unsigned char *alpha_table;
    unsigned char *qp_clip;
    unsigned char beta_c;
    unsigned char *beta_table;
    signed char a_off;
    unsigned char mb_qp;
    signed char i;
    unsigned char qp;
    signed char b_off;
    unsigned s;
    int offset;

    qp_chroma = tables->qp_chroma;
    alpha_table = tables->alpha;
    chroma_stride <<= shift;
    beta_table = tables->beta;
    qp_clip = tables->qp_clip;
    luma_stride <<= shift;
    strength = mb->bs_table;

    if (left)
        h264mp_deblock_edge_v(dec, chroma_qp_offset, tables, mb, luma_stride, chroma_stride, left, strength, shift);

    mb_qp = mb->qp;
    a_off = mb->alpha_offset;
    b_off = mb->beta_offset;
    index_a = qp_clip[(signed char)(a_off + mb_qp) + 11];
    alpha = alpha_table[index_a];
    beta = beta_table[qp_clip[(signed char)(mb_qp + b_off) + 11]];
    qp = chroma_qp_offset + mb_qp < 0 ? 0 : chroma_qp_offset + mb_qp > 51 ? 51 : chroma_qp_offset + mb_qp;
    qp_c = qp_chroma[qp];
    index_c = qp_clip[(signed char)(a_off + qp_c) + 11];
    alpha_c = alpha_table[index_c];
    beta_c = beta_table[qp_clip[(signed char)(qp_c + b_off) + 11]];

    offset = 4;
    for (i = 1; i < 4; i++, offset += 4) {
        s = strength[i + 4];
        if (s)
            h264mp_deblock_luma_v(dec->deblock_y + offset, luma_stride, alpha, beta, s, index_a, tables->tc0, 4);
        if (i == 2)
            if (s)
                h264mp_deblock_chroma_v(dec->deblock_cb + 4, dec->deblock_cr + 4, chroma_stride, alpha_c, beta_c, s,
                                        index_c, tables->tc0, 2);
    }

    if (top) {
        if (double_top) {
            h264mp_deblock_edge_h(dec, chroma_qp_offset, tables, mb, (unsigned short)(luma_stride << 1),
                                  (unsigned short)(chroma_stride << 1), top - 1, strength[8]);
            dec->deblock_y += luma_stride;
            dec->deblock_cb += chroma_stride;
            dec->deblock_cr += chroma_stride;
            h264mp_deblock_edge_h(dec, chroma_qp_offset, tables, mb, (unsigned short)(luma_stride << 1),
                                  (unsigned short)(chroma_stride << 1), top, strength[0]);
            dec->deblock_y -= luma_stride;
            dec->deblock_cb -= chroma_stride;
            dec->deblock_cr -= chroma_stride;
        } else {
            h264mp_deblock_edge_h(dec, chroma_qp_offset, tables, mb, luma_stride, chroma_stride, top, strength[0]);
        }
    }

    for (i = 1; i < 4; i++) {
        s = strength[i];
        if (s) {
            unsigned char *y = dec->deblock_y + luma_stride * i * 4;
            unsigned char *y_top = y - luma_stride * 4;
            h264mp_deblock_luma_h(y, y_top + luma_stride * 3, luma_stride, alpha, beta, s, index_a, tables->tc0);
        }
        if (i == 2)
            if (s)
                h264mp_deblock_chroma_h(dec->deblock_cb + chroma_stride * 4, dec->deblock_cb + chroma_stride * 2,
                                        dec->deblock_cr + chroma_stride * 4, dec->deblock_cr + chroma_stride * 2,
                                        chroma_stride, alpha_c, beta_c, s, index_c, tables->tc0);
    }
}
