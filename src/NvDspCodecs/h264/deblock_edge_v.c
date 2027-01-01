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
} DeblockDecoder;

#define QP_CLIP_OFFSET 11
#define STRONG 0x04040404
#define CLIP_QP(qp) ((qp) < 0 ? 0 : (qp) > 51 ? 51 : (qp))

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
