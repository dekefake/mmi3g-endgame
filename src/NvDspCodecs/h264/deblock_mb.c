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

#define QP_CLIP_OFFSET 11
#define STRONG 0x04040404
#define CLIP_QP(qp) ((qp) < 0 ? 0 : (qp) > 51 ? 51 : (qp))

void h264bp_fill_bs_16x16(DeblockMb *mb, DeblockMb *top, DeblockMb *left, void *nonzero, void *left_nonzero,
                          void *top_nonzero, void *motion, unsigned *strength);
void h264bp_fill_bs_non16x16(DeblockMb *mb, DeblockMb *top, DeblockMb *left, void *nonzero, void *left_nonzero,
                             void *top_nonzero, void *motion, unsigned *strength);
void h264bp_deblock_luma_strong_v(unsigned char *pixels, int stride, unsigned char alpha, unsigned char beta,
                                  int count);
void h264bp_deblock_luma_v(unsigned char *pixels, int stride, unsigned char alpha, unsigned char beta,
                           unsigned strength, int index_a, unsigned char *tc0, int count);
void h264bp_deblock_chroma_strong_v(unsigned char *cb, unsigned char *cr, int stride, unsigned char alpha,
                                    unsigned char beta, int count);
void h264bp_deblock_chroma_v(unsigned char *cb, unsigned char *cr, int stride, unsigned char alpha,
                             unsigned char beta, unsigned strength, int index_a, unsigned char *tc0, int count);

void h264bp_deblock_edge_v(DeblockDecoder *dec, int chroma_qp_offset, DeblockTables *tables, DeblockMb *mb,
                           unsigned short luma_stride, unsigned short chroma_stride, DeblockMb *left,
                           unsigned *strength)
{
    int beta;
    int qp;
    unsigned char *cr;
    int alpha;
    unsigned char *alpha_table;
    signed char index_b;
    unsigned char *qp_chroma;
    unsigned char qp_p;
    unsigned char qp_q;
    int index_a;
    unsigned char *qp_clip;
    int beta_c;
    unsigned char *beta_table;
    int alpha_c;
    signed char beta_offset;
    unsigned char *cb;
    signed char index;
    signed char alpha_offset;
    unsigned char *y;

    qp = (left->qp + mb->qp + 1) >> 1;
    qp_clip = tables->qp_clip;
    qp_chroma = tables->qp_chroma;
    alpha_table = tables->alpha;
    beta_offset = mb->beta_offset;
    y = dec->deblock_y;
    cb = dec->deblock_cb;
    index_b = qp + beta_offset;
    alpha_offset = mb->alpha_offset;
    cr = dec->deblock_cr;
    index = qp + alpha_offset;
    beta_table = tables->beta;
    alpha = alpha_table[qp_clip[index + QP_CLIP_OFFSET]];
    beta = beta_table[qp_clip[index_b + QP_CLIP_OFFSET]];
    if (strength[4] == STRONG) {
        h264bp_deblock_luma_strong_v(y, luma_stride, alpha, beta, 4);
    } else if (strength[4]) {
        index_a = qp_clip[index + QP_CLIP_OFFSET];
        h264bp_deblock_luma_v(y, luma_stride, alpha_table[index_a], beta, strength[4], index_a, tables->tc0, 4);
    }

    qp_p = CLIP_QP(chroma_qp_offset + left->qp);
    qp_q = CLIP_QP(chroma_qp_offset + mb->qp);
    qp = (qp_chroma[qp_p] + qp_chroma[qp_q] + 1) >> 1;
    index = qp + alpha_offset;
    index_b = qp + beta_offset;
    index_a = qp_clip[index + QP_CLIP_OFFSET];
    alpha_c = alpha_table[index_a];
    beta_c = beta_table[qp_clip[index_b + QP_CLIP_OFFSET]];
    if (strength[4] == STRONG)
        h264bp_deblock_chroma_strong_v(cb, cr, chroma_stride, alpha_c, beta_c, 2);
    else if (strength[4])
        h264bp_deblock_chroma_v(cb, cr, chroma_stride, alpha_c, beta_c, strength[4], index_a, tables->tc0, 2);
}

