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

#define H264_MAIN
#include "../h264/nal.c"
#include "h264mp_types.h"

void h264mp_configure_dma_channels(void *decoder);
int h264mp_mark_reference(H264Decoder *decoder);
void h264mp_strip_trailing_bits(Bitstream *bits);
int h264mp_parse_sei(H264Decoder *decoder, Bitstream *bits);
int h264mp_decode_slice(int idr, unsigned char nal_ref_idc, H264Decoder *decoder);

#define MP_UE() h264mp_read_exp_golomb(decoder->bits, 0, &position, EXP_GOLOMB_UE, position, data)
#define MP_SE() h264mp_read_exp_golomb(decoder->bits, 0, &position, EXP_GOLOMB_SE, position, data)

int h264mp_parse_sps(H264Decoder *decoder, Bitstream *bits)
{
    unsigned *data = decoder->bits->data;
    unsigned position;
    unsigned char profile_idc, level_idc, id;
    unsigned char constraint_set1_flag;
    unsigned char frame_mbs_only_flag, cropping_flag;
    unsigned char left, right, top, bottom;
    unsigned char i;
    SequenceParameterSet *sps;

    profile_idc = h264mp_read_bits(bits, 8);
    h264mp_read_bit(bits);
    constraint_set1_flag = h264mp_read_bit(bits);
    h264mp_read_bit(bits);
    h264mp_read_bits(bits, 5);
    if (!(!(profile_idc == 66 && profile_idc == 77) || constraint_set1_flag == 1)) {
        if (NULL == decoder)
            return ERROR_UNSUPPORTED_FEATURE;
        h264mp_error(ERROR_UNSUPPORTED_FEATURE, decoder);
    }
    level_idc = h264mp_read_bits(bits, 8);

    position = decoder->bits->position;
    id = MP_UE();
    if (id & 0xe0)
        h264mp_error(MP_ERROR_INVALID_PARAMETER_SET, decoder);
    sps = &decoder->sps[id];
    sps->level_idc = level_idc;
    sps->seq_parameter_set_id = id;
    sps->profile_idc = profile_idc;
    sps->valid = 0;

    sps->log2_max_frame_num = MP_UE() + 4;
    if (sps->log2_max_frame_num > 16)
        h264mp_error(MP_ERROR_INVALID_PARAMETER_SET, decoder);
    sps->max_frame_num_mask = (1 << sps->log2_max_frame_num) - 1;

    sps->pic_order_cnt_type = MP_UE();
    if (sps->pic_order_cnt_type > 2)
        h264mp_error(ERROR_POC_TYPE, decoder);
    sps->num_ref_frames_in_pic_order_cnt_cycle = 1;
    if (sps->pic_order_cnt_type == 0) {
        unsigned char log2_max_lsb_minus4 = MP_UE();

        sps->log2_max_pic_order_cnt_lsb = log2_max_lsb_minus4 + 4;
        if (sps->log2_max_pic_order_cnt_lsb > 16)
            h264mp_error(MP_ERROR_INVALID_PARAMETER_SET, decoder);
        sps->max_pic_order_cnt_lsb = 1 << (log2_max_lsb_minus4 + 4);
    } else if (sps->pic_order_cnt_type == 1) {
        sps->delta_pic_order_always_zero_flag = h264mp_read_bit(bits);
        position = decoder->bits->position;
        sps->offset_for_non_ref_pic = MP_SE();
        sps->offset_for_top_to_bottom_field = MP_SE();
        sps->num_ref_frames_in_pic_order_cnt_cycle = MP_UE();
        for (i = 0; i < sps->num_ref_frames_in_pic_order_cnt_cycle; i++)
            sps->offset_for_ref_frame[i] = MP_SE();
    }

    sps->num_ref_frames = MP_UE();
    sps->gaps_in_frame_num_value_allowed_flag = h264mp_read_bit(bits);
    position = decoder->bits->position;
    sps->width_in_mbs = MP_UE() + 1;
    decoder->pic_width = sps->width_in_mbs << 4;
    sps->height_in_mbs = MP_UE() + 1;
    decoder->pic_height = sps->height_in_mbs << 4;
    if (sps->num_ref_frames > 16)
        h264mp_error(ERROR_NUM_REF_FRAMES, decoder);
    sps->max_mb_addr = sps->width_in_mbs * sps->height_in_mbs - 1;
    sps->total_mbs = sps->max_mb_addr + 1;
    if ((sps->width_in_mbs < 4 || sps->width_in_mbs > 45) | (sps->height_in_mbs < 2) || sps->total_mbs > 1620)
        h264mp_error(ERROR_UNSUPPORTED_SIZE, decoder);
    sps->mb_addr_length = h264mp_ceil_log2(sps->total_mbs);

    frame_mbs_only_flag = h264mp_read_bit(bits);
    sps->frame_mbs_only_flag = frame_mbs_only_flag;
    if (!frame_mbs_only_flag) {
        decoder->pic_height <<= 1;
        sps->mb_adaptive_frame_field_flag = h264mp_read_bit(bits);
    } else {
        sps->mb_adaptive_frame_field_flag = 0;
    }

    {
        unsigned char luma_pad = 20 << (1 - frame_mbs_only_flag) << 1;
        unsigned char chroma_pad = 8 << (1 - frame_mbs_only_flag) << 1;

        decoder->line_border.luma_pad = 20 << (1 - frame_mbs_only_flag);
        decoder->line_border.chroma_pad = 8 << (1 - frame_mbs_only_flag);
        decoder->luma_stride = decoder->pic_width + 48;
        decoder->chroma_stride = (decoder->pic_width >> 1) + 16;
        decoder->luma_rows = decoder->pic_height + luma_pad;
        decoder->chroma_rows = (decoder->pic_height >> 1) + chroma_pad;
        decoder->width_in_mbs = sps->width_in_mbs;
        decoder->height_in_mbs = sps->height_in_mbs;
    }

    sps->direct_8x8_inference_flag = h264mp_read_bit(bits);
    cropping_flag = h264mp_read_bit(bits);
    if (cropping_flag) {
        position = decoder->bits->position;
        left = MP_UE();
        right = MP_UE();
        top = MP_UE();
        bottom = MP_UE();
    }
    sps->vui_parameters_present_flag = h264mp_read_bit(bits);
    if (sps->vui_parameters_present_flag)
        h264mp_parse_vui(&sps->vui, bits);

    sps->valid = 1;
    {
        unsigned short crop_right = 0, crop_bottom = 0, crop_top = 0, crop_left = 0;
        int display_height, display_width;

        if (cropping_flag) {
            unsigned char shift = 2 - (sps->frame_mbs_only_flag == 1);

            crop_right = right << 1;
            crop_left = left << 1;
            crop_bottom = bottom << shift;
            crop_top = top << shift;
        }
        display_height = decoder->pic_height - crop_bottom - crop_top;
        if (display_height < 16)
            h264mp_error(MP_ERROR_INVALID_PARAMETER_SET, decoder);
        decoder->display_height = display_height;
        display_width = decoder->pic_width - crop_right - crop_left;
        if (display_width < 16)
            h264mp_error(MP_ERROR_INVALID_PARAMETER_SET, decoder);
        decoder->display_width = display_width;
        decoder->luma_crop_offset = crop_top * decoder->luma_stride + crop_left;
        decoder->chroma_crop_offset = (crop_top >> 1) * decoder->chroma_stride + (crop_left >> 1);
    }
    return 0;
}

