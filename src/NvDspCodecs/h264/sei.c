/*
 * H.264 SEI message parsing
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_sei.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

enum { SEI_BUFFERING_PERIOD = 0, SEI_PIC_TIMING = 1, SEI_RECOVERY_POINT = 6 };

int H264(sei_buffering_period)(void *unused, Bitstream *bits, H264Decoder *decoder)
{
    unsigned char id = READ_UE(bits);
    SequenceParameterSet *sps = &decoder->sps[id];
    unsigned i;

    if (!sps->valid)
        return -1;
    decoder->sei->u.seq_parameter_set_id = id;
    decoder->active_sps = sps;
    if (!sps->valid)
        H264(error)(ERROR_NO_ACTIVE_SPS, decoder);
    if (sps->vui.nal_hrd_parameters_present_flag) {
        for (i = 0; i < sps->vui.nal_hrd.cpb_count; i++) {
            H264(read_bits)(bits, sps->vui.nal_hrd.initial_cpb_removal_delay_length);
            H264(read_bits)(bits, sps->vui.nal_hrd.initial_cpb_removal_delay_length);
        }
    }
    if (sps->vui.vcl_hrd_parameters_present_flag) {
        for (i = 0; i < sps->vui.vcl_hrd.cpb_count; i++) {
            H264(read_bits)(bits, sps->vui.vcl_hrd.initial_cpb_removal_delay_length);
            H264(read_bits)(bits, sps->vui.vcl_hrd.initial_cpb_removal_delay_length);
        }
    }
    return 0;
}

int H264(sei_recovery_point)(Bitstream *bits, H264Decoder *decoder, int size)
{
    SeiState *sei = decoder->sei;
    PictureState *picture = decoder->picture;

    sei->recovery_frame_cnt = READ_UE(bits);
    picture->recovery_frame_num = picture->frame_num + sei->recovery_frame_cnt;
    sei->exact_match_flag = H264(read_bit)(bits);
    sei->broken_link_flag = H264(read_bit)(bits);
    sei->changing_slice_group_idc = H264(read_bits)(bits, 2);
    return 0;
}

int H264(sei_pic_timing)(Bitstream *bits, H264Decoder *decoder, int size)
{
    SeiState *sei = decoder->sei;
    VuiParameters *vui = &decoder->active_sps->vui;
    unsigned char cpb_removal_delay_length;
    unsigned char dpb_output_delay_length;
    unsigned char delays_present;
    unsigned start;

    delays_present = vui->vcl_hrd_parameters_present_flag + vui->nal_hrd_parameters_present_flag;
    if (vui->vcl_hrd_parameters_present_flag) {
        cpb_removal_delay_length = vui->vcl_hrd.cpb_removal_delay_length;
        dpb_output_delay_length = vui->vcl_hrd.dpb_output_delay_length;
    } else if (vui->nal_hrd_parameters_present_flag) {
        cpb_removal_delay_length = vui->nal_hrd.cpb_removal_delay_length;
        dpb_output_delay_length = vui->nal_hrd.dpb_output_delay_length;
    } else {
        cpb_removal_delay_length = 24;
        dpb_output_delay_length = 24;
    }
    start = bits->position;
    if (delays_present) {
        H264(read_bits)(bits, cpb_removal_delay_length);
        H264(read_bits)(bits, dpb_output_delay_length);
    }
    if (vui->pic_struct_present_flag) {
        sei->pic_struct = H264(read_bits)(bits, 4);
        decoder->pic_struct = sei->pic_struct;
        sei->pic_struct_received = 1;
    }
    H264(skip_bits)(bits, size * 8 - (bits->position - start));
    return 0;
}

int H264(sei_payload)(Bitstream *bits, int type, int size, H264Decoder *decoder)
{
    int result = 0;

    switch (type) {
    case SEI_BUFFERING_PERIOD:
        result = H264(sei_buffering_period)((char *)decoder->sei + 4, bits, decoder);
        break;
    case SEI_PIC_TIMING:
        if (NULL == decoder->active_sps)
            H264(skip_bits)(bits, size * 8);
        else
            H264(sei_pic_timing)(bits, decoder, size);
        break;
    case SEI_RECOVERY_POINT:
        H264(sei_recovery_point)(bits, decoder, size);
        break;
    default:
        H264(skip_bits)(bits, size * 8);
        break;
    }
    return result;
}

int H264(parse_sei)(H264Decoder *decoder, Bitstream *bits)
{
    int type, size, byte, result;

    do {
        type = 0;
        byte = H264(read_bits)(bits, 8);
        while (byte == 255) {
            type += 255;
            byte = H264(read_bits)(bits, 8);
        }
        type += byte;
        size = 0;
        byte = H264(read_bits)(bits, 8);
        while (byte == 255) {
            size += 255;
            byte = H264(read_bits)(bits, 8);
        }
        size += byte;
        result = H264(sei_payload)(bits, type, size, decoder);
        if (result == -1) {
            result = 0;
            break;
        }
        if (!H264(byte_aligned)(bits)) {
            H264(read_bit)(bits);
            while (!H264(byte_aligned)(bits))
                H264(read_bit)(bits);
        }
    } while (bits->position < bits->size);
    return result;
}
