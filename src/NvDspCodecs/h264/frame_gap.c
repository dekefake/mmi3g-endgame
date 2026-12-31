/*
 * H.264 gaps in frame_num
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

#include "h264_codec.h"
#include "h264_dpb.h"
#include "h264_error.h"
#ifdef H264_MAIN
#include "../h264mp/h264mp_types.h"

#define SliceHeader MainSliceHeader
#define PictureParameterSet MainPictureParameterSet
#endif

int H264(picture_order_count)(unsigned char is_idr, unsigned frame_num, PicOrder *previous, PicOrder *order, SliceHeader *slice, PictureParameterSet *pps, unsigned char nal_ref_idc, unsigned char bottom, unsigned char field);

int H264(decode_gaps_in_frame_num)(H264Decoder *decoder, unsigned short frame_num)
{
    unsigned next, start;
    unsigned max_frame_num;
    BufferPool **buffers;
    PicOrder order;
    int poc;
    SliceHeader *slice;
    PictureParameterSet *pps;
    signed char gap;
    int *gaps_start;
    DpbManager *dpb;
    signed char *gaps_per_seq;

    next = decoder->previous_ref_frame_num + 1;
    max_frame_num = decoder->active_sps->max_frame_num_mask + 1;
    if (next >= max_frame_num)
        next -= max_frame_num;
    if (next == frame_num)
        return 0;
    start = next;
    order.pic_order_cnt_lsb = 0;
    order.delta_pic_order_cnt_bottom = 0;
    order.delta_pic_order_cnt[0] = 0;
    order.delta_pic_order_cnt[1] = 0;
    slice = decoder->slice;
    pps = decoder->pps;
    slice->field_pic_flag = 0;
    dpb = decoder->dpb;
    gaps_start = dpb->gaps_start;
    for (gap = 0; gap < MAX_GAPS; gap++) {
        if (gaps_start[gap] == INVALID_FRAME_NUM)
            break;
    }
    if (gap == MAX_GAPS)
        H264(error)(ERROR_FRAME_NUM_GAP, decoder);
    poc = 0;
    gaps_start[gap] = start;
    dpb->gaps_end[gap] = frame_num - 1;
    gaps_per_seq = dpb->gaps_per_seq;
    gaps_per_seq[gap] = 0;
    buffers = &decoder->buffers;
    while (next != frame_num) {
        H264(release_gap_entries)(decoder);
        if (pps->sps->pic_order_cnt_type) {
            poc = H264(picture_order_count)(0, next, &decoder->previous_order, &order, slice, pps, 1, 0, 0);
            if (poc >= decoder->max_poc)
                decoder->max_poc = poc;
            if (poc == 0) {
#ifdef H264_MAIN
                decoder->poc_offset += decoder->max_poc + 2;
#else
                decoder->poc_offset += decoder->max_poc + 1;
#endif
                decoder->max_poc = 0;
            }
            slice->has_mmco5 = 0;
            slice->frame_num = next;
        }
#ifdef H264_MAIN
        H264(add_pending)(decoder, NO_BUFFER, decoder->poc_offset + poc, next, 1);
#else
        H264(add_pending)(decoder, NO_BUFFER, decoder->poc_offset + poc, next);
#endif
        gaps_per_seq[gap]++;
        H264(do_mmco_for_gaps)(dpb, *buffers, decoder->active_sps->num_ref_frames);
        H264(release_gap_entries)(decoder);
        if (decoder->num_pending >= decoder->output_delay)
            H264(output_next)(decoder);
        next++;
        if (next >= max_frame_num)
            next -= max_frame_num;
    }
    return 0;
}