int h264mp_parse_sps_extension(void)
{
    return 0;
}

int h264mp_parse_pps(H264Decoder *decoder, Bitstream *bits)
{
    MainPictureParameterSet *pps;
    SequenceParameterSet *sps;
    unsigned char id;
    unsigned char sps_id, idc;
    unsigned position = decoder->bits->position;
    unsigned *data = decoder->bits->data;

    id = MP_UE();
    if (id & 0xe0)
        h264mp_error(MP_ERROR_INVALID_PARAMETER_SET, decoder);
    pps = &decoder->pps_table[id];
    pps->valid = 0;
    pps->pic_parameter_set_id = id;
    sps_id = MP_UE();
    sps = &decoder->sps[sps_id];
    pps->sps = sps;
    pps->entropy_coding_mode_flag = h264mp_read_bit(bits);
    pps->pic_order_present_flag = h264mp_read_bit(bits);

    position = decoder->bits->position;
    pps->num_slice_groups = MP_UE() + 1;
    if (pps->num_slice_groups != 1)
        h264mp_error(ERROR_UNSUPPORTED_FEATURE, decoder);
    position = decoder->bits->position;
    pps->num_ref_idx_active[0] = 1 + MP_UE();
    if (pps->num_ref_idx_active[0] > 32)
        h264mp_error(MP_ERROR_REF_IDX_COUNT, decoder);
    pps->num_ref_idx_active[1] = 1 + MP_UE();
    if (pps->num_ref_idx_active[1] > 32)
        h264mp_error(MP_ERROR_REF_IDX_COUNT, decoder);
    pps->weighted_pred_flag = h264mp_read_bit(bits);
    idc = h264mp_read_bits(bits, 2);
    pps->weighted_bipred_idc = idc;
    if (idc > 2)
        h264mp_error(MP_ERROR_INVALID_PARAMETER_SET, decoder);

    position = decoder->bits->position;
    pps->pic_init_qp = MP_SE() + 26;
    if (pps->pic_init_qp > 51)
        h264mp_error(MP_ERROR_QP_RANGE, decoder);
    pps->pic_init_qs = MP_SE() + 26;
    if (pps->pic_init_qs > 51)
        h264mp_error(MP_ERROR_QP_RANGE, decoder);
    pps->chroma_qp_index_offset = MP_SE();
    if (pps->chroma_qp_index_offset > 12)
        h264mp_error(MP_ERROR_QP_RANGE, decoder);
    pps->deblocking_filter_control_present_flag = h264mp_read_bit(bits);
    pps->constrained_intra_pred_flag = h264mp_read_bit(bits);
    pps->redundant_pic_cnt_present_flag = h264mp_read_bit(bits);
    pps->valid = 1;
    return 0;
}

