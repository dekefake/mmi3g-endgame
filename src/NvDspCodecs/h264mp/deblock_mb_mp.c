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
    unsigned char same_mode;
    unsigned char unknown_6[2];
    unsigned bs_table[10];
} DeblockMb;

typedef struct {
    unsigned char unknown_0[36];
    unsigned char *qp_chroma;
    unsigned char *alpha;
    unsigned char *qp_clip;
    unsigned char *beta;
    unsigned char *tc0[2];
} DeblockTables;

typedef struct {
    unsigned char unknown_0[116];
    unsigned char *deblock_y;
    unsigned char *deblock_cb;
    unsigned char *deblock_cr;
} DeblockDecoder;

#define QP_CLIP_OFFSET 11
#define STRONG 0x04040404
#define CLIP_QP(qp) ((qp) < 0 ? 0 : (qp) > 51 ? 51 : (qp))

void h264mp_deblock_luma_strong_v(unsigned char *pixels, int stride, unsigned char alpha, unsigned char beta,
                                  unsigned char count);
void h264mp_deblock_luma_v(unsigned char *pixels, int stride, unsigned char alpha, unsigned char beta,
                           int strength, int index_a, unsigned char *tc0, unsigned char count);
void h264mp_deblock_chroma_strong_v(unsigned char *cb, unsigned char *cr, int stride, unsigned char alpha,
                                    unsigned char beta, unsigned char count);
void h264mp_deblock_chroma_v(unsigned char *cb, unsigned char *cr, int stride, unsigned char alpha,
                             unsigned char beta, int strength, int index_a, unsigned char *tc0, int count);

void h264mp_deblock_edge_v(DeblockDecoder *dec, int chroma_qp_offset, DeblockTables *tables, DeblockMb *mb,
                           unsigned short luma_stride, unsigned short chroma_stride, DeblockMb *left,
                           unsigned *strength, int shift)
{
    signed char beta_offset;
    unsigned char *alpha_table;
    unsigned char *qp_chroma;
    signed char index;
    unsigned char *cb;
    signed char index_b;
    int alpha;
    unsigned char chroma_count;
    unsigned char *qp_clip;
    unsigned char *cr;
    unsigned char count;
    unsigned char qp_p;
    unsigned char *beta_table;
    unsigned short offset;
    unsigned char qp_q;
    unsigned char *y;
    int qp;
    int beta_c;
    int beta;
    unsigned bs;
    signed char alpha_offset;
    int index_a;
    unsigned char is_double;
    int alpha_c;
    signed char index_c;

    beta_table = tables->beta;
    cb = dec->deblock_cb;
    qp_clip = tables->qp_clip;
    qp = (left->qp + mb->qp + 1) >> 1;
    alpha_table = tables->alpha;
    is_double = !mb->same_mode;
    beta_offset = mb->beta_offset;
    index_b = qp + beta_offset;
    qp_chroma = tables->qp_chroma;
    alpha_offset = mb->alpha_offset;
    y = dec->deblock_y;
    luma_stride <<= !shift & is_double;
    index = qp + alpha_offset;
    alpha = alpha_table[qp_clip[index + QP_CLIP_OFFSET]];
    cr = dec->deblock_cr;
    beta = beta_table[qp_clip[index_b + QP_CLIP_OFFSET]];
    count = 4 >> is_double;
    bs = strength[4];
    if (bs == STRONG) {
        h264mp_deblock_luma_strong_v(y, luma_stride, alpha, beta, count);
    } else if (bs) {
        index_a = qp_clip[index + QP_CLIP_OFFSET];
        h264mp_deblock_luma_v(y, luma_stride, alpha_table[index_a], beta, bs, index_a, tables->tc0[0], count);
    }
    if (is_double) {
        unsigned char alpha;

        qp = (left[1].qp + mb->qp + 1) >> 1;
        index_b = qp + beta_offset;
        index = qp + alpha_offset;
        offset = (luma_stride >> 1) << (shift ? 4 : 0);
        y += offset;
        index_a = qp_clip[index + QP_CLIP_OFFSET];
        beta = beta_table[qp_clip[index_b + QP_CLIP_OFFSET]];
        alpha = alpha_table[index_a];
        bs = strength[9];
        if (bs == STRONG)
            h264mp_deblock_luma_strong_v(y, luma_stride, alpha, beta, count);
        else if (bs)
            h264mp_deblock_luma_v(y, luma_stride, alpha, beta, bs, index_a, tables->tc0[0], count);
    }

    qp_p = CLIP_QP(chroma_qp_offset + left->qp);
    qp_q = CLIP_QP(chroma_qp_offset + mb->qp);
    qp = (qp_chroma[qp_p] + qp_chroma[qp_q] + 1) >> 1;
    index = qp + alpha_offset;
    index_a = qp_clip[index + QP_CLIP_OFFSET];
    index_b = qp + beta_offset;
    alpha_c = alpha_table[index_a];
    chroma_stride <<= !shift & is_double;
    beta_c = beta_table[qp_clip[index_b + QP_CLIP_OFFSET]];
    chroma_count = 2 >> is_double;
    bs = strength[4];
    if (bs == STRONG)
        h264mp_deblock_chroma_strong_v(cb, cr, chroma_stride, alpha_c, beta_c, chroma_count);
    else if (bs)
        h264mp_deblock_chroma_v(cb, cr, chroma_stride, alpha_c, beta_c, bs, index_a, tables->tc0[0],
                               (2 >> is_double) & 255);
    if (is_double) {
        unsigned short chroma_offset;

        qp_p = CLIP_QP(chroma_qp_offset + left[1].qp);
        chroma_offset = (chroma_stride >> 1) << (shift ? 3 : 0);
        cb += chroma_offset;
        qp_q = CLIP_QP(chroma_qp_offset + mb->qp);
        qp = (unsigned char)((qp_chroma[qp_p] + qp_chroma[qp_q] + 1) >> 1);
        index_b = qp + beta_offset;
        index_c = qp + alpha_offset;
        index_a = qp_clip[index_c + QP_CLIP_OFFSET];
        alpha_c = alpha_table[index_a];
        cr += chroma_offset;
        beta = beta_table[qp_clip[index_b + QP_CLIP_OFFSET]];
        if (strength[9] == STRONG)
            h264mp_deblock_chroma_strong_v(cb, cr, chroma_stride, alpha_c, beta, chroma_count);
        else if (strength[9])
            h264mp_deblock_chroma_v(cb, cr, chroma_stride, alpha_c, beta, strength[9], index_a, tables->tc0[0],
                                   chroma_count);
    }
}

