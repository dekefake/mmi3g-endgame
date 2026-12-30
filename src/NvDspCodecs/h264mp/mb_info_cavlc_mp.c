/*
 * H.264 Main macroblock position and neighbours, CAVLC
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_mb_utils.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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
#include "../h264/h264_mb.h"
#include "h264mp_types.h"

typedef struct MbNeighbour {
    unsigned char mb_type;
    unsigned char unknown_1;
    unsigned char mb_fld;
} MbNeighbour;

typedef struct {
    unsigned char unknown_0[5];
    unsigned char topmb;
    unsigned char mb_ngbr_availability;
    unsigned char unknown_7;
    unsigned short top_right_avail_mask;
    unsigned short top_left_avail_mask;
    unsigned char unknown_c[4];
    unsigned short mbx;
    unsigned short mby;
    unsigned char mb_field_decoding_flag;
    unsigned char unknown_15;
    unsigned char topleft_mbtype;
    unsigned char unknown_17[37];
    MbNeighbour *curmb;
    MbNeighbour *left_mb;
    MbNeighbour *top_mb;
    MbNeighbour *top_left_mb;
} MbPosition;

int h264mp_get_mb_info_cavlc_nonmbaff(H264Decoder *decoder, const unsigned short cur_mb_address, MbPosition *cur_mb_info,
                                      unsigned mbskip_run)
{
    unsigned short mb_x;
    unsigned short mb_y;
    unsigned char mb_ngbr_avail = 0;
    unsigned short frm_width_in_mb = decoder->width_in_mbs;
    short prev_slice_mbx = decoder->prev_slice_mbx;
    unsigned short top_right_mask = 0x5750;
    unsigned short top_left_mask = 0xEEE0;
    MbNeighbour *cur_mb = ++decoder->cur_mb;
    MbNeighbour *top_mb_row;
    unsigned char topleft_mbtype;

    mb_x = decoder->mb_x;
    mb_y = decoder->mb_y;

    mb_x++;
    if (mb_x == frm_width_in_mb) {
        mb_x = 0;
        mb_y++;
    }
    if (mb_y > decoder->prev_slice_mby) {
        if (mb_y > (decoder->prev_slice_mby + 1))
            prev_slice_mbx = -1;

        if (mb_x > prev_slice_mbx) {
            mb_ngbr_avail |= 4;
            top_right_mask |= 7;
            top_left_mask |= 14;
        }

        if ((mb_x > (prev_slice_mbx - 1)) && (mb_x != (frm_width_in_mb - 1))) {
            mb_ngbr_avail |= 8;
            top_right_mask |= 8;
        }

        if (mb_x > (prev_slice_mbx + 1)) {
            mb_ngbr_avail |= 2;
            top_left_mask |= 1;
        }
        prev_slice_mbx = -1;
    }
    if (mb_x > (prev_slice_mbx + 1)) {
        mb_ngbr_avail |= 1;
        top_left_mask |= 0x1110;
    }
    top_mb_row = (MbNeighbour *)decoder->unknown_558;
    cur_mb_info->mbx = mb_x;
    cur_mb_info->mby = mb_y;
    cur_mb_info->top_right_avail_mask = top_right_mask;
    topleft_mbtype = decoder->topleft_mbtype;
    decoder->topleft_mbtype = top_mb_row[mb_x].mb_type;
    ((unsigned char *)decoder->slice_map)[(mb_y + 1) * (frm_width_in_mb + 2) + mb_x + 1] = 1;
    decoder->sub_mb_offset += 16;
    cur_mb_info->left_mb = top_mb_row + mb_x;
    decoder->mb_x = mb_x;
    decoder->mb_y = mb_y;
    cur_mb_info->curmb = cur_mb - 1;
    decoder->mb_ngbr_availability = mb_ngbr_avail;
    cur_mb->mb_fld = decoder->cur_mb_fld_dec_flag;
    cur_mb_info->topleft_mbtype = topleft_mbtype;
    cur_mb_info->top_left_mb = top_mb_row + mb_x;
    cur_mb_info->topmb = 1;
    cur_mb_info->mb_ngbr_availability = mb_ngbr_avail;
    cur_mb_info->mb_field_decoding_flag = decoder->cur_mb_fld_dec_flag;
    cur_mb_info->top_left_avail_mask = top_left_mask;
    cur_mb_info->top_mb = top_mb_row + mb_x + 1;
    return 0;
}
