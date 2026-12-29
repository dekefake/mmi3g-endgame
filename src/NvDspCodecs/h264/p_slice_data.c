/*
 * H.264 P slice header and data
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_parse_pslice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#include "h264_dpb.h"
#include "h264_error.h"
#include "h264_mb.h"

#define READ_LOCAL_UE() h264bp_read_exp_golomb(&bits->position, 0, &position, EXP_GOLOMB_UE, position, data)
#define READ_LOCAL_SE() h264bp_read_exp_golomb(&bits->position, 0, &position, EXP_GOLOMB_SE, position, data)

unsigned char h264bp_bit_length(unsigned value);
void h264bp_update_slice_group_map(H264Decoder *decoder, PictureParameterSet *pps, SliceHeader *slice);
void h264bp_fill_default_list(H264Decoder *decoder);

int h264bp_p_slice_data(H264Decoder *decoder, int first_mb)
{
    Bitstream *bits = decoder->bits;
    PictureParameterSet *pps = decoder->pps;
    SliceHeader *slice = decoder->slice;
    unsigned *data = bits->data;
    unsigned position = bits->position;
    unsigned size;
    unsigned char reordering;
    unsigned char idc;

    {
        int *mv = (int *)&decoder->mb_skip_run;

        *mv = 0;
        *(signed char *)(mv + 1) = -1;
    }
    slice->num_ref_idx_override_flag = h264bp_read_bit(bits);
    slice->num_ref_idx_active[0] = decoder->pps->num_ref_idx_active[0];
    if (slice->num_ref_idx_override_flag) {
        position = bits->position;
        slice->num_ref_idx_active[0] = READ_LOCAL_UE() + 1;
    }
    if (slice->num_ref_idx_active[0] > 16 || slice->num_ref_idx_active[0] == 0)
        h264bp_error(24, decoder);
    reordering = h264bp_read_bit(bits);
    if (decoder->slice_done || (!decoder->slice_type_seen & (decoder->slice_type != decoder->slice->slice_type)) ||
        slice->num_ref_idx_active[0] != decoder->num_ref_idx_active)
        h264bp_fill_default_list(decoder);
    if (decoder->slice_done & decoder->slice_type_seen)
        decoder->slice_done = 0;
    decoder->num_ref_idx_active = slice->num_ref_idx_active[0];
    if (reordering) {
        decoder->ref_lists[0] = decoder->dpb->ref_list[0];
        {
            signed char ret = h264bp_ref_list_reordering(decoder, 0);

            if (ret == -1)
                h264bp_error(25, decoder);
        }
        decoder->ref_lists[0] = decoder->dpb->ref_list[0];
    } else {
        decoder->ref_lists[0] = decoder->dpb->default_list[0];
    }
    {
        unsigned *map = (unsigned *)decoder->reference_ids;
        signed char i;

        map[0] = 0;
        map++;
        for (i = 0; i < slice->num_ref_idx_active[0]; i++)
            map[i] = *(unsigned *)decoder->ref_lists[0][i];
    }
    decoder->slice->unknown_60 = 0;
    if (slice->nal_ref_idc) {
        if (decoder->marking->valid == 0)
            decoder->marking_bits = h264bp_dec_ref_pic_marking(decoder);
        else
            bits->position += decoder->marking_bits;
    }
    position = bits->position;
    slice->qp = READ_LOCAL_SE() + pps->pic_init_qp;
    if (slice->qp >= 52)
        h264bp_error(30, decoder);
    if (pps->deblocking_filter_control_present_flag == 1) {
        idc = READ_LOCAL_UE();
        if (idc > 2)
            h264bp_error(45, decoder);
        slice->disable_deblocking_filter_idc = idc;
        if (idc != 1) {
            slice->alpha_offset = READ_LOCAL_SE() * 2;
            if (slice->alpha_offset > 12)
                h264bp_error(45, decoder);
            slice->beta_offset = READ_LOCAL_SE() * 2;
            if (slice->beta_offset > 12)
                h264bp_error(45, decoder);
        } else {
            slice->alpha_offset = 0;
            slice->beta_offset = 0;
        }
    } else {
        slice->disable_deblocking_filter_idc = 0;
        slice->alpha_offset = 0;
        slice->beta_offset = 0;
    }
    if (pps->num_slice_groups >= 2 && pps->slice_group_map_type >= 3 && pps->slice_group_map_type < 6) {
        unsigned rate = pps->slice_group_change_rate;
        unsigned short height = decoder->height_in_mbs;
        unsigned short width = decoder->width_in_mbs;
        unsigned char length;

        size = height * width / rate + (height * width % rate != 0) + 1;
        length = h264bp_bit_length(size);
        slice->slice_group_change_cycle = h264bp_read_bits(decoder->bits, length);
        h264bp_update_slice_group_map(decoder, pps, slice);
    }
    h264bp_decode_p_mbs(decoder, slice, first_mb);
    return 0;
}
