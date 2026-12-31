/*
 * H.264 slice header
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
#include "h264_dma.h"
#include "h264_dpb.h"
#include "h264_error.h"
#include "h264_mb.h"

#define NAL_SLICE 1
#define NAL_IDR_SLICE 5
#define SLICE_P 0
#define SLICE_B 1
#define SLICE_I 2
#define PARAMETER_SET_ID_ERROR 0xe0
#define CODING_TYPE_I 1
#define CODING_TYPE_P 2
#define FRAME_RATE_SCALE 500
#define READ_SLICE_UE() h264bp_read_exp_golomb(bits, 0, &position, EXP_GOLOMB_UE, position, data)
#define READ_SLICE_SE() h264bp_read_exp_golomb(bits, 0, &position, EXP_GOLOMB_SE, position, data)
#define READ_AT_UE() h264bp_read_exp_golomb(decoder->bits, 0, &position, EXP_GOLOMB_UE, position, data)
#define READ_AT_SE() h264bp_read_exp_golomb(decoder->bits, 0, &position, EXP_GOLOMB_SE, position, data)

int h264bp_is_new_picture(unsigned short frame_num, unsigned char nal_ref_idc, const PicOrder *order, const PicOrder *previous,
                          const SliceHeader *slice, unsigned char poc_type, unsigned char nal_unit_type, int idr_pic_id,
                          unsigned char field_pic_flag, unsigned char bottom_field_flag);
int h264bp_picture_order_count(unsigned char idr, unsigned frame_num, PicOrder *previous, PicOrder *order, SliceHeader *slice,
                               PictureParameterSet *pps, unsigned char nal_ref_idc, unsigned char bottom_field_flag, unsigned char field_pic_flag);
void h264bp_start_of_picture(H264Decoder *decoder, int poc, const PicOrder *order, unsigned short frame_num, PictureParameterSet *pps);
void h264bp_conceal_picture(H264Decoder *decoder);
void h264bp_end_of_picture(H264Decoder *decoder);
void h264bp_finish_picture(H264Decoder *decoder, unsigned char idr, unsigned short frame_num);
void h264bp_renumber_pending(H264Decoder *decoder);
int h264bp_p_slice_data(H264Decoder *decoder, unsigned short first_mb);
int h264bp_i_slice_data(H264Decoder *decoder, unsigned short first_mb);
void fn_80935820(H264Decoder *decoder);
void h264bp_release_current_buffer(H264Decoder *decoder);

void h264bp_error(int code, void *handle)
{
    H264Decoder *decoder = handle;
    H264Decoder *batch = handle;
    int i;
    int fatal;

    decoder->picture->errors |= 1;
    if (decoder->picture_started) {
        fatal = (code == 1) | (code == 2) | (code == 3);
        h264bp_release_current_buffer(decoder);
        if (fatal)
            decoder->picture_started = 0;
    }
    batch->coefficient_count = 0;
    batch->coefficient_position = 0;
    batch->mb_types = batch->mb_type_buffer;
    for (i = 0; i < DMA_CHANNELS; i++) {
        batch->start_dma(batch->dma[i]);
        decoder_dma_wait(batch->dma[i]);
    }
    h264bp_abort_decode(code, batch->error_env);
}

int h264bp_decode_slice(unsigned char idr, unsigned char nal_ref_idc, H264Decoder *decoder)
{
    Bitstream *bits = decoder->bits;
    SliceHeader *slice = decoder->slice;
    unsigned *data = bits->data;
    SequenceParameterSet *sps;
    PicOrder order;
    int delta_poc[2];
    int poc;
    unsigned short first_mb;
    unsigned short frame_num;
    PictureParameterSet *pps;
    unsigned char slice_type;
    unsigned char redundant_pic_cnt;
    unsigned char poc_type;
    unsigned char nal_unit_type;
    unsigned char pps_id;
    unsigned char idr_pic_id;
    signed char new_picture;
    unsigned position;
    PictureState *picture;
    int i;

    position = bits->position;
    first_mb = READ_SLICE_UE();
    slice_type = READ_AT_UE();
    decoder->slice_type_seen = 0;
    if (slice_type > 4) {
        slice_type -= 5;
        decoder->slice_type_seen = 1;
    }
    if (slice_type == SLICE_B)
        h264bp_error(10, decoder);
    pps_id = READ_AT_UE();
    if (pps_id & PARAMETER_SET_ID_ERROR)
        h264bp_error(ERROR_INVALID_PARAMETER_SET, decoder);
    pps = &decoder->pps_table[pps_id];
    if (!pps->valid)
        return 0;
    sps = pps->sps;
    if (!sps)
        h264bp_error(ERROR_INVALID_PARAMETER_SET, decoder);
    if (!sps->valid)
        return 0;
    if (first_mb > sps->max_mb_addr)
        h264bp_error(39, decoder);
    frame_num = h264bp_read_bits(bits, sps->log2_max_frame_num);
    idr_pic_id = 0;
    nal_unit_type = NAL_SLICE;
    decoder->level_scale = decoder->tables->scans[2];
    decoder->unknown_98 = (int)decoder->tables->scans[0];
    decoder->unknown_9c = (int)decoder->tables->scans[0];
    if (idr) {
        nal_unit_type = NAL_IDR_SLICE;
        position = decoder->bits->position;
        idr_pic_id = READ_AT_UE();
    }
    delta_poc[0] = 0;
    delta_poc[1] = 0;
    order.pic_order_cnt_lsb = 0;
    order.delta_pic_order_cnt_bottom = 0;
    poc_type = sps->pic_order_cnt_type;
    redundant_pic_cnt = 0;
    new_picture = 0;
    if (poc_type == 0) {
        order.pic_order_cnt_lsb = h264bp_read_bits(bits, sps->log2_max_pic_order_cnt_lsb);
        position = decoder->bits->position;
        if (pps->pic_order_present_flag == 1)
            order.delta_pic_order_cnt_bottom = READ_AT_SE();
    }
    position = decoder->bits->position;
    order.delta_pic_order_cnt[0] = 0;
    order.delta_pic_order_cnt[1] = 0;
    if (poc_type == 1 && !sps->delta_pic_order_always_zero_flag) {
        order.delta_pic_order_cnt[0] = READ_AT_SE();
        if (pps->pic_order_present_flag)
            order.delta_pic_order_cnt[1] = READ_AT_SE();
    }
    if (pps->redundant_pic_cnt_present_flag) {
        redundant_pic_cnt = READ_AT_UE();
        if (redundant_pic_cnt == 1)
            new_picture = h264bp_is_new_picture(frame_num, nal_ref_idc, &order, &decoder->order, slice, poc_type, nal_unit_type, idr_pic_id, 0, 0);
    }
    if (!decoder->reference_marking_done) {
        new_picture = h264bp_is_new_picture(frame_num, nal_ref_idc, &order, &decoder->order, slice, poc_type, nal_unit_type, idr_pic_id, 0, 0);
        if ((new_picture && decoder->mb_count) || (redundant_pic_cnt && decoder->mb_count >= sps->total_mbs)) {
            if (!h264bp_sps_changed(&decoder->format, sps, decoder)) {
                if (decoder->mb_count < sps->max_mb_addr + 1) {
                    h264bp_conceal_picture(decoder);
                    h264bp_end_of_picture(decoder);
                    fn_80935820(decoder);
                }
                h264bp_finish_picture(decoder, idr, frame_num);
            }
        }
    }
    slice->picture_released = 0;
    if (slice->has_mmco5) {
        int temp_poc;

        if (!slice->field_pic_flag) {
            temp_poc = decoder->frame->top_field_order_cnt < decoder->frame->bottom_field_order_cnt ? decoder->frame->top_field_order_cnt : decoder->frame->bottom_field_order_cnt;
        } else if (!slice->bottom_field_flag) {
            temp_poc = decoder->frame->top_field_order_cnt;
        } else {
            temp_poc = decoder->frame->bottom_field_order_cnt;
        }
        decoder->frame->top_field_order_cnt = temp_poc - decoder->frame->top_field_order_cnt;
        decoder->frame->bottom_field_order_cnt = temp_poc - decoder->frame->bottom_field_order_cnt;
        decoder->frame->poc = temp_poc;
        decoder->frame->pic_order_cnt = temp_poc;
    }
    if (decoder->reference_marking_done) {
        poc = h264bp_picture_order_count(idr, frame_num, &decoder->previous_order, &order, slice, pps, nal_ref_idc, 0, 0);
        if (poc >= decoder->max_poc)
            decoder->max_poc = poc;
        if (poc == 0) {
            decoder->poc_offset = decoder->poc_offset + decoder->max_poc + decoder->output_delay + 1;
            decoder->max_poc = 0;
            if (idr)
                h264bp_renumber_pending(decoder);
        }
    }
    slice->delta_pic_order_cnt[0] = delta_poc[0];
    slice->delta_pic_order_cnt[1] = delta_poc[1];
    slice->delta_pic_order_cnt_bottom = 0;
    slice->field_pic_flag = 0;
    slice->idr_pic_id = idr_pic_id;
    slice->pic_order_cnt_lsb = order.pic_order_cnt_lsb;
    slice->bottom_field_flag = 0;
    slice->slice_type = slice_type;
    slice->first_mb_in_slice = first_mb;
    slice->nal_unit_type = nal_unit_type;
    slice->redundant_pic_cnt = redundant_pic_cnt;
    slice->nal_ref_idc = nal_ref_idc;
    slice->pic_order_cnt_type = poc_type;
    slice->direct_8x8_inference_flag = sps->direct_8x8_inference_flag;
    decoder->frame_rate = sps->vui.fixed_frame_rate_flag ? sps->vui.time_scale * FRAME_RATE_SCALE / sps->vui.num_units_in_tick : -1;
    if (redundant_pic_cnt) {
        if (((decoder->decoded_mbs[first_mb >> 3] & (unsigned char)(1 << (first_mb & 7))) != 0) & (!new_picture)) {
            if (decoder->mb_count == decoder->width_in_mbs * decoder->height_in_mbs)
                decoder->mb_count = 0;
            return 0;
        }
    }
    if (decoder->reference_marking_done)
        h264bp_start_of_picture(decoder, poc, &order, frame_num, pps);
    picture = decoder->picture;
    if (picture->recovery_frame_num == frame_num) {
        if (picture->errors)
            h264bp_reset_ref_bufs(decoder->dpb, decoder->buffers);
        picture->errors = 0;
        picture->recovery_frame_num = -1;
    }
    picture->frame_num = frame_num;
    for (i = 0; i < decoder->mbs_per_batch; i++) {
        decoder->mb_infos[i].current = 0;
        decoder->mb_infos[i].above = 0;
    }
    {
        unsigned short width_in_mbs = sps->width_in_mbs;
        if (first_mb == 0) {
            decoder->mb_x = -1;
            decoder->mb_y = 0;
        } else {
            decoder->mb_x = (first_mb - 1) % width_in_mbs;
            decoder->mb_y = (first_mb - 1) / width_in_mbs;
        }
    }
    bits->size += decoder->pps->entropy_coding_mode_flag;
    decoder->unknown_2cd = 2;
    if (!decoder->picture_started)
        h264bp_error(6, decoder);
    decoder->first_mb_x = decoder->mb_x;
    decoder->first_mb_y = decoder->mb_y;
    decoder->pcm_index = 0;
    if (slice_type == SLICE_I) {
        decoder->frame->coding_types |= CODING_TYPE_I;
        h264bp_i_slice_data(decoder, first_mb);
    } else if (slice_type == SLICE_P) {
        decoder->frame->coding_types |= CODING_TYPE_P;
        h264bp_p_slice_data(decoder, first_mb);
        decoder->slice_type = slice_type;
    } else {
        h264bp_error(17, slice->decoder);
    }
    decoder->slice_number++;
    decoder_dma_wait(decoder->dma[6 - decoder->batch_toggle]);
    if (decoder->mb_count == sps->max_mb_addr + 1) {
        h264bp_end_of_picture(decoder);
        fn_80935820(decoder);
        decoder->pic_struct = 255;
    }
    return 0;
}
