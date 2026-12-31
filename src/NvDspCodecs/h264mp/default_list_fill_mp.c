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

#define H264_MAIN
#include "h264mp_types.h"
#include "../h264/h264_dpb.h"

void fn_80903120(PictureBuffer *dst, const PictureBuffer *src);
void fn_80903134(PictureBuffer *list, unsigned char *count, H264Decoder *decoder, unsigned char num_short_term);

void h264mp_fill_default_list(H264Decoder *decoder)
{
    PictureBuffer *out;
    DpbManager *manager;
    DpbInfo *node;
    int i;
    unsigned char max_idx, min_idx, idx;
    unsigned char field_pic_flag;
    MainSliceHeader *slice;
    unsigned char count;
    int current, min_pic_num;
    int pic_num, ref_pic_num;
    unsigned char num_short_term;
    unsigned char num_active;

    slice = decoder->slice;
    field_pic_flag = slice->field_pic_flag;
    num_active = decoder->slice->num_ref_idx_active[0] << field_pic_flag;
    manager = decoder->dpb;
    current = ((PictureBuffer *)decoder->frame)->pic_num;
    min_pic_num = current;
    max_idx = NO_LONG_TERM_INDEX;
    min_idx = NO_LONG_TERM_INDEX;

    node = manager->st_head;
    for (i = 0; i < manager->num_st_ref_bufs; i++) {
        ref_pic_num = node->picture->pic_num;
        if (ref_pic_num < current)
            min_pic_num = min_pic_num < ref_pic_num ? min_pic_num : ref_pic_num;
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
    count = 0;
    if (field_pic_flag) {
        out = manager->default_list[0][0];
        out += MAX_REF_BUFS;
        pic_num = current;
    } else {
        out = manager->default_list[0][0];
        pic_num = current - 1;
    }
    for (; pic_num >= min_pic_num; pic_num--) {
        node = manager->st_head;
        for (i = 0; i < manager->num_st_ref_bufs; i++) {
            if (node->picture->pic_num == pic_num) {
                fn_80903120(out, node->picture);
                out++;
                count++;
                break;
            }
            node = node->prev_short;
        }
    }
    num_short_term = count;
    for (idx = min_idx; idx <= max_idx; idx++) {
        node = manager->lt_head;
        for (i = 0; i < manager->num_lt_ref_bufs; i++) {
            if (node->lt_idx == idx) {
                fn_80903120(out, node->picture);
                out->long_term_pic_num = out->long_term_frame_idx;
                out++;
                count++;
                break;
            }
            node = node->prev_long;
        }
    }
    if (field_pic_flag) {
        {
            unsigned char j;
            PictureBuffer *first;

            first = manager->default_list[0][0] + MAX_REF_BUFS;
            if (NULL == first->luma)
                first = (PictureBuffer *)decoder->frame;
            for (j = count; j < num_active; j++) {
                *out = *first;
                out++;
            }
        }
        fn_80903134(manager->default_list[0][0] + MAX_REF_BUFS, &count, decoder, num_short_term);
        out = manager->default_list[0][0] + count;
    }
    {
        unsigned char j;
        PictureBuffer *first;

        first = manager->default_list[0][0];
        if (NULL == first->luma)
            first = (PictureBuffer *)decoder->frame;
        for (j = count; j < num_active; j++) {
            *out = *first;
            out++;
        }
    }
    decoder->slice->default_list_size = count;
}
