/*
 * H.264 pictures waiting for display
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

#include "h264_codec.h"
#include "h264_dpb.h"
#include "h264_error.h"

void H264(add_pending)(H264Decoder *decoder, unsigned char buf_id, int poc, int frame_num)
{
    PocBufferId *map = decoder->poc_buf_id_map;
    signed char i;

    for (i = 0; i < MAX_PENDING; i++) {
        if (map[i].buf_id == -1) {
            if (map[i].frame_num == GAP_FRAME_NUM)
                decoder->dpb->gaps_deleted--;
            else
                decoder->num_pending++;
            map[i].buf_id = buf_id;
            map[i].poc = poc;
            map[i].frame_num = frame_num;
            break;
        }
    }
    if (i == MAX_PENDING)
        H264(error)(ERROR_FRAME_NUM_GAP, decoder);
}

void H264(release_gap_entries)(H264Decoder *decoder)
{
    DpbManager *dpb = decoder->dpb;
    signed char i;

    for (i = 0; i < MAX_PENDING; i++) {
        if (!dpb->gaps_deleted)
            break;
        if (decoder->poc_buf_id_map[i].frame_num == GAP_FRAME_NUM) {
            dpb->gaps_deleted--;
            decoder->num_pending--;
            decoder->poc_buf_id_map[i].buf_id = -1;
            decoder->poc_buf_id_map[i].poc = 0x7fffffff;
            decoder->poc_buf_id_map[i].frame_num = 0;
        }
    }
}
