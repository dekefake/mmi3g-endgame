/*
 * H.264 start of a picture and picture order count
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

#include "h264_buffer_manager.h"
#include "h264_codec.h"
#include "h264_dpb.h"
#include "h264_error.h"
#include "h264_mb.h"

#define NAL_IDR_SLICE 5
#define MIN_DIRECT_LEVEL 30
#define MIN(a, b) ((a) < (b) ? (a) : (b))

void *memcpy(void *target, const void *source, unsigned size);
void fn_8091d040(H264Decoder *decoder);
void h264bp_release_pics_in_dpb(BufferPool *pool, unsigned char count);
int h264bp_create_buffer_pool(int commands, int format, unsigned char count, BufferPool **pool, H264Decoder *decoder);
int h264bp_init_state(H264Decoder *decoder);
int h264bp_attach_motion(int references, unsigned char count, unsigned short width, unsigned short height, BufferPool *pool, H264Decoder *decoder, int *error_env);
int h264bp_max_dpb_frames(const SequenceParameterSet *sps, int *error_env);

int h264bp_start_picture(H264Decoder *decoder, unsigned short frame_num, int poc, PictureParameterSet *pps)
{
    SequenceParameterSet *sps = pps->sps;
    signed char pps_changed;
    unsigned frames;
    SequenceFormat *format = &decoder->format;
    BufferPool **pool;

    decoder->slice->frame_num = frame_num;
    decoder->slice->poc = poc;
    decoder->pps = pps;
    decoder->active_sps = sps;
    pps->decoder = decoder;
    decoder->dpb->max_frame_num = sps->max_frame_num_mask + 1;
    decoder->height_in_mbs = decoder->pic_height >> 4;
    sps->max_mb_addr = sps->width_in_mbs * decoder->height_in_mbs - 1;
    if (!decoder->picture_started || (format->level_idc < MIN_DIRECT_LEVEL) != (sps->level_idc < MIN_DIRECT_LEVEL) ||
        format->one_reference != decoder->one_reference) {
        fn_8091d040(decoder);
        format->one_reference = decoder->one_reference;
    }
    pps_changed = pps != format->pps;
    if (pps_changed & (decoder->picture_started != 0))
        format->pps->slice_group_map_ready = 1;
    format->pps = pps;
    if (pps->slice_group_map_ready == 1) {
        memcpy((void *)decoder->slice_group_map, pps->slice_group_map, sizeof(pps->slice_group_map));
        pps->slice_group_map_ready = 0;
    }
    if (!decoder->picture_started || h264bp_sps_changed(format, sps, decoder)) {
        frames = (unsigned)((MemoryRecord *)decoder->memory_records)[35].size /
                 (decoder->luma_stride * decoder->luma_rows + decoder->chroma_stride * decoder->chroma_rows * 2);
        decoder->output_delay = h264bp_max_dpb_frames(sps, decoder->error_env);
        if (frames < decoder->output_delay + 3)
            decoder->num_buffers = frames;
        else
            decoder->num_buffers = decoder->output_delay + 3;
        if (decoder->picture_started) {
            h264bp_release_pics_in_dpb(decoder->buffers, decoder->num_buffers);
            h264bp_flush_output(decoder);
        }
        pool = &decoder->buffers;
        h264bp_create_buffer_pool(1, 19, decoder->num_buffers, pool, decoder);
        if (h264bp_init_state(decoder))
            h264bp_error(47, decoder);
        h264bp_attach_motion(3, decoder->num_buffers, decoder->pic_width, decoder->pic_height, *pool, decoder, decoder->error_env);
        decoder->picture_started = 1;
        format->width_in_mbs = sps->width_in_mbs;
        format->level_idc = sps->level_idc;
        format->profile_idc = sps->profile_idc;
        format->height_in_mbs = sps->height_in_mbs;
        format->frame_mbs_only_flag = sps->frame_mbs_only_flag;
        format->direct_8x8_inference_flag = sps->direct_8x8_inference_flag;
        format->one_reference = decoder->one_reference;
        decoder->display_order = 0;
        decoder->poc_offset = 0;
        decoder->max_poc = 0;
        decoder->ref_lists[0] = 0;
        decoder->ref_lists[1] = 0;
    }
    decoder->marking->valid = 0;
    return 0;
}

int h264bp_mark_reference(H264Decoder *decoder)
{
    BufferPool *pool = decoder->buffers;
    SliceHeader *slice = decoder->slice;

    if (NULL == decoder->active_sps)
        h264bp_error(13, decoder);
    if (slice->nal_ref_idc) {
        if (slice->nal_unit_type == NAL_IDR_SLICE) {
            if (!decoder->marking->long_term_reference_flag) {
                h264bp_reset_ref_bufs(decoder->dpb, pool);
                h264bp_insert_st_node(decoder->dpb, (PictureBuffer *)decoder->frame, decoder->buf_id, slice->frame_num);
            } else {
                h264bp_insert_st_node(decoder->dpb, (PictureBuffer *)decoder->frame, decoder->buf_id, slice->frame_num);
                h264bp_delete_st_node_or_make_lt(decoder->dpb, pool, slice->frame_num, 0, slice->field_pic_flag);
                decoder->dpb->max_long_term_idx_plus1 = 1;
            }
        } else {
            h264bp_do_mmco_buffer(decoder->marking, decoder->dpb, pool, decoder->active_sps->num_ref_frames, slice->frame_num,
                                  decoder->active_sps->max_frame_num_mask, decoder->nal_unit_type, (PictureBuffer *)decoder->frame,
                                  decoder->buf_id, slice->field_pic_flag);
        }
        h264bp_update_default_index_list(decoder->dpb);
    }
    decoder->frame->marking |= 0x18;
    return 0;
}

int h264bp_picture_order_count(unsigned char is_idr, unsigned frame_num, PicOrder *previous, PicOrder *order, SliceHeader *slice,
                               PictureParameterSet *pps, unsigned char nal_ref_idc)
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
        top = msb + order->pic_order_cnt_lsb;
        bottom = top + order->delta_pic_order_cnt_bottom;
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
        top = expected + order->delta_pic_order_cnt[0];
        bottom = top + sps->offset_for_top_to_bottom_field + order->delta_pic_order_cnt[1];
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
        top = tmp_poc;
        bottom = tmp_poc;
        previous->frame_num_offset = frame_num_offset;
        order->frame_num_offset = frame_num_offset;
    }
        break;
    default:
        h264bp_error(ERROR_POC_TYPE, slice->decoder);
        break;
    }
    poc = MIN(top, bottom);
    pps->top_field_order_cnt = top;
    pps->bottom_field_order_cnt = bottom;
    pps->pic_order_cnt = poc;
    return poc;
}
