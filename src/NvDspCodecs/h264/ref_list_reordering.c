/*
 * H.264 reference picture list reordering
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_dpb_mgr.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#include "h264_dpb.h"
#include "h264_error.h"
#include "h264_mb.h"

#define READ_UE_AT() h264bp_read_exp_golomb(decoder->bits, 0, &position, EXP_GOLOMB_UE, position, data)

int h264bp_ref_list_reordering(H264Decoder *decoder, int list)
{
    DpbManager *dpb = decoder->dpb;
    unsigned short frame_num = decoder->slice->frame_num;
    unsigned short max_frame_num = decoder->active_sps->max_frame_num_mask + 1;
    int i;
    unsigned operation;
    unsigned value;
    short predicted = frame_num;
    int pic_num;
    unsigned short used = 0;
    unsigned char index = 0;
    unsigned *data = decoder->bits->data;
    unsigned position = decoder->bits->position;
    SliceHeader *slice = decoder->slice;
    int highest;
    int nearest;

    operation = READ_UE_AT();
    while (operation != 3) {
        value = READ_UE_AT();
        if (operation != 2) {
            value = value + 1;
            if (operation == 0) {
                pic_num = predicted - value;
                if (pic_num < 0)
                    pic_num += max_frame_num;
            } else {
                pic_num = predicted + value;
                if (pic_num >= max_frame_num)
                    pic_num -= max_frame_num;
            }
            if (pic_num > frame_num)
                pic_num = pic_num - max_frame_num;
            highest = 0;
            nearest = 0;
            for (i = 0; i < (&slice->default_list_size)[list]; i++) {
                int cur = dpb->default_list[list][i]->pic_num;
                if (highest < cur) {
                    highest = cur;
                    nearest = i;
                }
                if (cur == pic_num)
                    break;
            }
            if (i == (&slice->default_list_size)[list]) {
                dpb->ref_list[list][index++] = dpb->default_list[list][nearest];
            } else {
                predicted = pic_num;
                used |= (1 << i);
                dpb->ref_list[list][index++] = dpb->default_list[list][i];
            }
        } else {
            unsigned char lt_idx = (unsigned char)value;

            for (i = 0; i < (&slice->default_list_size)[list]; i++) {
                if (!dpb->default_list[list][i]->is_short_term) {
                    if (dpb->default_list[list][i]->long_term_pic_num == lt_idx)
                        break;
                }
            }
            if (i == (&slice->default_list_size)[list])
                h264bp_error(4, dpb->decoder);
            used |= (1 << i);
            dpb->ref_list[list][index++] = dpb->default_list[list][i];
        }
        operation = READ_UE_AT();
    }
    for (i = 0; i < slice->num_ref_idx_active[list]; i++) {
        if (!(used & (1 << i)))
            dpb->ref_list[list][index++] = dpb->default_list[list][i];
    }
    return 0;
}
