/*
 * H.264 start of a picture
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

#include "h264_buffer_manager.h"
#include "h264_codec.h"
#include "h264_dpb.h"
#include "h264_error.h"
#include "h264_mb.h"

#define NAL_IDR_SLICE 5
#define SLICE_I 2
#define SLICE_SI 4
#define PIC_STRUCT_NONE 255

void *memset(void *target, int value, unsigned size);
int h264bp_start_picture(H264Decoder *decoder, unsigned short frame_num, int poc, PictureParameterSet *pps);
int h264bp_wrap_frame_nums(H264Decoder *decoder);
int fn_8098d8a0(H264Decoder *decoder, unsigned short mb_addr, MacroblockInfo *mb, int first);
int fn_8098fda0(H264Decoder *decoder, unsigned short mb_addr, MacroblockInfo *mb, int first);

int h264bp_start_of_picture(H264Decoder * restrict decoder, int poc, const PicOrder *order, unsigned short frame_num, PictureParameterSet *pps)
{
    SliceHeader *slice = decoder->slice;
    PicOrder *current = &decoder->order;
    BufferPool *pool;
    PictureState *picture;
    BufferPool **buffers = &decoder->buffers;
    FrameState *frame;
    unsigned char last_mbs;
    unsigned short last_luma;
    unsigned short last_chroma;
    BufferStatus status;

    current->pic_order_cnt_lsb = order->pic_order_cnt_lsb;
    current->unknown_1a = frame_num;
    current->pic_order_cnt_msb = order->pic_order_cnt_msb;
    current->delta_pic_order_cnt_bottom = order->delta_pic_order_cnt_bottom;
    current->bottom_field = 0;
    current->frame_num_offset = order->frame_num_offset;
    current->delta_pic_order_cnt[1] = order->delta_pic_order_cnt[1];
    current->delta_pic_order_cnt[0] = order->delta_pic_order_cnt[0];

    decoder->previous_qp_delta = 0;
    decoder->unknown_61[0] = 0;
    picture = decoder->picture;
    if (decoder->slice_type_seen && (slice->slice_type == SLICE_I || slice->slice_type == SLICE_SI))
        picture->unknown_0 = 0;
    else
        picture->unknown_0 = 255;
    if (!picture->primary_pic_type) {
        picture->unknown_0 = 0;
        picture->primary_pic_type = 255;
    }
    if (slice->nal_unit_type == NAL_IDR_SLICE) {
        if (picture->errors)
            h264bp_reset_ref_bufs(decoder->dpb, decoder->buffers);
        picture->errors = 0;
    }
    decoder->reference_marking_done = 0;
    if (decoder->picture_started && decoder->format.access_unit_end) {
        (*buffers)->fxns->control(*buffers, BUFFER_RESET, &status);
        decoder->format.access_unit_end = 0;
        decoder->display_order = 0;
    }
    decoder->one_reference = pps->num_slice_groups == 1;
    h264bp_start_picture(decoder, frame_num, poc, pps);
    memset(decoder->decoded_mbs, 0, (decoder->active_sps->total_mbs + 7) >> 3);
    pool = *buffers;
    pool->fxns->control(pool, BUFFER_GET_FREE, &status);
    decoder->frame = pool->state->params->out->buffer;
    decoder->buf_id = pool->state->params->out->buf_id;
    if (!decoder->frame) {
        h264bp_reset_ref_bufs(decoder->dpb, decoder->buffers);
        pool->fxns->control(pool, BUFFER_RESET, &status);
        decoder->poc_offset = 0;
        decoder->display_order = 0;
        decoder->max_poc = 0;
        pool->fxns->control(pool, BUFFER_GET_FREE, &status);
        decoder->frame = pool->state->params->out->buffer;
        decoder->buf_id = pool->state->params->out->buf_id;
    }
    frame = decoder->frame;
    frame->coding_types = 0;
    frame->picture_type = 0;
    if (decoder->pic_struct != PIC_STRUCT_NONE)
        frame->pic_struct = decoder->pic_struct;
    decoder->pic_struct = PIC_STRUCT_NONE;
    frame->width = decoder->display_width;
    frame->height = decoder->display_height;
    frame->luma_offset = decoder->luma_crop_offset;
    frame->chroma_offset = decoder->chroma_crop_offset;
    frame->poc = poc;
    frame->frame_num = frame_num;
    frame->pic_num = frame_num;
    frame->top_field_order_cnt = pps->top_field_order_cnt;
    frame->bottom_field_order_cnt = pps->bottom_field_order_cnt;
    frame->pic_order_cnt = pps->pic_order_cnt;
    frame->display_order = decoder->nal[1].length;
    decoder->current = *frame;
    slice->unknown_1c = 0;
    decoder->row_y = decoder->batch_planes[0][0];
    decoder->row_cb = decoder->batch_planes[1][0];
    decoder->row_cr = decoder->batch_planes[2][0];
    decoder->batch_toggle = 0;
    decoder->batch_motion = decoder->intra_modes[0];
    decoder->motion_mb_y = 0;
    decoder->last_motion_row = decoder->batch_motion;
    decoder->last_above_motion = decoder->above_motion;
    decoder->deblock_infos = decoder->row_deblock_infos;
    decoder->current_motion = decoder->current.motion;
    decoder->mb_motion = decoder->intra_modes[0];
    decoder->mb_types = decoder->mb_type_buffer;
    if (decoder->one_reference)
        decoder->next_mb = fn_8098d8a0;
    else
        decoder->next_mb = fn_8098fda0;
    decoder->unknown_2e0 = 0;
    decoder->num_ref_idx_active = 0;
    decoder->unknown_2dc = 0;
    decoder->coefficient_count = 0;
    decoder->coefficient_position = 0;
    decoder->mb_count = 0;
    decoder->unknown_2e4 = 0;

    memset(decoder->slice_map, -1, (((decoder->pic_width >> 4) + 2) * 2) * ((decoder->pic_height >> 4) + 2));
    decoder->slice_number = 0;
    last_mbs = (decoder->pic_width >> 4) % decoder->mbs_per_batch;
    last_luma = last_mbs ? last_mbs * 16 : decoder->mbs_per_batch * 16;
    last_chroma = last_mbs ? last_mbs << 3 : decoder->mbs_per_batch << 3;
    decoder->picture_dma.luma = decoder->current.luma;
    decoder->picture_dma.cr = decoder->current.cr;
    decoder->picture_dma.luma_stride = decoder->luma_stride;
    decoder->picture_dma.chroma_stride = decoder->chroma_stride;
    decoder->picture_dma.luma_step[0] = decoder->mbs_per_batch << 4;
    decoder->picture_dma.chroma_step[0] = decoder->mbs_per_batch << 3;
    decoder->picture_dma.cb = decoder->current.cb;
    decoder->picture_dma.luma_step[1] = last_luma + 48 + decoder->picture_dma.luma_stride * 15;
    decoder->picture_dma.chroma_step[1] = last_chroma + 16 + decoder->picture_dma.chroma_stride * 7;

    h264bp_wrap_frame_nums(decoder);
    return 0;
}
