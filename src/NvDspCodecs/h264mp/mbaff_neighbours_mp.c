/*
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
#include "h264mp/h264mp_types.h"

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
    unsigned char topleft_mb_fld;
    unsigned char topleft_mbtype;
    unsigned char unknown_17[37];
    MbNeighbour *left_mb;
    MbNeighbour *top_mb;
    MbNeighbour *top_right_mb;
    MbNeighbour *top_left_mb;
    signed char offset;
} MbaffInfo;

typedef struct {
    unsigned char unknown_0[164];
    void *scans[4];
} MainScanTables;

typedef struct {
    unsigned char unknown_0[28];
    MbNeighbour *cur_mb;
    unsigned char unknown_20[16];
    union {
        void *table;
        const short (*by_qp)[8];
    } level_scale;
    const short *luma_scale;
    const short *chroma_scale;
    unsigned char unknown_3c[42];
    unsigned char qp_mod_6;
    unsigned char chroma_qp_mod_6;
    unsigned char unknown_68[144];
    void *inv_scan;
    void *dequant_scan;
    unsigned char unknown_100[24];
    const MainScanTables *tables;
    unsigned char unknown_11c[1084];
    MbNeighbour *top_mb_row;
    unsigned char unknown_55c[8];
    unsigned char topleft_mb_fld;
    unsigned char topleft_mbtype;
    unsigned char topleft_mb_fld_bot;
    unsigned char topleft_mbtype_bot;
} MpDecLocal;

void h264mp_get_mbaff_neighbours(MpDecLocal *decoder, MbaffInfo *restrict cur_mb_info, unsigned char cur_mb_fld_dec_flag)
{
    MbNeighbour *left_mb;
    MbNeighbour *top_mb_row;
    MbNeighbour *top_right_mb;
    MbNeighbour *curmb;
    MbNeighbour *top_mb;
    const unsigned char topmb = cur_mb_info->topmb;
    const unsigned char bot_mb = 1 - topmb;
    int mb_x = cur_mb_info->mbx;

    top_mb_row = decoder->top_mb_row + mb_x * 2;
    curmb = decoder->cur_mb;
    left_mb = curmb - 2;
    if (bot_mb && (left_mb->mb_fld != cur_mb_info->mb_field_decoding_flag))
        left_mb--;
    cur_mb_info->offset = 0;

    if ((cur_mb_fld_dec_flag == 0) && bot_mb) {
        MbNeighbour *topleft_mb;
        top_mb = curmb - 1;
        topleft_mb = curmb - 3;
        if (topleft_mb->mb_fld)
            topleft_mb++;
        cur_mb_info->topleft_mb_fld = topleft_mb->mb_fld;
        cur_mb_info->topleft_mbtype = topleft_mb->mb_type;
    } else {
        cur_mb_info->offset = 4;
        top_mb = top_mb_row + 1;
        top_right_mb = top_mb + 2;
        cur_mb_info->topleft_mb_fld = decoder->topleft_mb_fld_bot;
        cur_mb_info->topleft_mbtype = decoder->topleft_mbtype_bot;
        if (topmb && cur_mb_fld_dec_flag) {
            if (top_mb_row[1].mb_fld) {
                top_mb = top_mb_row;
                cur_mb_info->offset = 0;
            }
            top_right_mb -= top_right_mb->mb_fld ? 1 : 0;
            if (cur_mb_info->topleft_mb_fld) {
                cur_mb_info->topleft_mb_fld = decoder->topleft_mb_fld;
                cur_mb_info->topleft_mbtype = decoder->topleft_mbtype;
            }
        }
    }

    if (topmb) {
        decoder->topleft_mb_fld = top_mb_row->mb_fld;
        decoder->topleft_mbtype = top_mb_row->mb_type;
        if (cur_mb_fld_dec_flag) {
            decoder->level_scale.table = decoder->tables->scans[3];
            decoder->inv_scan = decoder->tables->scans[1];
            decoder->dequant_scan = decoder->tables->scans[1];
        } else {
            decoder->level_scale.table = decoder->tables->scans[2];
            decoder->inv_scan = decoder->tables->scans[0];
            decoder->dequant_scan = decoder->tables->scans[0];
        }
        decoder->luma_scale = decoder->level_scale.by_qp[decoder->qp_mod_6];
        decoder->chroma_scale = decoder->level_scale.by_qp[decoder->chroma_qp_mod_6];
    } else {
        top_mb_row++;
        decoder->topleft_mb_fld_bot = top_mb_row->mb_fld;
        decoder->topleft_mbtype_bot = top_mb_row->mb_type;
    }

    cur_mb_info->left_mb = left_mb;
    cur_mb_info->top_mb = top_mb;
    cur_mb_info->top_right_mb = top_right_mb;
    cur_mb_info->top_left_mb = top_mb_row;
}
