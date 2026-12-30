/*
 * H.264 deblocking strengths of the extra MBAFF edges
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_compute_bs.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

enum { DEBLOCK_INTRA = 1, DEBLOCK_FIELD = 0x80 };

typedef struct {
    unsigned char mb_type;
    unsigned char qp;
    unsigned char edges;
    signed char alpha_offset;
    signed char beta_offset;
    unsigned char single_call;
    unsigned char top_qp;
    unsigned char left_qp;
    unsigned strengths[10];
} DeblockMb;

void h264mp_fill_bs_extra_top_edge(DeblockMb *mb, unsigned char type0, unsigned char type1, unsigned char *counts, unsigned char *top_counts)
{
    unsigned strength;
    unsigned char value;
    int i;
    unsigned char *count;
    unsigned char *top_count;
    unsigned char edge;
    unsigned char top_type;

    for (edge = 0; edge < 2; edge++) {
        top_type = edge ? type1 : type0;
        count = counts;
        top_count = top_counts + (edge << 2);
        if ((mb->mb_type & DEBLOCK_INTRA) + (top_type & DEBLOCK_INTRA)) {
            strength = 0x03030303;
        } else {
            strength = 0;
            for (i = 4; i > 0; i--, count += 1, top_count += 1) {
                value = (*count || *top_count) ? 2 : 1;
                strength = (strength << 8) | value;
            }
        }
        if (edge)
            mb->strengths[0] = strength;
        else
            mb->strengths[8] = strength;
    }
}

void h264mp_fill_bs_extra_left_edge(DeblockMb *mb, DeblockMb *left, unsigned char *counts, unsigned char bottom)
{
    mb->single_call = 0;
    if (mb->mb_type & DEBLOCK_INTRA) {
        mb->strengths[4] = 0x04040404;
        mb->strengths[9] = 0x04040404;
    } else if ((left->mb_type & DEBLOCK_INTRA) && ((left + 1)->mb_type & DEBLOCK_INTRA)) {
        mb->strengths[4] = 0x04040404;
        mb->strengths[9] = 0x04040404;
    } else {
        unsigned strength;
        unsigned char value;
        int i;
        unsigned field;
        unsigned char *left_counts;
        unsigned edges[2];

        field = (mb->mb_type & DEBLOCK_FIELD) >> 7;
        left_counts = counts - 29;
        if (field == 0 && bottom)
            left_counts -= 8;
        else if (field && bottom)
            left_counts -= 16;

        if (field) {
            if (left->mb_type & DEBLOCK_INTRA) {
                edges[0] = 0x04040404;
                left_counts += 16;
                counts += 8;
            } else {
                strength = 0;
                for (i = 4; i > 0; i--) {
                    value = (*counts || *left_counts) ? 2 : 1;
                    strength = (strength << 8) | value;
                    left_counts += 4;
                    if (i & 1)
                        counts += 4;
                }
                edges[0] = strength;
            }
            if ((left + 1)->mb_type & DEBLOCK_INTRA) {
                edges[1] = 0x04040404;
            } else {
                strength = 0;
                for (i = 4; i > 0; i--) {
                    value = (*counts || *left_counts) ? 2 : 1;
                    strength = (strength << 8) | value;
                    left_counts += 4;
                    if (i & 1)
                        counts += 4;
                }
                edges[1] = strength;
            }
        } else {
            unsigned char *counts_bottom, *left_bottom;

            counts_bottom = counts;
            left_bottom = left_counts + 16;
            if (left->mb_type & DEBLOCK_INTRA) {
                edges[0] = 0x04040404;
            } else {
                strength = 0;
                for (i = 4; i > 0; i--, counts += 4) {
                    value = (*counts || *left_counts) ? 2 : 1;
                    strength = (strength << 8) | value;
                    if (i & 1)
                        left_counts += 4;
                }
                edges[0] = strength;
            }
            if ((left + 1)->mb_type & DEBLOCK_INTRA) {
                edges[1] = 0x04040404;
            } else {
                strength = 0;
                for (i = 4; i > 0; i--, counts_bottom += 4) {
                    value = (*counts_bottom || *left_bottom) ? 2 : 1;
                    strength = (strength << 8) | value;
                    if (i & 1)
                        left_bottom += 4;
                }
                edges[1] = strength;
            }
        }
        mb->strengths[4] = edges[0];
        mb->strengths[9] = edges[1];
    }
}
