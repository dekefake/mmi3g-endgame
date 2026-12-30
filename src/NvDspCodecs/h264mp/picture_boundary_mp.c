/*
 * H.264 picture boundaries and output order
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_utils.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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
#include "../h264/h264_dpb.h"
#include "../h264/h264_error.h"
#include "h264mp_types.h"

void h264mp_renumber_pending(H264Decoder *decoder)
{
    PocBufferId *map = (PocBufferId *)decoder->poc_buf_id_map;
    PocBufferId sorted[MAX_REF_BUFS];
    int count = decoder->num_pending;
    int i, j, lowest, index = -1;

    for (i = 0; i < MAX_REF_BUFS; i++)
        sorted[i].buf_id = -1;
    for (i = 0; i < count; i++) {
        lowest = 0x7fffffff;
        for (j = 0; j < MAX_PENDING; j++) {
            if (map[j].buf_id != -1 && map[j].poc < lowest) {
                lowest = map[j].poc;
                index = j;
                sorted[i].buf_id = map[j].buf_id;
                sorted[i].poc = lowest;
            }
        }
        map[index].buf_id = -1;
        map[index].poc = 0x7fffffff;
    }
    for (i = 0; i < count; i++) {
        map[i].buf_id = sorted[i].buf_id;
        map[i].poc = 0x80000000 + i;
    }
    decoder->poc_offset = 0;
}

int h264mp_frames_for_level(int level)
{
    switch (level) {
    case 10:
        return 4;
    case 11:
        return 3;
    case 12:
    case 13:
    case 20:
    case 21:
        return 6;
    case 22:
    case 30:
        return 5;
    default:
        return 16;
    }
}

#include "../h264/picture_boundary.c"

int fn_808fa110(H264Decoder *decoder)
{
    return 0;
}

void fn_808fa258(H264Decoder *decoder, int size, unsigned char field_shift)
{
}

int h264mp_max_dpb_frames(const SequenceParameterSet *sps, H264Decoder *decoder)
{
    int level = (signed char)sps->level_idc;
    int size = 3110400;
    int frames;

    level = level < 30 ? 30 : level;
    level = 30 < level ? 30 : level;
    level = level > 30 ? 30 : level;
    switch (level) {
    case 10:
    case 11:
    case 12:
    case 13:
    case 20:
    case 21:
    case 22:
    case 30:
    case 31:
    case 32:
    case 40:
    case 41:
    case 42:
    case 50:
    case 51:
        break;
    default:
        H264(error)(ERROR_LEVEL, decoder);
        break;
    }
    frames = size / (sps->width_in_mbs * (sps->height_in_mbs << (1 - sps->frame_mbs_only_flag))) / 384;
    if (frames >= 16)
        frames = 16;
    return frames;
}

void h264mp_wrap_frame_nums(H264Decoder *decoder)
{
    DpbManager *dpb;
    DpbInfo *node;
    signed char i;
    int frame_num, max_frame_num;
    int number;
    unsigned char field = ((MainSliceHeader *)decoder->slice)->field_pic_flag;

    max_frame_num = decoder->active_sps->max_frame_num_mask + 1;
    frame_num = ((PictureBuffer *)decoder->frame)->frame_num;
    dpb = decoder->dpb;
    node = dpb->st_head;
    for (i = 0; i < dpb->num_st_ref_bufs; i++) {
        int pic_num;

        number = node->picture->frame_num;
        if (number > frame_num)
            pic_num = number - max_frame_num;
        else
            pic_num = number;
        node->picture->pic_num = pic_num;
        node->frame_num = pic_num;
        node->picture->long_term_frame_idx = NO_LONG_TERM_INDEX;
        if (field) {
            node->top.pic_num = pic_num * 2 + !((MainSliceHeader *)decoder->slice)->bottom_field_flag;
            node->bottom.pic_num = pic_num * 2 + ((MainSliceHeader *)decoder->slice)->bottom_field_flag;
        }
        node = node->prev_short;
    }
    if (decoder->active_sps->gaps_in_frame_num_value_allowed_flag && dpb->num_gaps) {
        int start, end;

        for (i = 0; i < MAX_GAPS; i++) {
            start = dpb->gaps_start[i];
            if (start != INVALID_FRAME_NUM) {
                if (start > frame_num)
                    start -= max_frame_num;
                dpb->gaps_start[i] = start;
                end = dpb->gaps_end[i];
                if (end > frame_num)
                    end -= max_frame_num;
                dpb->gaps_end[i] = end;
            }
        }
    }
}

void h264mp_output_next(H264Decoder *decoder)
{
    int i;
    BufferPool *pool;
    PocMapEntry *map = decoder->poc_buf_id_map;
    BufferStatus status;
    int lowest;
    signed char delay = decoder->output_delay;
    int id;
    int index;

    lowest = 0x7fffffff;
    id = -1;
    index = -1;
    pool = decoder->buffers;
    if (decoder->num_pending >= delay) {
        for (i = 0; i < MAX_BUFFER_IDS; i++) {
            if (decoder->poc_buf_id_map[i][3] == 1) {
                if ((map[i][0] != -1) && (NO_BUFFER != decoder->poc_buf_id_map[i][0])) {
                    if (map[i][1] < lowest) {
                        lowest = map[i][1];
                        id = map[i][0];
                        index = i;
                    }
                }
            } else {
                if (map[i][0] != -1) {
                    if (map[i][1] < lowest) {
                        lowest = map[i][1];
                        id = map[i][0];
                        index = i;
                    }
                }
            }
        }
        if ((index != -1) && (NO_BUFFER != id)) {
            pool->state->params->in->buf_id = id;
            decoder->display_order++;
            pool->state->params->in->display_order = decoder->display_order;
            pool->fxns->control(pool, BUFFER_SET_DISPLAY_ORDER, &status);
            pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
            map[index][0] = -1;
            map[index][1] = 0x7fffffff;
            map[index][2] = 0;
            map[index][3] = -1;
            decoder->num_pending--;
        } else if (NO_BUFFER == id) {
            if (decoder->poc_buf_id_map[index][3] == 1) {
                H264(error)(ERROR_FRAME_NUM_GAP, decoder);
            } else {
                map[index][0] = -1;
                map[index][1] = 0x7fffffff;
                map[index][2] = 0;
                map[index][3] = -1;
                decoder->num_pending--;
            }
        }
    }
}

void h264mp_flush_output(H264Decoder *decoder)
{
    int i, j;
    int lowest;
    int id;
    int index;
    BufferPool *pool;
    BufferStatus status;
    PocMapEntry *map = decoder->poc_buf_id_map;

    lowest = 0x7fffffff;
    id = -1;
    index = -1;
    h264mp_release_gap_entries(decoder);
    pool = decoder->buffers;
    for (j = 0; j < decoder->num_pending; j++) {
        lowest = 0x7fffffff;
        for (i = 0; i < MAX_BUFFER_IDS; i++) {
            if (map[i][0] != -1) {
                if (map[i][1] < lowest) {
                    lowest = map[i][1];
                    id = map[i][0];
                    index = i;
                }
            }
        }
        if (NO_BUFFER != id) {
            pool->state->params->in->buf_id = id;
            decoder->display_order++;
            pool->state->params->in->display_order = decoder->display_order;
            pool->fxns->control(pool, BUFFER_SET_DISPLAY_ORDER, &status);
            pool->fxns->control(pool, BUFFER_RELEASE_REF, &status);
            map[index][0] = -1;
            map[index][1] = 0x7fffffff;
            map[index][2] = 0;
        } else {
            map[index][0] = -1;
            map[index][1] = 0x7fffffff;
            map[index][2] = 0;
        }
    }
    decoder->num_pending = 0;
    decoder->poc_offset = decoder->poc_offset + decoder->max_poc + 2;
    decoder->max_poc = 0;
}

unsigned char h264mp_is_new_picture(unsigned short frame_num, unsigned char nal_ref_idc, const PicOrder *order,
                                    const PicOrder *previous_order, const MainSliceHeader *previous,
                                    unsigned char pic_order_cnt_type, unsigned char nal_unit_type, int idr_pic_id,
                                    unsigned char field_pic_flag, unsigned char bottom_field_flag)
{
    unsigned char frame_num_changed = 0;
    unsigned char field_changed = 0;
    unsigned char bottom_changed = 0;
    unsigned char reference_changed = 0;
    unsigned char order_changed = 0;
    unsigned char delta_changed = 0;
    unsigned char idr_pic_changed = 0;

    frame_num_changed = previous->frame_num != frame_num;
    field_changed = previous->field_pic_flag != field_pic_flag;
    if (field_pic_flag && previous->field_pic_flag)
        bottom_changed = previous->bottom_field_flag != bottom_field_flag;
    reference_changed = (nal_ref_idc == 0 && previous->nal_ref_idc) || (nal_ref_idc && previous->nal_ref_idc == 0);
    if (frame_num_changed == 0) {
        if (pic_order_cnt_type == 0 && previous->pic_order_cnt_type == 0)
            order_changed = order->pic_order_cnt_lsb != previous_order->pic_order_cnt_lsb ||
                            order->delta_pic_order_cnt_bottom != previous_order->delta_pic_order_cnt_bottom;
        if (pic_order_cnt_type == 1 && previous->pic_order_cnt_type == 1)
            delta_changed = order->delta_pic_order_cnt[0] != previous_order->delta_pic_order_cnt[0] ||
                            order->delta_pic_order_cnt[1] != previous_order->delta_pic_order_cnt[1];
    }
    if (nal_unit_type == 5 && previous->nal_unit_type == 5)
        idr_pic_changed = idr_pic_id != previous->idr_pic_id;
    return frame_num_changed + field_changed + bottom_changed + reference_changed + order_changed + delta_changed +
           idr_pic_changed;
}
