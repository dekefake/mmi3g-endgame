/*
 * H.264 Baseline Profile macroblock deblocking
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
    unsigned char unknown_4[16];
    signed char beta_offset;
    unsigned char filtered;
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
    unsigned char unknown_80[36];
    void *nonzero;
    void *left_nonzero;
    void *top_nonzero;
    void *motion;
} DeblockDecoder;

void h264bp_fill_bs_16x16(DeblockMb *mb, DeblockMb *top, DeblockMb *left, void *nonzero, void *left_nonzero,
                          void *top_nonzero, void *motion, unsigned *strength);
void h264bp_fill_bs_non16x16(DeblockMb *mb, DeblockMb *top, DeblockMb *left, void *nonzero, void *left_nonzero,
                             void *top_nonzero, void *motion, unsigned *strength);
void h264bp_deblock_edge_v(DeblockDecoder *dec, int chroma_qp_offset, DeblockTables *tables, DeblockMb *mb,
                           unsigned short luma_stride, unsigned short chroma_stride, DeblockMb *left,
                           unsigned *strength);
void h264bp_deblock_edge_h(DeblockDecoder *dec, int chroma_qp_offset, DeblockTables *tables, DeblockMb *mb,
                           unsigned short luma_stride, unsigned short chroma_stride, DeblockMb *top,
                           unsigned strength);
void h264bp_deblock_luma_v(unsigned char *pixels, int stride, int alpha, int beta, unsigned strength, int index_a,
                           unsigned char *tc0, int count);
void h264bp_deblock_chroma_v(unsigned char *cb, unsigned char *cr, int stride, int alpha, int beta, unsigned strength,
                             int index_a, unsigned char *tc0, int count);
void h264bp_deblock_luma_h(unsigned char *q0, unsigned char *p0, int stride, int alpha, int beta, unsigned strength,
                           int index_a, unsigned char *tc0);
void h264bp_deblock_chroma_h(unsigned char *cb_q0, unsigned char *cb_p1, unsigned char *cr_q0, unsigned char *cr_p1,
                             int stride, int alpha, int beta, unsigned strength, int index_a, unsigned char *tc0);

void h264bp_deblock_mb(DeblockDecoder *restrict dec, int chroma_qp_offset, DeblockTables *tables, DeblockMb *mb,
                       unsigned short luma_stride, unsigned short chroma_stride, DeblockMb *restrict top,
                       DeblockMb *restrict left, unsigned *strength, int flag)
{
    void *motion;
    unsigned char mb_qp;
    unsigned char *beta_table;
    DeblockMb *left_mb;
    unsigned char alpha_c;
    int beta;
    unsigned char alpha;
    unsigned char type;
    signed char a_off;
    void *left_nonzero;
    int index_a;
    void *top_nonzero;
    int index_c;
    unsigned char *qp_chroma;
    unsigned s;
    unsigned char *alpha_table;
    signed char b_off;
    int beta_c;
    int offset;
    void *nonzero;
    signed char i;
    unsigned char *qp_clip;
    unsigned char qp;
    unsigned char is_intra;
    int qp_c;

    type = mb->type;
    beta_table = tables->beta;
    alpha_table = tables->alpha;
    is_intra = type & 1;
    qp_clip = tables->qp_clip;
    qp_chroma = tables->qp_chroma;
    left_mb = left ? left : mb;
    nonzero = dec->nonzero;
    left_nonzero = dec->left_nonzero;
    top_nonzero = dec->top_nonzero;
    motion = dec->motion;
    mb->filtered = 1;

    if (!flag) {
        if (!is_intra) {
            if (!(2 & type))
                h264bp_fill_bs_16x16(mb, top, left_mb, nonzero, left_nonzero, top_nonzero, motion, strength);
            else
                h264bp_fill_bs_non16x16(mb, top, left_mb, nonzero, left_nonzero, top_nonzero, motion, strength);
        } else {
            strength[0] = 0x04040404;
            strength[4] = 0x04040404;
            strength[1] = strength[2] = strength[3] = 0x03030303;
            strength[5] = strength[6] = strength[7] = 0x03030303;
        }
    } else {
        strength[1] = strength[2] = strength[3] = 0x01010101;
        strength[4] = 0x04040404;
        strength[0] = 0x04040404;
        strength[5] = strength[6] = strength[7] = 0x01010101;
    }

    if (left)
        h264bp_deblock_edge_v(dec, chroma_qp_offset, tables, mb, luma_stride, chroma_stride, left, strength);

    b_off = mb->beta_offset;
    a_off = mb->alpha_offset;
    mb_qp = mb->qp;
    index_a = qp_clip[(signed char)(mb_qp + a_off) + 11];
    alpha = alpha_table[index_a];
    qp = chroma_qp_offset + mb_qp < 0 ? 0 : chroma_qp_offset + mb_qp > 51 ? 51 : chroma_qp_offset + mb_qp;
    beta = beta_table[qp_clip[(signed char)(mb_qp + b_off) + 11]];
    qp_c = qp_chroma[qp];
    index_c = qp_clip[(signed char)(qp_c + a_off) + 11];
    alpha_c = alpha_table[index_c];
    offset = 4;
    beta_c = beta_table[qp_clip[(signed char)(qp_c + b_off) + 11]];

    for (i = 1; i < 4; i++, offset += 4) {
        s = strength[i + 4];
        if (s)
            h264bp_deblock_luma_v(dec->deblock_y + offset, luma_stride, alpha, beta, s, index_a, tables->tc0, 4);
        if (i == 2)
            if (s)
                h264bp_deblock_chroma_v(dec->deblock_cb + 4, dec->deblock_cr + 4, chroma_stride, alpha_c, beta_c, s,
                                        index_c, tables->tc0, 2);
    }

    if (top)
        h264bp_deblock_edge_h(dec, chroma_qp_offset, tables, mb, luma_stride, chroma_stride, top, strength[0]);

    for (i = 1; i < 4; i++) {
        s = strength[i];
        if (s) {
            unsigned char *y = dec->deblock_y + luma_stride * i * 4;
            unsigned char *y_top = y - luma_stride * 4;
            h264bp_deblock_luma_h(y, y_top + luma_stride * 3, luma_stride, alpha, beta, s, index_a, tables->tc0);
        }
        if (i == 2)
            if (s)
                h264bp_deblock_chroma_h(dec->deblock_cb + chroma_stride * 4, dec->deblock_cb + chroma_stride * 2,
                                        dec->deblock_cr + chroma_stride * 4, dec->deblock_cr + chroma_stride * 2,
                                        chroma_stride, alpha_c, beta_c, s, index_c, tables->tc0);
    }
}
