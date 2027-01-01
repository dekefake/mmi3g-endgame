/*
 * H.264 Main slice header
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

#define H264_MAIN
#include "../h264/h264_buffer_manager.h"
#include "../h264/h264_codec.h"
#include "../h264/h264_dma.h"
#include "../h264/h264_dpb.h"
#include "../h264/h264_error.h"
#include "../h264/h264_mb.h"
#include "h264mp_types.h"

#define NAL_SLICE 1
#define NAL_IDR_SLICE 5
#define SLICE_P 0
#define SLICE_B 1
#define SLICE_I 2
#define PARAMETER_SET_ID_ERROR 0xe0
#define CODING_TYPE_I 1
#define CODING_TYPE_P 2
#define CODING_TYPE_B 4
#define FRAME_RATE_SCALE 500
#define READ_SLICE_UE() h264mp_read_exp_golomb(bits, 0, &position, EXP_GOLOMB_UE, position, data)
#define READ_SLICE_SE() h264mp_read_exp_golomb(bits, 0, &position, EXP_GOLOMB_SE, position, data)
#define READ_AT_UE() h264mp_read_exp_golomb(decoder->bits, 0, &position, EXP_GOLOMB_UE, position, data)
#define READ_AT_SE() h264mp_read_exp_golomb(decoder->bits, 0, &position, EXP_GOLOMB_SE, position, data)

typedef struct {
    unsigned char unknown_0[2];
    unsigned char flags;
} PictureErrorFlags;

typedef struct {
    void (*start_dma)(void *handle);
    unsigned char unknown_4[16];
    int *error_env;
} ErrorContext;

typedef struct {
    unsigned char unknown_0[0xdc];
    unsigned short unknown_dc;
    unsigned char unknown_de[6];
    int unknown_e4;
    unsigned char unknown_e8[0x263];
    unsigned char buf_id;
    unsigned char unknown_34c[0x114];
    void *dma[DMA_CHANNELS];
    ErrorContext ctx;
    unsigned char unknown_4ec[0x84];
    PictureErrorFlags *picture;
} ErrorDecoder;

typedef struct {
    unsigned char unknown_0[0xa4];
    void *scans[4];
} MainTables;

void h264mp_release_current_buffer(ErrorDecoder *decoder);
void decoder_dma_wait(void *handle);
int fn_808fada8(unsigned short frame_num, unsigned char nal_ref_idc, const PicOrder *order, const PicOrder *previous,
                const MainSliceHeader *slice, unsigned char poc_type, unsigned char nal_unit_type, int idr_pic_id,
                unsigned char field_pic_flag, unsigned char bottom_field_flag);
int h264mp_picture_order_count(unsigned char idr, unsigned frame_num, PicOrder *previous, PicOrder *order,
                               MainSliceHeader *slice, MainPictureParameterSet *pps, unsigned char nal_ref_idc, unsigned char bottom_field_flag, unsigned char field_pic_flag);
int fn_808ebf00(H264Decoder *decoder, int poc, const PicOrder *order, unsigned short frame_num, MainPictureParameterSet *pps);
void h264mp_conceal_picture(H264Decoder *decoder);
void h264mp_end_of_picture(H264Decoder *decoder);
void fn_808f1a00(H264Decoder *decoder);
void h264mp_finish_picture(H264Decoder *decoder, unsigned char idr, unsigned short frame_num);
void fn_808f9e60(H264Decoder *decoder);
void h264mp_overlay_start_slice(H264Decoder *decoder, int slice_type, unsigned char *load_entropy, unsigned char *load_mbaff,
                                unsigned char *load_slice, MainPictureParameterSet *pps);
void h264mp_overlay_finish_slice(H264Decoder *decoder, int slice_type, unsigned char load_entropy, unsigned char load_mbaff,
                                 unsigned char load_slice);
void h264mp_transfer_batch(H264Decoder *decoder, signed char mode);
void fn_808fffe0(H264Decoder *decoder);
int h264mp_slice_i(H264Decoder *decoder, int first_mb);
int h264mp_slice_p(H264Decoder *decoder, int first_mb);
int h264mp_slice_b(H264Decoder *decoder, int first_mb);
void h264mp_intra_run(void);
void h264mp_inter_run(void);

void h264mp_error(int code, void *handle)
{
    ErrorDecoder *decoder = (ErrorDecoder *)handle;
    ErrorContext *ctx = &decoder->ctx;
    int i;

    decoder->picture->flags |= (code < 3);
    decoder->picture->flags |= 1;
    h264mp_release_current_buffer(decoder);
    decoder->buf_id = 255;
    decoder->unknown_dc = 0;
    decoder->unknown_e4 = 0;
    for (i = 0; i < DMA_CHANNELS; i++) {
        ctx->start_dma(decoder->dma[i]);
        decoder_dma_wait(decoder->dma[i]);
    }
    h264mp_abort_decode(code, ctx->error_env);
}

int h264mp_decode_slice(unsigned char idr, unsigned char nal_ref_idc, H264Decoder *decoder)
{
    Bitstream *bits = decoder->bits;
    MainSliceHeader *slice = decoder->slice;
    unsigned *data = bits->data;
    SequenceParameterSet *sps;
    PicOrder order;
    int delta_poc[2];
    int poc;
    unsigned short first_mb;
    unsigned short frame_num;
    MainPictureParameterSet *pps;
    unsigned char slice_type;
    unsigned char redundant_pic_cnt;
    unsigned char poc_type;
    unsigned char nal_unit_type;
    unsigned position;
    unsigned char pps_id;
    unsigned char idr_pic_id;
    signed char new_picture;
    unsigned char field_pic_flag;
    unsigned char bottom_field_flag;
    unsigned char load_entropy;
    unsigned char load_slice;
    unsigned char load_mbaff;
    PictureState *picture;

    position = bits->position;
    first_mb = READ_SLICE_UE();
    slice_type = READ_AT_UE();
    decoder->slice_type_seen = 0;
    if (slice_type > 4) {
        slice_type -= 5;
        decoder->slice_type_seen = 1;
    }
    pps_id = READ_AT_UE();
    if (pps_id & PARAMETER_SET_ID_ERROR)
        h264mp_error(MP_ERROR_INVALID_PARAMETER_SET, decoder);
    pps = &decoder->pps_table[pps_id];
    if (!pps->valid)
        return 0;
    sps = pps->sps;
    if (!sps)
        h264mp_error(MP_ERROR_INVALID_PARAMETER_SET, decoder);
    if (!sps->valid)
        return 0;
    if (first_mb > sps->max_mb_addr)
        h264mp_error(42, decoder);
    frame_num = h264mp_read_bits(bits, sps->log2_max_frame_num);
    if (frame_num > sps->max_frame_num_mask + 1)
        h264mp_error(12, decoder);
    idr_pic_id = 0;
    redundant_pic_cnt = 0;
    if (!sps->frame_mbs_only_flag) {
        field_pic_flag = h264mp_read_bit(bits);
        bottom_field_flag = 0;
        if (!field_pic_flag) {
            decoder->level_scale = ((const MainTables *)decoder->tables)->scans[2];
            decoder->unknown_f8 = ((const MainTables *)decoder->tables)->scans[0];
            decoder->unknown_fc = ((const MainTables *)decoder->tables)->scans[0];
        } else {
            decoder->level_scale = ((const MainTables *)decoder->tables)->scans[3];
            decoder->unknown_f8 = ((const MainTables *)decoder->tables)->scans[1];
            decoder->unknown_fc = ((const MainTables *)decoder->tables)->scans[1];
            bottom_field_flag = h264mp_read_bit(bits);
        }
    } else {
        field_pic_flag = 0;
        bottom_field_flag = 0;
        decoder->level_scale = ((const MainTables *)decoder->tables)->scans[2];
        decoder->unknown_f8 = ((const MainTables *)decoder->tables)->scans[0];
        decoder->unknown_fc = ((const MainTables *)decoder->tables)->scans[0];
    }
    slice->mbaff_frame_flag = pps->sps->mb_adaptive_frame_field_flag && !field_pic_flag;
    if (decoder->overlay_enabled)
        h264mp_overlay_start_slice(decoder, slice_type, &load_entropy, &load_mbaff, &load_slice, pps);
    if (idr) {
        nal_unit_type = NAL_IDR_SLICE;
        position = decoder->bits->position;
        idr_pic_id = READ_AT_UE();
        if (slice_type != SLICE_I)
            h264mp_error(17, decoder);
    } else {
        nal_unit_type = NAL_SLICE;
    }
    delta_poc[0] = 0;
    delta_poc[1] = 0;
    order.pic_order_cnt_lsb = 0;
    order.delta_pic_order_cnt_bottom = 0;
    poc_type = sps->pic_order_cnt_type;
    if (poc_type == 0) {
        order.pic_order_cnt_lsb = h264mp_read_bits(bits, sps->log2_max_pic_order_cnt_lsb);
        position = decoder->bits->position;
        if (pps->pic_order_present_flag == 1 && !field_pic_flag)
            order.delta_pic_order_cnt_bottom = READ_AT_SE();
    }
    order.delta_pic_order_cnt[0] = 0;
    position = decoder->bits->position;
    order.delta_pic_order_cnt[1] = 0;
    if (poc_type == 1 && !sps->delta_pic_order_always_zero_flag) {
        order.delta_pic_order_cnt[0] = READ_AT_SE();
        if (pps->pic_order_present_flag && !field_pic_flag)
            order.delta_pic_order_cnt[1] = READ_AT_SE();
    }
    if (pps->redundant_pic_cnt_present_flag) {
        redundant_pic_cnt = READ_AT_UE();
        if (redundant_pic_cnt)
            h264mp_error(12, decoder);
    }
    new_picture = 0;
    if (!decoder->reference_marking_done) {
        new_picture = fn_808fada8(frame_num, nal_ref_idc, &order, &decoder->order, slice, poc_type, nal_unit_type, idr_pic_id,
                                  field_pic_flag, bottom_field_flag);
        if (new_picture && decoder->dropped_b_count) {
            h264mp_end_of_picture(decoder);
            decoder->display->display_from_pool = 0;
            h264mp_finish_picture(decoder, idr, frame_num);
            decoder_dma_wait(decoder->dma[2]);
            return (int)0x80000000;
        }
        if (new_picture && decoder->mb_count) {
            if (decoder->mb_count < sps->max_mb_addr + 1) {
                h264mp_conceal_picture(decoder);
                h264mp_end_of_picture(decoder);
                fn_808f1a00(decoder);
            }
            h264mp_finish_picture(decoder, idr, frame_num);
        }
    }
    slice->picture_released = 0;
    if (slice->has_mmco5) {
        int temp_poc;

        if (slice->field_pic_flag) {
            if (!slice->bottom_field_flag)
                temp_poc = decoder->frame->top_field_order_cnt;
            else
                temp_poc = decoder->frame->bottom_field_order_cnt;
        } else {
            temp_poc = decoder->frame->top_field_order_cnt < decoder->frame->bottom_field_order_cnt ? decoder->frame->top_field_order_cnt : decoder->frame->bottom_field_order_cnt;
        }
        decoder->frame->top_field_order_cnt = temp_poc - decoder->frame->top_field_order_cnt;
        decoder->frame->bottom_field_order_cnt = temp_poc - decoder->frame->bottom_field_order_cnt;
        decoder->frame->poc = temp_poc;
        decoder->frame->pic_order_cnt = temp_poc;
    }
    if (decoder->reference_marking_done) {
        poc = h264mp_picture_order_count(idr, frame_num, &decoder->previous_order, &order, slice, pps, nal_ref_idc, bottom_field_flag, field_pic_flag);
        if (poc >= decoder->max_poc)
            decoder->max_poc = poc;
        if (poc == 0) {
            decoder->poc_offset = decoder->poc_offset + decoder->max_poc + 2;
            decoder->max_poc = 0;
            if (idr)
                fn_808f9e60(decoder);
        }
    }
    slice->delta_pic_order_cnt[0] = delta_poc[0];
    slice->delta_pic_order_cnt[1] = delta_poc[1];
    slice->idr_pic_id = idr_pic_id;
    slice->pic_order_cnt_lsb = order.pic_order_cnt_lsb;
    slice->slice_type = slice_type;
    slice->first_mb_in_slice = first_mb;
    slice->field_pic_flag = field_pic_flag;
    slice->bottom_field_flag = bottom_field_flag;
    slice->nal_unit_type = nal_unit_type;
    slice->redundant_pic_cnt = redundant_pic_cnt;
    slice->nal_ref_idc = nal_ref_idc;
    slice->pic_order_cnt_type = poc_type;
    slice->direct_8x8_inference_flag = sps->frame_mbs_only_flag ? sps->direct_8x8_inference_flag : 1;
    decoder->frame_rate = sps->vui.fixed_frame_rate_flag ? sps->vui.time_scale * FRAME_RATE_SCALE / sps->vui.num_units_in_tick : -1;
    if (slice_type == SLICE_B) {
        slice->direct_spatial_mv_pred_flag = h264mp_read_bit(bits);
        if (slice->direct_spatial_mv_pred_flag)
            slice->parse_mvdirect = h264mp_intra_run;
        else
            slice->parse_mvdirect = h264mp_inter_run;
    }
    if (decoder->reference_marking_done)
        fn_808ebf00(decoder, poc, &order, frame_num, pps);
    picture = decoder->picture;
    if (picture->recovery_frame_num == frame_num) {
        if (picture->errors)
            h264mp_reset_ref_bufs(decoder->dpb, decoder->buffers);
        picture->errors = 0;
        picture->recovery_frame_num = -1;
    }
    picture->frame_num = frame_num;
    if ((picture->errors & 1) || ((picture->errors & 2) && picture->unknown_0)) {
        picture->errors |= 1;
        return 0;
    }
    if (((int)decoder->frame_type >> 2) & (nal_ref_idc == 0) & (slice_type == SLICE_B)) {
        decoder->frame->coding_types |= CODING_TYPE_B;
        decoder->dropped_b_count++;
        decoder_dma_wait(decoder->dma[2]);
        return 0;
    }
    if (first_mb == 0) {
        decoder->mb_x = -1;
        decoder->mb_y = 0;
    } else {
        unsigned short mb_x = (first_mb - 1) % sps->width_in_mbs;
        unsigned short mb_y = (first_mb - 1) / sps->width_in_mbs;
        unsigned short cur_x;
        unsigned short cur_y;
        mb_y <<= slice->mbaff_frame_flag;
        cur_y = decoder->mb_y;
        cur_x = decoder->mb_x;
        if ((mb_y * sps->width_in_mbs + (unsigned short)(mb_x + 1) < cur_y * sps->width_in_mbs + (unsigned short)(cur_x + 1)) & (new_picture == 0))
            h264mp_error(34, decoder);
        decoder->mb_x = mb_x;
        decoder->mb_y = mb_y;
        if (!((cur_y == mb_y) & (cur_x == mb_x))) {
            h264mp_transfer_batch(decoder, decoder->mb_idx);
            fn_808fffe0(decoder);
        }
    }
    decoder->prev_slice_mbx = decoder->mb_x;
    decoder->prev_slice_mby = decoder->mb_y;
    if (decoder->overlay_enabled)
        h264mp_overlay_finish_slice(decoder, slice_type, load_entropy, load_mbaff, load_slice);
    bits->size += decoder->pps->entropy_coding_mode_flag;
    decoder->unknown_3b9 = 2;
    decoder->is_b_slice = (slice_type == SLICE_B);
    decoder->unknown_54c = 0;
    if (slice_type == SLICE_I) {
        decoder->frame->coding_types |= CODING_TYPE_I;
        h264mp_slice_i(decoder, first_mb);
    } else if (slice_type == SLICE_P) {
        decoder->frame->coding_types |= CODING_TYPE_P;
        h264mp_slice_p(decoder, first_mb);
        decoder->slice_type = slice_type;
    } else if (slice_type == SLICE_B) {
        decoder->frame->coding_types |= CODING_TYPE_B;
        h264mp_slice_b(decoder, first_mb);
        decoder->slice_type = slice_type;
    } else {
        h264mp_error(17, slice->decoder);
    }
    decoder->slice_number++;
    decoder_dma_wait(decoder->dma[(unsigned char)(7 - decoder->batch_toggle)]);
    if (decoder->mb_count == sps->max_mb_addr + 1) {
        h264mp_end_of_picture(decoder);
        fn_808f1a00(decoder);
        decoder->pic_struct = 255;
    }
    return 0;
}
