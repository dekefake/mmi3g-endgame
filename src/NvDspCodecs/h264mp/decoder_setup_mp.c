/*
 * H.264 Main decoder setup
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_api.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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
#include "../h264/decoder_setup.c"
#include "h264mp/h264mp_types.h"

void h264mp_init_decoder(int u0, int u1, int u2, void *arg)
{
    H264Decoder *decoder = arg;
    MainPictureParameterSet *pps = decoder->pps_table;
    MainSliceHeader *slice;
    PicOrder *prev_poc, *cur_poc;
    int i;

    for (i = 0; i < 32; i++)
        pps[i].pic_parameter_set_id = -1;
    decoder->pps = NULL;
    decoder->unknown_0 = NULL;
    decoder->picture_started = 0;
    decoder->reference_marking_done = 1;
    decoder->picture_done = 1;
    decoder->active_sps = NULL;
    slice = decoder->slice;
    decoder->dropped_b_count = 0;
    *decoder->unknown_5ec = 0;
    decoder->picture->errors = 2;
    decoder->picture->unknown_0 = 255;
    decoder->picture->recovery_frame_num = 0xffffffffu;
    decoder->picture->frame_num = 0xffffff;
    decoder->picture->primary_pic_type = 255;
    decoder->slice_type = 255;
    decoder->mb_x = 65535;
    decoder->mb_y = 0;
    decoder->mb_count = 0;
    slice->picture_released = 0;
    decoder->unknown_5b4 = 1;
    decoder->unknown_5a4 = 0;
    decoder->unknown_5a8 = 0;
    *decoder->unknown_5ac = 1;
    decoder->unknown_5b5 = 0;
    decoder->topleft_mbtype = 0;
    prev_poc = &decoder->previous_order;
    cur_poc = &decoder->order;
    cur_poc->pic_order_cnt_lsb = prev_poc->pic_order_cnt_lsb = 0;
    cur_poc->pic_order_cnt_msb = prev_poc->pic_order_cnt_msb = 0;
    cur_poc->delta_pic_order_cnt_bottom = prev_poc->delta_pic_order_cnt_bottom = 0;
    cur_poc->delta_pic_order_cnt[0] = prev_poc->delta_pic_order_cnt[0] = 0;
    cur_poc->delta_pic_order_cnt[1] = prev_poc->delta_pic_order_cnt[1] = 0;
    cur_poc->top_field_order_cnt = prev_poc->top_field_order_cnt = 0;
    cur_poc->bottom_field_order_cnt = prev_poc->bottom_field_order_cnt = 0;
    cur_poc->bottom_field = prev_poc->bottom_field = 0;
    cur_poc->has_mmco5 = prev_poc->has_mmco5 = 0;
    slice->has_mmco5 = 0;
    for (i = 0; i < 32; i++) {
        decoder->poc_buf_id_map[i][0] = -1;
        decoder->poc_buf_id_map[i][1] = 0x7fffffff;
        decoder->poc_buf_id_map[i][2] = 0;
        decoder->poc_buf_id_map[i][3] = -1;
    }
    decoder->num_pending = 0;
    decoder->max_poc = 0;
    decoder->poc_offset = 0;
    decoder->mbs_per_batch = 2;
    decoder->slice_done = 0;
    decoder->format.access_unit_end = 0;
    decoder->unknown_588 = 0;
    decoder->frame_type = 0;
    h264mp_init_ref_bufs(decoder->dpb);
    decoder->chroma_crop_offset = 0;
    decoder->unknown_452 = 0;
    decoder->pic_struct = 255;
    decoder->frame_rate = -1;
    decoder->luma_crop_offset = 0;
    decoder->display->ready_frame = NULL;
    decoder->display->display_from_pool = 0;
    decoder->display->frame_ready = 0;
    decoder->display->field_ready = 0;
}