void h264bp_deblock_luma_strong_h(unsigned char *q0, unsigned char *p0, int stride, unsigned char alpha,
                                  unsigned char beta);
void h264bp_deblock_luma_h(unsigned char *q0, unsigned char *p0, int stride, unsigned char alpha,
                           unsigned char beta, unsigned strength, int index_a, unsigned char *tc0);
void h264bp_deblock_chroma_strong_h(unsigned char *cb_p0, unsigned char *cr_p0, unsigned char *cb_q0,
                                    unsigned char *cr_q0, int stride, unsigned char alpha, unsigned char beta);
void h264bp_deblock_chroma_h(unsigned char *cb_q0, unsigned char *cb_p1, unsigned char *cr_q0,
                             unsigned char *cr_p1, int stride, unsigned char alpha, unsigned char beta,
                             unsigned strength, int index_a, unsigned char *tc0);

void h264bp_deblock_edge_h(DeblockDecoder *dec, int chroma_qp_offset, DeblockTables *tables, DeblockMb *mb,
                           unsigned short luma_stride, unsigned short chroma_stride, DeblockMb *top,
                           unsigned strength)
{
    unsigned char *y;
    unsigned char *cb;
    unsigned char *cr;
    unsigned char *qp_clip;
    int beta;
    unsigned char qp_p;
    signed char beta_offset;
    signed char index_b;
    unsigned char *alpha_table;
    unsigned char *qp_chroma;
    unsigned char *cb_top;
    unsigned char *cr_top;
    unsigned char *y_top;
    unsigned char qp_q;
    signed char index;
    unsigned char *beta_table;
    int index_a;
    int alpha;
    int qp;
    signed char alpha_offset;

    qp = (top->qp + mb->qp + 1) >> 1;
    qp_clip = tables->qp_clip;
    qp_chroma = tables->qp_chroma;
    alpha_table = tables->alpha;
    beta_table = tables->beta;
    beta_offset = mb->beta_offset;
    alpha_offset = mb->alpha_offset;
    y = dec->deblock_y;
    index_b = qp + beta_offset;
    index = qp + alpha_offset;
    y_top = y - luma_stride * 4;
    alpha = alpha_table[qp_clip[index + QP_CLIP_OFFSET]];
    beta = beta_table[qp_clip[index_b + QP_CLIP_OFFSET]];
    if (strength == STRONG) {
        y_top += luma_stride * 3;
        h264bp_deblock_luma_strong_h(y, y_top, luma_stride, alpha, beta);
    } else if (strength) {
        index_a = qp_clip[index + QP_CLIP_OFFSET];
        h264bp_deblock_luma_h(y, y_top + luma_stride * 3, luma_stride, alpha_table[index_a], beta, strength,
                              index_a, tables->tc0);
    }

    qp_q = CLIP_QP(chroma_qp_offset + mb->qp);
    qp_p = CLIP_QP(chroma_qp_offset + top->qp);
    qp = (qp_chroma[qp_p] + qp_chroma[qp_q] + 1) >> 1;
    index_b = qp + beta_offset;
    cb = dec->deblock_cb;
    cr = dec->deblock_cr;
    index = qp + alpha_offset;
    index_a = qp_clip[index + QP_CLIP_OFFSET];
    alpha = alpha_table[index_a];
    beta = beta_table[qp_clip[index_b + QP_CLIP_OFFSET]];
    cb_top = cb - chroma_stride * 2;
    cr_top = cr - chroma_stride * 2;
    if (strength == STRONG) {
        h264bp_deblock_chroma_strong_h(cb_top + chroma_stride, cr_top + chroma_stride, cb, cr, chroma_stride,
                                       alpha, beta);
    } else if (strength) {
        h264bp_deblock_chroma_h(cb, cb_top, cr, cr_top, chroma_stride, alpha, beta, strength, index_a, tables->tc0);
    }
}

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