void h264mp_deblock_luma_strong_h(unsigned char *q0, unsigned char *p0, int stride, unsigned char alpha,
                                  unsigned char beta);
void h264mp_deblock_luma_h(unsigned char *q0, unsigned char *p0, int stride, unsigned char alpha,
                           unsigned char beta, unsigned strength, int index_a, unsigned char *tc0);
void h264mp_deblock_chroma_strong_h(unsigned char *cb_p0, unsigned char *cr_p0, unsigned char *cb_q0,
                                    unsigned char *cr_q0, int stride, unsigned char alpha, unsigned char beta);
void h264mp_deblock_chroma_h(unsigned char *cb_q0, unsigned char *cb_p1, unsigned char *cr_q0,
                             unsigned char *cr_p1, int stride, unsigned char alpha, unsigned char beta,
                             unsigned strength, int index_a, unsigned char *tc0);

void h264mp_deblock_edge_h(DeblockDecoder *dec, int chroma_qp_offset, DeblockTables *tables, DeblockMb *mb,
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
        h264mp_deblock_luma_strong_h(y, y_top, luma_stride, alpha, beta);
    } else if (strength) {
        index_a = qp_clip[index + QP_CLIP_OFFSET];
        h264mp_deblock_luma_h(y, y_top + luma_stride * 3, luma_stride, alpha_table[index_a], beta, strength,
                              index_a, tables->tc0[0]);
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
        h264mp_deblock_chroma_strong_h(cb_top + chroma_stride, cr_top + chroma_stride, cb, cr, chroma_stride,
                                       alpha, beta);
    } else if (strength) {
        h264mp_deblock_chroma_h(cb, cb_top, cr, cr_top, chroma_stride, alpha, beta, strength, index_a,
                                tables->tc0[0]);
    }
}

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
            h264mp_deblock_luma_v(dec->deblock_y + offset, luma_stride, alpha, beta, s, index_a, tables->tc0[0], 4);
        if (i == 2)
            if (s)
                h264mp_deblock_chroma_v(dec->deblock_cb + 4, dec->deblock_cr + 4, chroma_stride, alpha_c, beta_c, s,
                                        index_c, tables->tc0[0], 2);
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
            h264mp_deblock_luma_h(y, y_top + luma_stride * 3, luma_stride, alpha, beta, s, index_a, tables->tc0[0]);
        }
        if (i == 2)
            if (s)
                h264mp_deblock_chroma_h(dec->deblock_cb + chroma_stride * 4, dec->deblock_cb + chroma_stride * 2,
                                        dec->deblock_cr + chroma_stride * 4, dec->deblock_cr + chroma_stride * 2,
                                        chroma_stride, alpha_c, beta_c, s, index_c, tables->tc0[0]);
    }
}