void h264mp_finish_reference_marking(H264Decoder *decoder)
{
    h264mp_mark_reference(decoder);
}

int h264mp_decode_nal(H264Decoder *decoder, NalBuffer *nal)
{
    Bitstream *bits = decoder->bits;
    unsigned char header, type;
    int size, result;

    bits->data = nal->data;
    size = (int)nal->length << 3;
    bits->size = size;
    bits->position = 0;
    decoder->unknown_44c = nal->unknown_8[1];
    if (!nal->data)
        return 0;
    if (!nal->length)
        return 0;
    header = h264mp_read_bits(bits, 8);
    if (header >> 7)
        return -1;
    type = header & 31;
    decoder->nal_unit_type = type;
    switch (type) {
    case 1:
    case 5:
        h264mp_strip_trailing_bits(decoder->bits);
        h264mp_configure_dma_channels(decoder);
        result = h264mp_decode_slice(type == 5, header >> 5 & 3, decoder);
        break;
    case 6:
        h264mp_strip_trailing_bits(decoder->bits);
        result = h264mp_parse_sei(decoder, bits);
        break;
    case 7:
        h264mp_parse_sps(decoder, bits);
        result = 0;
        break;
    case 8:
        h264mp_parse_pps(decoder, bits);
        result = 0;
        break;
    case 9:
        h264mp_parse_aud(decoder);
        result = 0;
        break;
    case 10:
        h264mp_mark_reference(decoder);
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
        h264mp_error(ERROR_NAL_UNIT_TYPE, decoder);
        result = -1;
    }
    return result;
}

int fn_808f7cb8(void)
{
    return 0;
}

void fn_808f7cc0(void)
{
}
