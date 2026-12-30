/*
 * H.264 default reference list of a P slice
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

#include <stddef.h>
#include "h264_dpb.h"
#include "h264_slice.h"

#define LIST_SIZE_OFFSET (offsetof(SliceHeader, default_list_size) - offsetof(SliceHeader, num_ref_idx_active))

void h264bp_fill_default_list(H264Decoder *decoder)
{
    unsigned char *active = decoder->slice->num_ref_idx_active;
    DpbManager *manager = decoder->dpb;
    int current = ((PictureBuffer *)decoder->frame)->pic_num;
    int min_pic_num = current;
    unsigned char max_idx = NO_LONG_TERM_INDEX;
    unsigned char min_idx = NO_LONG_TERM_INDEX;
    unsigned char count = 0;
    PictureBuffer *out, *first;
    DpbInfo *node;
    int pic_num;
    unsigned char idx;
    int i, num_active;

    node = manager->st_head;
    for (i = 0; i < manager->num_st_ref_bufs; i++) {
        pic_num = node->picture->pic_num;
        if (pic_num < current)
            min_pic_num = min_pic_num < pic_num ? min_pic_num : pic_num;
        node = node->prev_short;
    }
    node = manager->lt_head;
    if (node)
        min_idx = max_idx = node->lt_idx;
    for (i = 0; i < manager->num_lt_ref_bufs; i++) {
        idx = node->lt_idx;
        max_idx = max_idx > idx ? max_idx : idx;
        min_idx = min_idx < idx ? min_idx : idx;
        node = node->prev_long;
    }
    out = manager->default_list[0][0];
    for (pic_num = current - 1; pic_num >= min_pic_num; pic_num--) {
        node = manager->st_head;
        for (i = 0; i < manager->num_st_ref_bufs; i++) {
            if (node->picture->pic_num == pic_num) {
                *out++ = *node->picture;
                count++;
                break;
            }
            node = node->prev_short;
        }
    }
    for (idx = min_idx; idx <= max_idx; idx++) {
        node = manager->lt_head;
        for (i = 0; i < manager->num_lt_ref_bufs; i++) {
            if (node->lt_idx == idx) {
                *out = *node->picture;
                out->long_term_pic_num = out->long_term_frame_idx;
                out++;
                count++;
                break;
            }
            node = node->prev_long;
        }
    }
    first = manager->default_list[0][0];
    if (NULL == first || NULL == first->luma)
        first = (PictureBuffer *)decoder->frame;
    num_active = active[0];
    for (i = count; i < num_active; i++)
        *out++ = *first;
    active[LIST_SIZE_OFFSET] = count;
}
