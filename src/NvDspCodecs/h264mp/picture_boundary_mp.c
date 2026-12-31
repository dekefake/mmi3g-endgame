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
#include "h264mp_memory.h"

#define MIN(a, b) ((a) < (b) ? (a) : (b))

void fn_807d9a00(void *channel, unsigned short lines);

void h264mp_renumber_pending(H264Decoder *decoder)
{
    int j;
    int i = 0;
    int lowest;
    int index = -1;
    PocMapEntry sorted[MAX_BUFFER_IDS];
    int k;
    PocMapEntry *map = decoder->poc_buf_id_map;

    for (k = 0; k < MAX_BUFFER_IDS; k++)
        sorted[k][0] = -1;
    for (; i < decoder->num_pending; i++) {
        lowest = 0x7fffffff;
        for (j = 0; j < MAX_BUFFER_IDS; j++) {
            if (map[j][0] != -1 && map[j][1] < lowest) {
                lowest = map[j][1];
                index = j;
                sorted[i][0] = map[j][0];
                sorted[i][1] = lowest;
            }
        }
        map[index][0] = -1;
        map[index][1] = 0x7fffffff;
    }
    lowest = 0x80000000;
    for (i = 0; i < decoder->num_pending; i++) {
        map[i][0] = sorted[i][0];
        map[i][1] = lowest++;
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

void h264mp_init_mb_group(H264Decoder *decoder, unsigned char level_idc)
{
    SequenceParameterSet *sps = decoder->active_sps;
    unsigned char frame_mbs_only = sps->frame_mbs_only_flag;

    if (level_idc == 30) {
        decoder->unknown_580 = 32;
        if (decoder->width_in_mbs > 8)
            decoder->mbs_per_batch = 4;
        else
            decoder->mbs_per_batch = (decoder->width_in_mbs >> frame_mbs_only) & ~1;
        if (decoder->width_in_mbs > 16)
            decoder->mbs_per_batch = 8;
        if (decoder->width_in_mbs > 20)
            decoder->mbs_per_batch = 10;
    } else {
        decoder->unknown_580 = 64;
        if (decoder->width_in_mbs > 8)
            decoder->mbs_per_batch = 4;
        else
            decoder->mbs_per_batch = (decoder->width_in_mbs >> frame_mbs_only) & ~1;
        if (sps->frame_mbs_only_flag) {
            if (decoder->width_in_mbs > 12)
                decoder->mbs_per_batch = 6;
        }
    }
    decoder->half_mbs_per_batch = decoder->mbs_per_batch >> 1;
    fn_807d9a00(decoder->dma[6], decoder->mbs_per_batch);
    fn_807d9a00(decoder->dma[7], decoder->mbs_per_batch);
}

void fn_808fa258(H264Decoder *decoder, unsigned size, unsigned char field_shift)
{
    unsigned char width = decoder->width_in_mbs;
    unsigned used;
    unsigned char count;
    unsigned char columns = 0;

    do {
        columns += 2;
        used = 886 + ((columns >> 1) * 8 + (columns >> 1) * 16) * 80 + decoder->luma_stride +
               2 * decoder->chroma_stride + columns * 192u;
    } while (used < size);
    columns -= 2;
    count = MIN(columns, (((width + 4) & 0x1ff) / 4) * 2);
    count = MIN(count, 32);
    decoder->batch_columns = count;
    if (count == 0)
        h264mp_error(44, decoder);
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
    size = size / (sps->width_in_mbs * (sps->height_in_mbs << (1 - sps->frame_mbs_only_flag)));
    size = size / 384;
    frames = MIN(size, 16);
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

typedef struct {
    unsigned char mb_type;
    unsigned char cbp;
    unsigned char intra_chroma_pred_mode;
    unsigned char unknown_3;
    unsigned char yuv_dc_csbp;
    unsigned char unknown_5;
    signed char ref_idx[4];
    unsigned char mv[16];
} DefaultCabacMb;

#define CAB_SKIP 16

int h264mp_init_state(H264Decoder *decoder);
void h264mp_create_buffer_pool(int kind, int format, unsigned char count, BufferPool **pool, H264Decoder *decoder);
int h264mp_attach_motion(int kind, unsigned char count, unsigned width, unsigned height, BufferPool *pool, MemoryArena *arena,
                         int *error_env);

int h264mp_start_picture(H264Decoder *decoder, unsigned short frame_num, int poc, MainPictureParameterSet *pps)
{
    SequenceParameterSet *sps = pps->sps;
    MainSequenceFormat *format = &decoder->format;

    decoder->slice->frame_num = frame_num;
    decoder->slice->poc = poc;
    decoder->pps = pps;
    decoder->pps->decoder = decoder;
    decoder->active_sps = sps;
    decoder->dpb->max_frame_num = sps->max_frame_num_mask + 1;
    sps->max_mb_addr = (sps->width_in_mbs * (decoder->pic_height >> (4 + decoder->slice->field_pic_flag))) - 1;
    decoder->height_in_mbs = (decoder->pic_height >> (4 + decoder->slice->field_pic_flag));
    if (decoder->height_in_mbs < 2)
        H264(error)(ERROR_UNSUPPORTED_SIZE, decoder);
    if (!decoder->picture_started || h264mp_sps_changed((SequenceFormat *)format, sps, decoder)) {
        decoder->memory->arena[0] = decoder->memory->start[0];
        decoder->memory->arena[2] = decoder->memory->start[2];
        decoder->memory->arena[1] = decoder->memory->start[1];
        decoder->memory->arena[0].error_env = decoder->memory->arena[2].error_env = decoder->memory->arena[1].error_env =
            decoder->error_env;
        decoder->output_delay = h264mp_max_dpb_frames(sps, (H264Decoder *)decoder->error_env);
        decoder->num_buffers = decoder->output_delay + 4;
        if (decoder->picture_started) {
            h264mp_release_pics_in_dpb(decoder->buffers, decoder->num_buffers);
            h264mp_flush_output(decoder);
            h264mp_reset_ref_bufs(decoder->dpb, decoder->buffers);
        }
        h264mp_init_mb_group(decoder, sps->level_idc);
        h264mp_create_buffer_pool(1, 0, decoder->num_buffers, &decoder->buffers, decoder);
        h264mp_init_state(decoder);
        h264mp_attach_motion(3, decoder->num_buffers, decoder->pic_width, decoder->pic_height, decoder->buffers,
                             &decoder->memory->arena[0], decoder->error_env);
        decoder->picture_started = 1;
        format->width_in_mbs = sps->width_in_mbs;
        format->level_idc = sps->level_idc;
        format->profile_idc = sps->profile_idc;
        format->height_in_mbs = sps->height_in_mbs;
        format->frame_mbs_only_flag = sps->frame_mbs_only_flag;
        format->direct_8x8_inference_flag = sps->direct_8x8_inference_flag;
        decoder->display_order = 0;
        decoder->poc_offset = 0;
        decoder->max_poc = 0;
        decoder->ref_lists[0] = 0;
        {
            DefaultCabacMb *def = (DefaultCabacMb *)decoder->unknown_84 - 1;
            unsigned char *p;
            signed char i;

            def->mb_type = CAB_SKIP;
            def->cbp = 0x0f;
            def->intra_chroma_pred_mode = 0;
            def->yuv_dc_csbp = 0x7;
            p = (unsigned char *)def->ref_idx;
            for (i = 0; i < 4; i++, p++)
                (*p) = 0;
            p = (unsigned char *)def->mv;
            for (i = 0; i < 16; i++, p++)
                (*p) = 0;
            decoder->default_mb = (CabacMbInfo *)def;
        }
        decoder->unknown_38d = 1;
        decoder->unknown_38e = 0;
    }
    decoder->marking->valid = 0;
    return 0;
}

#define NAL_IDR_SLICE 5
#define TOP_FLD 0x01
#define BOT_FLD 0x02
#define TOP_REF 0x08
#define BOT_REF 0x10

int h264mp_mark_reference(H264Decoder *decoder)
{
    unsigned char pic_type, nal_ref_idc;
    MainSliceHeader *slice = decoder->slice;
    BufferPool *pool = decoder->buffers;

    pic_type = 0;
    nal_ref_idc = slice->nal_ref_idc;
    if (nal_ref_idc) {
        if (slice->nal_unit_type == NAL_IDR_SLICE) {
            if (decoder->marking->long_term_reference_flag == 0) {
                h264mp_reset_ref_bufs(decoder->dpb, pool);
                h264mp_insert_st_node(decoder->dpb, (PictureBuffer *)decoder->frame, decoder->buf_id, slice->frame_num);
            } else {
                h264mp_insert_st_node(decoder->dpb, (PictureBuffer *)decoder->frame, decoder->buf_id, slice->frame_num);
                h264mp_delete_st_node_or_make_lt(decoder->dpb, pool, slice->frame_num, 0, slice->field_pic_flag);
                decoder->dpb->max_long_term_idx_plus1 = 1;
            }
        } else {
            h264mp_do_mmco_buffer(decoder->marking, decoder->dpb, pool, decoder->active_sps->num_ref_frames, slice->frame_num,
                                  decoder->active_sps->max_frame_num_mask, decoder->nal_unit_type,
                                  (PictureBuffer *)decoder->frame, decoder->buf_id, slice->field_pic_flag);
        }
        h264mp_update_default_index_list(decoder->dpb);
    }
    if (slice->field_pic_flag) {
        if (slice->bottom_field_flag) {
            if (nal_ref_idc)
                pic_type = pic_type | BOT_REF;
            pic_type = pic_type | BOT_FLD;
        } else {
            if (nal_ref_idc)
                pic_type = pic_type | TOP_REF;
            pic_type = pic_type | TOP_FLD;
        }
    } else
        pic_type = TOP_REF | BOT_REF;
    ((MainFrameState *)decoder->frame)->marking |= pic_type;
    if (slice->field_pic_flag)
        decoder->slice_done = 1 - decoder->slice_done;
    return 0;
}

int h264mp_picture_order_count(unsigned char is_idr, unsigned frame_num, PicOrder *previous, PicOrder *order, MainSliceHeader *slice,
                               MainPictureParameterSet *pps, unsigned char nal_ref_idc, unsigned char bottom_field_flag,
                               unsigned char field_pic_flag)
{
    short msb;
    int top = 0, bottom = 0;
    SequenceParameterSet *sps = pps->sps;
    int prev_frame_num_offset;
    int poc;

    switch (sps->pic_order_cnt_type) {
    case 0:
        if (is_idr) {
            previous->pic_order_cnt_msb = 0;
            previous->pic_order_cnt_lsb = 0;
        }
        if (previous->has_mmco5) {
            if (previous->bottom_field != 1) {
                previous->pic_order_cnt_msb = 0;
                previous->pic_order_cnt_lsb = previous->top_field_order_cnt;
            } else {
                previous->pic_order_cnt_msb = 0;
                previous->pic_order_cnt_lsb = 0;
            }
        }
        if ((order->pic_order_cnt_lsb < previous->pic_order_cnt_lsb) &&
            ((previous->pic_order_cnt_lsb - order->pic_order_cnt_lsb) >= (sps->max_pic_order_cnt_lsb >> 1))) {
            msb = previous->pic_order_cnt_msb + sps->max_pic_order_cnt_lsb;
        } else if ((order->pic_order_cnt_lsb > previous->pic_order_cnt_lsb) &&
                   ((order->pic_order_cnt_lsb - previous->pic_order_cnt_lsb) >= (sps->max_pic_order_cnt_lsb >> 1))) {
            msb = previous->pic_order_cnt_msb - sps->max_pic_order_cnt_lsb;
        } else {
            msb = previous->pic_order_cnt_msb;
        }
        if (!field_pic_flag || !bottom_field_flag)
            top = msb + order->pic_order_cnt_lsb;
        if (!field_pic_flag) {
            bottom = top + order->delta_pic_order_cnt_bottom;
        } else if (bottom_field_flag) {
            bottom = msb + order->pic_order_cnt_lsb;
        }
        order->pic_order_cnt_msb = msb;
        break;
    case 1: {
        unsigned char i;
        int prev_frame_num;
        int frame_num_offset;
        int abs_frame_num;
        int cycle_count, frame_num_in_cycle;
        int expected_delta;
        int expected;

        prev_frame_num = (int)slice->frame_num;
        if (!is_idr) {
            if (slice->has_mmco5) {
                prev_frame_num = 0;
                prev_frame_num_offset = 0;
            } else {
                prev_frame_num_offset = previous->frame_num_offset;
            }
        } else
            prev_frame_num_offset = 0;
        if (is_idr) {
            frame_num_offset = 0;
            order->delta_pic_order_cnt[0] = 0;
        } else if (prev_frame_num > ((int)frame_num)) {
            frame_num_offset = prev_frame_num_offset + sps->max_frame_num_mask + 1;
        } else
            frame_num_offset = prev_frame_num_offset;
        if (0 != sps->num_ref_frames_in_pic_order_cnt_cycle)
            abs_frame_num = frame_num_offset + frame_num;
        else
            abs_frame_num = 0;
        if ((nal_ref_idc == 0) && (abs_frame_num > 0))
            abs_frame_num = abs_frame_num - 1;
        expected_delta = 0;
        for (i = 0; i < sps->num_ref_frames_in_pic_order_cnt_cycle; i++) {
            expected_delta += sps->offset_for_ref_frame[i];
        }
        if (abs_frame_num > 0) {
            cycle_count = (abs_frame_num - 1) / sps->num_ref_frames_in_pic_order_cnt_cycle;
            frame_num_in_cycle = (abs_frame_num - 1) % sps->num_ref_frames_in_pic_order_cnt_cycle;
            expected = cycle_count * expected_delta;
            for (i = 0; i <= frame_num_in_cycle; i++) {
                expected = expected + sps->offset_for_ref_frame[i];
            }
        } else
            expected = 0;
        if (nal_ref_idc == 0) {
            expected = expected + sps->offset_for_non_ref_pic;
        }
        if (!field_pic_flag) {
            top = expected + order->delta_pic_order_cnt[0];
            bottom = top + sps->offset_for_top_to_bottom_field + order->delta_pic_order_cnt[1];
        } else if (!bottom_field_flag) {
            top = expected + order->delta_pic_order_cnt[0];
        } else {
            bottom = expected + sps->offset_for_top_to_bottom_field + order->delta_pic_order_cnt[0];
        }
        order->frame_num_offset = frame_num_offset;
    }
        break;
    case 2: {
        int prev_frame_num;
        int frame_num_offset;
        int tmp_poc;

        prev_frame_num = (int)slice->frame_num;
        if (!is_idr) {
            if (slice->has_mmco5) {
                prev_frame_num = 0;
                prev_frame_num_offset = 0;
            } else
                prev_frame_num_offset = previous->frame_num_offset;
        } else
            prev_frame_num_offset = 0;
        if (is_idr) {
            frame_num_offset = 0;
            order->delta_pic_order_cnt[0] = 0;
            order->delta_pic_order_cnt[1] = 0;
        } else if (prev_frame_num > ((int)frame_num)) {
            frame_num_offset = prev_frame_num_offset + sps->max_frame_num_mask + 1;
        } else
            frame_num_offset = prev_frame_num_offset;
        if (is_idr)
            tmp_poc = 0;
        else if (nal_ref_idc == 0)
            tmp_poc = ((frame_num_offset + frame_num) << 1) - 1;
        else
            tmp_poc = ((frame_num_offset + frame_num) << 1);
        if (!field_pic_flag) {
            top = tmp_poc;
            bottom = tmp_poc;
        } else if (!bottom_field_flag)
            top = tmp_poc;
        else
            bottom = tmp_poc;
        previous->frame_num_offset = frame_num_offset;
        order->frame_num_offset = frame_num_offset;
    }
        break;
    default:
        h264mp_error(ERROR_POC_TYPE, slice->decoder);
        break;
    }
    if (!field_pic_flag) {
        poc = MIN(top, bottom);
        pps->top_field_order_cnt = top;
        pps->bottom_field_order_cnt = bottom;
    } else if (!bottom_field_flag) {
        poc = top;
        pps->top_field_order_cnt = top;
    } else {
        poc = bottom;
        pps->bottom_field_order_cnt = bottom;
    }
    pps->pic_order_cnt = poc;
    return poc;
}
