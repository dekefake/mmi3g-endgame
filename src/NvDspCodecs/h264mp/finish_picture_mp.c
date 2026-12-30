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

#define H264_MAIN
#include "../h264/h264_codec.h"
#include "../h264/h264_mb.h"
#include "h264mp_types.h"

int h264mp_mark_reference(H264Decoder *decoder);
void h264mp_decode_gaps_in_frame_num(H264Decoder *decoder, int frame_num);
void h264mp_release_current_buffer(H264Decoder *decoder);

void h264mp_finish_picture(H264Decoder *decoder, int idr, int frame_num)
{
    MainSliceHeader *slice = decoder->slice;

    decoder->reference_marking_done = 1;
    decoder->mb_x = 0xffff;
    decoder->picture_done = 1;
    decoder->mb_y = 0;
    {
        PictureState *picture = decoder->picture;
        if (picture->errors & 1) {
            picture->errors ^= 1;
            h264mp_release_current_buffer(decoder);
            return;
        }
    }
    if (!slice->picture_released) {
        slice->picture_released = 1;
        decoder->mb_count = 0;
        h264mp_release_current_buffer(decoder);
    }
    h264mp_mark_reference(decoder);
    decoder->mb_count = 0;
    {
        PicOrder *previous = &decoder->previous_order;
        PicOrder *order = &decoder->order;
        if ((0 == idr) && slice->nal_ref_idc)
            decoder->previous_ref_frame_num = slice->frame_num;
        if (idr || slice->has_mmco5)
            decoder->previous_ref_frame_num = 0;
        if (decoder->active_sps->gaps_in_frame_num_value_allowed_flag)
            h264mp_decode_gaps_in_frame_num(decoder, frame_num);
        previous->frame_num_offset = order->frame_num_offset;
        previous->unknown_1a = order->unknown_1a;
        previous->has_mmco5 = slice->has_mmco5;
        if (slice->nal_ref_idc) {
            previous->pic_order_cnt_lsb = order->pic_order_cnt_lsb;
            previous->pic_order_cnt_msb = order->pic_order_cnt_msb;
            previous->delta_pic_order_cnt_bottom = order->delta_pic_order_cnt_bottom;
            previous->delta_pic_order_cnt[0] = order->delta_pic_order_cnt[0];
            previous->delta_pic_order_cnt[1] = order->delta_pic_order_cnt[1];
            previous->bottom_field = order->bottom_field;
        }
    }
}
