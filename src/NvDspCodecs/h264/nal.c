/*
 * H.264 NAL units and parameter sets
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_parse_headers.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#include "h264_decoder.h"
#include "h264_error.h"

int H264(parse_aud)(H264Decoder *decoder)
{
    unsigned char primary_pic_type = H264(read_bits)(decoder->bits, 3);

    switch (primary_pic_type) {
    case 0:
    case 3:
    case 5:
        decoder->picture->primary_pic_type = 0;
        break;
    default:
        decoder->picture->primary_pic_type = 255;
        break;
    }
    return 0;
}

int H264(nal_stub)(void)
{
    return 0;
}

#ifndef H264_MAIN

void fn_8091cd10(H264Decoder *decoder);
int h264bp_mark_reference(H264Decoder *decoder);
void h264bp_strip_trailing_bits(Bitstream *bits);
int h264bp_parse_slice_groups(H264Decoder *decoder, PictureParameterSet *pps, Bitstream *bits);
int h264bp_parse_sei(H264Decoder *decoder, Bitstream *bits);
int h264bp_decode_slice(int idr, unsigned char nal_ref_idc, H264Decoder *decoder);

#define SPS_ERROR(code) \
    do { \
        if (NULL == decoder) \
            return code; \
        h264bp_error(code, decoder); \
    } while (0)

#define PPS_UE() h264bp_read_exp_golomb(offset, 0, &position, EXP_GOLOMB_UE, position, data)
#define PPS_SE() h264bp_read_exp_golomb(offset, 0, &position, EXP_GOLOMB_SE, position, data)
#define NEXT_UE() h264bp_read_exp_golomb(&bits->position, 0, &position, EXP_GOLOMB_UE, position, data)
#define NEXT_SE() h264bp_read_exp_golomb(&bits->position, 0, &position, EXP_GOLOMB_SE, position, data)

int h264bp_parse_sps(H264Decoder *decoder, Bitstream *bits, SequenceParameterSet *sps)
{
    unsigned *data = bits->data;
    unsigned position;
    unsigned char profile_idc, level_idc, id;
    unsigned char constraint_set0_flag;
    unsigned char frame_mbs_only_flag, cropping_flag;
    unsigned char left, right, top, bottom;
    unsigned char i;

    profile_idc = h264bp_read_bits(bits, 8);
    constraint_set0_flag = h264bp_read_bit(bits);
    h264bp_read_bit(bits);
    h264bp_read_bit(bits);
    h264bp_read_bit(bits);
    h264bp_read_bits(bits, 4);
    level_idc = h264bp_read_bits(bits, 8);
    if (!(profile_idc == 66 || constraint_set0_flag == 1))
        SPS_ERROR(ERROR_UNSUPPORTED_FEATURE);

    position = bits->position;
    id = NEXT_UE();
    if (id & 0xe0)
        SPS_ERROR(ERROR_INVALID_PARAMETER_SET);
    if (NULL == sps && NULL != decoder)
        sps = &decoder->sps[id];
    sps->seq_parameter_set_id = id;
    sps->level_idc = level_idc;
    sps->profile_idc = profile_idc;
    sps->valid = 0;

    sps->log2_max_frame_num = NEXT_UE() + 4;
    if (sps->log2_max_frame_num > 16)
        SPS_ERROR(ERROR_INVALID_PARAMETER_SET);
    sps->max_frame_num_mask = (1 << sps->log2_max_frame_num) - 1;

    sps->pic_order_cnt_type = NEXT_UE();
    if (sps->pic_order_cnt_type > 2)
        SPS_ERROR(ERROR_POC_TYPE);
    sps->num_ref_frames_in_pic_order_cnt_cycle = 1;
    if (sps->pic_order_cnt_type == 0) {
        unsigned char log2_max_lsb_minus4 = NEXT_UE();

        sps->log2_max_pic_order_cnt_lsb = log2_max_lsb_minus4 + 4;
        if (sps->log2_max_pic_order_cnt_lsb > 16)
            SPS_ERROR(ERROR_INVALID_PARAMETER_SET);
        sps->max_pic_order_cnt_lsb = 1 << (log2_max_lsb_minus4 + 4);
    } else if (sps->pic_order_cnt_type == 1) {
        sps->delta_pic_order_always_zero_flag = h264bp_read_bit(bits);
        position = bits->position;
        sps->offset_for_non_ref_pic = NEXT_SE();
        sps->offset_for_top_to_bottom_field = NEXT_SE();
        sps->num_ref_frames_in_pic_order_cnt_cycle = NEXT_UE();
        for (i = 0; i < sps->num_ref_frames_in_pic_order_cnt_cycle; i++)
            sps->offset_for_ref_frame[i] = NEXT_SE();
    }

    sps->num_ref_frames = NEXT_UE();
    sps->gaps_in_frame_num_value_allowed_flag = h264bp_read_bit(bits);
    position = bits->position;
    sps->width_in_mbs = NEXT_UE() + 1;
    sps->height_in_mbs = NEXT_UE() + 1;
    if (sps->num_ref_frames > 16)
        SPS_ERROR(ERROR_NUM_REF_FRAMES);
    sps->max_mb_addr = sps->width_in_mbs * sps->height_in_mbs - 1;
    sps->total_mbs = sps->max_mb_addr + 1;
    if (sps->width_in_mbs < 4 || sps->width_in_mbs > 45 || sps->height_in_mbs < 2 || sps->total_mbs > 1620)
        SPS_ERROR(ERROR_UNSUPPORTED_SIZE);
    sps->mb_addr_length = h264bp_ceil_log2(sps->total_mbs);

    frame_mbs_only_flag = h264bp_read_bit(bits);
    sps->mb_adaptive_frame_field_flag = 0;
    sps->frame_mbs_only_flag = frame_mbs_only_flag;
    if (frame_mbs_only_flag != 1)
        SPS_ERROR(ERROR_UNSUPPORTED_FEATURE);

    if (NULL != decoder) {
        unsigned char luma_pad = 20 << (1 - frame_mbs_only_flag) << 1;
        unsigned char chroma_pad = 8 << (1 - frame_mbs_only_flag) << 1;

        decoder->pic_width = sps->width_in_mbs << 4;
        decoder->pic_height = sps->height_in_mbs << 4;
        decoder->luma_stride = decoder->pic_width + 48;
        decoder->luma_rows = decoder->pic_height + luma_pad;
        decoder->chroma_stride = (decoder->pic_width >> 1) + 16;
        decoder->chroma_rows = (decoder->pic_height >> 1) + chroma_pad;
        decoder->line_border.luma_pad = 20 << (1 - frame_mbs_only_flag);
        decoder->line_border.chroma_pad = 8 << (1 - frame_mbs_only_flag);
        decoder->width_in_mbs = sps->width_in_mbs;
        decoder->height_in_mbs = sps->height_in_mbs;
        if (decoder->pic_width > decoder->max_width || decoder->pic_height > decoder->max_height)
            h264bp_error(ERROR_SIZE_EXCEEDS_MEMORY, decoder);
    }

    sps->direct_8x8_inference_flag = h264bp_read_bit(bits);
    cropping_flag = h264bp_read_bit(bits);
    if (cropping_flag) {
        position = bits->position;
        left = NEXT_UE();
        right = NEXT_UE();
        top = NEXT_UE();
        bottom = NEXT_UE();
    }
    sps->vui_parameters_present_flag = h264bp_read_bit(bits);
    if (sps->vui_parameters_present_flag)
        h264bp_parse_vui(&sps->vui, bits);

    {
        unsigned short crop_right = 0, crop_bottom = 0, crop_top = 0, crop_left = 0;

        if (cropping_flag) {
            unsigned char shift = 2 - (sps->frame_mbs_only_flag == 1);

            crop_right = right << 1;
            crop_left = left << 1;
            crop_bottom = bottom << shift;
            crop_top = top << shift;
        }
        if (NULL != decoder) {
            decoder->display_height = decoder->pic_height;
            decoder->display_width = decoder->pic_width;
            if (decoder->pic_height < crop_top + crop_bottom || decoder->pic_width < crop_left + crop_right) {
                h264bp_error(ERROR_INVALID_PARAMETER_SET, decoder);
            } else {
                decoder->display_height = decoder->pic_height - crop_bottom - crop_top;
                decoder->display_width = decoder->pic_width - crop_right - crop_left;
            }
            decoder->luma_crop_offset = crop_top * decoder->luma_stride + crop_left;
            decoder->chroma_crop_offset = (crop_top >> 1) * decoder->chroma_stride + (crop_left >> 1);
        }
    }
    sps->valid = 1;
    return 0;
}

int h264bp_parse_sps_extension(void)
{
    return 0;
}

int h264bp_parse_pps(H264Decoder *decoder, Bitstream *bits)
{
    PictureParameterSet *pps;
    SequenceParameterSet *sps;
    unsigned char id, sps_id, count, idc;
    unsigned *data;
    unsigned *offset;
    unsigned position;

    data = decoder->bits->data;
    position = decoder->bits->position;
    offset = &decoder->bits->position;
    id = PPS_UE();
    if (id & 0xe0)
        h264bp_error(ERROR_INVALID_PARAMETER_SET, decoder);
    pps = &decoder->pps_table[id];
    pps->valid = 0;
    pps->pic_parameter_set_id = id;
    offset = &decoder->bits->position;
    sps_id = PPS_UE();
    if (sps_id >= 32)
        return -1;
    sps = &decoder->sps[sps_id];
    if (!sps->valid)
        return -1;
    pps->sps = sps;
    pps->entropy_coding_mode_flag = h264bp_read_bit(bits);
    if (pps->entropy_coding_mode_flag)
        h264bp_error(ERROR_UNSUPPORTED_FEATURE, decoder);
    pps->pic_order_present_flag = h264bp_read_bit(bits);

    offset = &decoder->bits->position;
    position = *offset;
    pps->num_slice_groups = PPS_UE() + 1;
    h264bp_parse_slice_groups(decoder, pps, bits);
    offset = &decoder->bits->position;
    position = *offset;
    count = PPS_UE() + 1;
    pps->num_ref_idx_active[0] = count;
    if (count > 32)
        h264bp_error(ERROR_REF_IDX_COUNT, decoder);
    offset = &decoder->bits->position;
    count = PPS_UE() + 1;
    pps->num_ref_idx_active[1] = count;
    if (count > 32)
        h264bp_error(ERROR_REF_IDX_COUNT, decoder);
    pps->weighted_pred_flag = h264bp_read_bit(bits);
    idc = h264bp_read_bits(bits, 2);
    pps->weighted_bipred_idc = idc;
    if (idc > 2)
        h264bp_error(ERROR_INVALID_PARAMETER_SET, decoder);

    offset = &decoder->bits->position;
    position = *offset;
    pps->pic_init_qp = PPS_SE() + 26;
    if (pps->pic_init_qp > 51)
        h264bp_error(ERROR_QP_RANGE, decoder);
    offset = &decoder->bits->position;
    pps->pic_init_qs = PPS_SE() + 26;
    if (pps->pic_init_qs > 51)
        h264bp_error(ERROR_QP_RANGE, decoder);
    offset = &decoder->bits->position;
    pps->chroma_qp_index_offset = PPS_SE();
    if (pps->chroma_qp_index_offset > 12)
        h264bp_error(ERROR_QP_RANGE, decoder);
    pps->deblocking_filter_control_present_flag = h264bp_read_bit(bits);
    pps->constrained_intra_pred_flag = h264bp_read_bit(bits);
    pps->redundant_pic_cnt_present_flag = h264bp_read_bit(bits);
    pps->valid = 1;
    return 0;
}

void h264bp_finish_reference_marking(H264Decoder *decoder)
{
    if (!decoder->reference_marking_done)
        h264bp_mark_reference(decoder);
}

int h264bp_decode_nal(H264Decoder *decoder)
{
    Bitstream *bits = decoder->bits;
    unsigned char header, type;
    int size, result;

    bits->data = decoder->nal->data;
    size = (int)decoder->nal->length << 3;
    bits->size = size;
    bits->position = 0;
    if (!bits->data)
        return 0;
    if (!size)
        return 0;
    header = h264bp_read_bits(bits, 8);
    if (header >> 7)
        return -1;
    type = header & 31;
    decoder->nal_unit_type = type;
    switch (type) {
    case 1:
    case 5:
        fn_8091cd10(decoder);
        h264bp_strip_trailing_bits(decoder->bits);
        result = h264bp_decode_slice(type == 5, header >> 5 & 3, decoder);
        break;
    case 6:
        h264bp_strip_trailing_bits(decoder->bits);
        result = h264bp_parse_sei(decoder, bits);
        break;
    case 7:
        h264bp_parse_sps(decoder, bits, NULL);
        result = 0;
        break;
    case 8:
        h264bp_parse_pps(decoder, bits);
        result = 0;
        break;
    case 9:
        h264bp_parse_aud(decoder);
        result = 0;
        break;
    case 10:
        if (!decoder->reference_marking_done)
            h264bp_mark_reference(decoder);
        decoder->format.access_unit_end = 1;
        result = 0;
        break;
    case 11:
        decoder->format.access_unit_end = 1;
        result = 0;
        break;
    case 2:
    case 3:
    case 4:
    case 12:
        result = 0;
        break;
    default:
        h264bp_error(ERROR_NAL_UNIT_TYPE, decoder);
        result = -1;
    }
    return result;
}

int fn_80929ba4(void)
{
    return 0;
}

void fn_80929bac(void)
{
}

#endif
