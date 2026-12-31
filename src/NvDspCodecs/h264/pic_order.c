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

#ifdef H264_MAIN
void H264(add_pending)(H264Decoder *decoder, unsigned char buf_id, int poc, int frame_num, int unknown_c)
#else
void H264(add_pending)(H264Decoder *decoder, unsigned char buf_id, int poc, int frame_num)
#endif
{
    PocMapEntry *map = decoder->poc_buf_id_map;
    signed char i;

    for (i = 0; i < MAX_BUFFER_IDS; i++) {
        if (map[i][0] == -1) {
            if (GAP_FRAME_NUM == map[i][2])
                decoder->dpb->gaps_deleted--;
            else
                decoder->num_pending++;
            map[i][0] = buf_id;
            map[i][1] = poc;
            map[i][2] = frame_num;
#ifdef H264_MAIN
            map[i][3] = unknown_c;
#endif
            break;
        }
    }
    if (MAX_BUFFER_IDS == i)
        H264(error)(ERROR_FRAME_NUM_GAP, decoder);
}

void H264(release_gap_entries)(H264Decoder *decoder)
{
    signed char i;
    DpbManager *dpb = decoder->dpb;

    for (i = 0; (i < MAX_BUFFER_IDS) && dpb->gaps_deleted; i++) {
        PocMapEntry *map = decoder->poc_buf_id_map;
        int *entry = map[i];

        if (GAP_FRAME_NUM == map[i][2]) {
            dpb->gaps_deleted--;
            decoder->num_pending--;
            entry[0] = -1;
            entry[1] = 0x7fffffff;
            entry[2] = 0;
        }
    }
}
