/*
 * H.264 end of a picture
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_parse_slice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#include "h264_mb.h"

int h264bp_mark_reference(H264Decoder *decoder);
void fn_80924700(H264Decoder *decoder, int frame_num);
void h264bp_release_current_buffer(H264Decoder *decoder);

void h264bp_finish_picture(H264Decoder *decoder, int idr, int frame_num)
{
    PictureState *picture;
    PicOrder *order;
    SliceHeader *slice = decoder->slice;
    int lsb;
    int msb;

    decoder->reference_marking_done = 1;
    decoder->slice_done = 1;
    picture = decoder->picture;
    if (!(picture->errors & 1)) {
        if (!slice->picture_released) {
            slice->picture_released = 1;
            decoder->mb_count = 0;
            h264bp_release_current_buffer(decoder);
        }
        h264bp_mark_reference(decoder);
        decoder->mb_count = 0;
        order = &decoder->order;
        decoder->mb_count = 0;
        if (!idr && slice->nal_ref_idc)
            decoder->previous_ref_frame_num = slice->frame_num;
        if (idr || slice->has_mmco5)
            decoder->previous_ref_frame_num = 0;
        if (decoder->active_sps->gaps_in_frame_num_value_allowed_flag)
            fn_80924700(decoder, frame_num);
        order[-1].frame_num_offset = order->frame_num_offset;
        order[-1].unknown_1a = order->unknown_1a;
        order[-1].has_mmco5 = slice->has_mmco5;
        if (slice->nal_ref_idc) {
            order[-1].pic_order_cnt_lsb = order->pic_order_cnt_lsb;
            order[-1].pic_order_cnt_msb = order->pic_order_cnt_msb;
            order[-1].delta_pic_order_cnt_bottom = order->delta_pic_order_cnt_bottom;
            order[-1].delta_pic_order_cnt[0] = order->delta_pic_order_cnt[0];
            order[-1].delta_pic_order_cnt[1] = order->delta_pic_order_cnt[1];
            order[-1].bottom_field = order->bottom_field;
        }
    } else {
        picture->errors ^= 1;
        h264bp_release_current_buffer(decoder);
    }
}
