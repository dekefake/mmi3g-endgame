/*
 * H.264 Main non-zero count update for skipped macroblocks
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_parse_pslice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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
#include <string.h>
#include "h264mp_types.h"

typedef struct {
    unsigned char unknown_0[5];
    unsigned char top_mb;
    unsigned char unknown_6[10];
    unsigned short mb_x;
} SkipMbInfo;

void h264mp_update_nnz_for_skipmb(H264Decoder *restrict decoder, SkipMbInfo *restrict mb_info, unsigned char is_cabac)
{
    unsigned char mbaff = decoder->slice->mbaff_frame_flag;
    unsigned short mb_x = mb_info->mb_x;
    unsigned char bot = 0;
    unsigned char *luma_ptr = 0;
    void *above_ptr;

    if (mbaff) {
        unsigned char *saved_ptr;
        bot = 1 - mb_info->top_mb;
        above_ptr = (unsigned char *)decoder->above_luma_counts + (mb_x << 3);
        saved_ptr = (unsigned char *)decoder->saved_above_luma_counts + (mb_x << 3);
        if (bot) {
            above_ptr = (unsigned char *)above_ptr + 4;
            saved_ptr += 4;
        }
        *(unsigned *)saved_ptr = *(unsigned *)above_ptr;
        luma_ptr = (unsigned char *)decoder->luma_counts + (mb_x << 5);
        if (bot)
            luma_ptr += 16;
    } else {
        int *top_nnz = decoder->above_luma_counts;
        luma_ptr = (unsigned char *)decoder->luma_counts + (mb_x << 4);
        decoder->saved_above_luma_counts[mb_x] = top_nnz[mb_x];
        above_ptr = top_nnz + mb_x;
    }
    decoder->left_luma_counts = 0;
    decoder->left_chroma_counts = 0;
    memset(luma_ptr, 0, 16);
    memset(above_ptr, 0, 4);
    decoder->chroma_counts[bot] = 0;
    if (!is_cabac) {
        if (mbaff) {
            if (mb_info->top_mb) {
                decoder->top_left_luma_counts = decoder->left_luma_counts;
                decoder->top_left_chroma_counts = decoder->left_chroma_counts;
            } else {
                decoder->saved_left_luma_counts[0] = decoder->top_left_luma_counts;
                decoder->saved_left_luma_counts[1] = decoder->left_luma_counts;
                decoder->saved_left_chroma_counts[0] = decoder->top_left_chroma_counts;
                decoder->saved_left_chroma_counts[1] = decoder->left_chroma_counts;
                {
                    unsigned char *restrict p = (unsigned char *)(decoder->above_chroma_counts + (mb_info->mb_x << 1));
                    *(unsigned *)p = decoder->chroma_counts[0];
                    p += 4;
                    *(unsigned *)p = decoder->chroma_counts[1];
                }
            }
        } else {
            int *p = decoder->above_chroma_counts + mb_info->mb_x;
            decoder->saved_left_luma_counts[0] = decoder->left_luma_counts;
            decoder->saved_left_chroma_counts[0] = decoder->left_chroma_counts;
            *p = decoder->chroma_counts[0];
        }
    }
}
