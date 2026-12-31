/*
 * H.264 I slice header
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_parse_islice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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
#include "../h264/h264_dpb.h"
#include "../h264/h264_error.h"
#include "../h264/h264_mb.h"
#include "h264mp_types.h"

#define READ_UE_AT() h264mp_read_exp_golomb(decoder->bits, 0, &position, EXP_GOLOMB_UE, position, data)
#define READ_SE_AT() h264mp_read_exp_golomb(decoder->bits, 0, &position, EXP_GOLOMB_SE, position, data)

int h264mp_dec_ref_pic_marking(H264Decoder *decoder);
void h264mp_init_default_list(H264Decoder *decoder);
void h264mp_get_mb_info_cavlc_nonmbaff();
void fn_8099b368();
int h264mp_parse_islice_data_cavlc(H264Decoder *decoder, MainSliceHeader *slice, int first_mb);
void fn_8097e640();
void fn_8097f278();
int h264mp_parse_islice_data_cabac(H264Decoder *decoder, MainSliceHeader *slice, int first_mb);

int h264mp_slice_i(H264Decoder *decoder, int first_mb)
{
    unsigned *data = decoder->bits->data;
    MainSliceHeader *slice = decoder->slice;
    unsigned position = decoder->bits->position;
    MainPictureParameterSet *pps = decoder->pps;
    unsigned char idc;

    if (slice->nal_ref_idc) {
        if (decoder->marking->valid == 0)
            decoder->marking_bits = h264mp_dec_ref_pic_marking(decoder);
        else
            decoder->bits->position += decoder->marking_bits;
    }
    position = decoder->bits->position;
    slice->qp = READ_SE_AT() + pps->pic_init_qp;
    if (slice->qp >= 52)
        h264mp_error(33, decoder);
    if (pps->deblocking_filter_control_present_flag == 1) {
        idc = READ_UE_AT();
        if (idc > 2)
            h264mp_error(52, decoder);
        slice->disable_deblocking_filter_idc = idc;
        if (idc != 1) {
            slice->alpha_offset = READ_SE_AT() * 2;
            if (slice->alpha_offset > 12)
                h264mp_error(52, decoder);
            slice->beta_offset = READ_SE_AT() * 2;
            if (slice->beta_offset > 12)
                h264mp_error(52, decoder);
        } else {
            slice->alpha_offset = 0;
            slice->beta_offset = 0;
        }
    } else {
        slice->disable_deblocking_filter_idc = 0;
        slice->alpha_offset = 0;
        slice->beta_offset = 0;
    }
    decoder->mv_2mb[0] = 0;
    decoder->mv_2mb[1] = 0;
    if (pps->entropy_coding_mode_flag) {
        if (decoder->slice->mbaff_frame_flag)
            decoder->get_mb_info = fn_8097f278;
        else
            decoder->get_mb_info = fn_8097e640;
        h264mp_parse_islice_data_cabac(decoder, slice, first_mb);
    } else {
        if (decoder->slice->mbaff_frame_flag)
            decoder->get_mb_info = fn_8099b368;
        else
            decoder->get_mb_info = h264mp_get_mb_info_cavlc_nonmbaff;
        h264mp_parse_islice_data_cavlc(decoder, slice, first_mb);
    }
    if (NULL == decoder->ref_lists[0]) {
        h264mp_init_default_list(decoder);
        if (decoder->slice->default_list_size)
            decoder->ref_lists[0] = decoder->dpb->default_list[0];
    }
    return 0;
}
