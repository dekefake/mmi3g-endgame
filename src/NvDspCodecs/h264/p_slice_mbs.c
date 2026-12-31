/*
 * H.264 P slice macroblocks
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

#include "h264_error.h"
#include "h264_mb.h"

#define MB_TYPES_P 5
#define MB_TYPE_P_I_PCM 30
#define MB_TYPES_I 48
#define FIRST_MOTION_DMA 7
#define READ_UE_HERE() h264bp_read_exp_golomb(bits, 0, &position, EXP_GOLOMB_UE, position, data)

void h264bp_read_pcm_mb(H264Decoder *decoder, MacroblockInfo *mb, int index);
void h264bp_mb_run(H264Decoder *decoder, int count, int slice_type);
void fn_8098f5c0(H264Decoder *decoder, MacroblockInfo *mb, DeblockInfo *deblock, int index, BlockMotion *motion_out, BlockMotion *above);
void h264bp_copy_motion_row(const int *in, int *out);
void h264bp_skip_mb(H264Decoder *decoder, MacroblockInfo *mb, int *motion_out, BlockMotion *above);

int h264bp_decode_p_mbs(H264Decoder *decoder, SliceHeader *slice, int first_mb)
{
    unsigned new_row;
    Bitstream *bits = decoder->bits;
    int width = decoder->width_in_mbs;
    int keep_motion = !decoder->one_reference;
    unsigned short skip_run;
    unsigned short mb_y;
    unsigned more;
    short mb_addr;
    unsigned char index;
    int new_motion_row;
    unsigned *data = decoder->bits->data;
    short *vector;
    unsigned slice_end;
    unsigned char mb_type;
    unsigned position;
    short next;
    BlockMotion *above;
    MacroblockInfo *mb;
    int *reference_ids;
    BlockMotion *motion_out;
    BlockMotion *motion;
    DeblockInfo *deblock;
    unsigned read_mb_type;
    unsigned short previous_mb_y;

    decoder->qp = slice->qp;
    decoder->pcm_index = 0;
    h264bp_update_qp(decoder, 0);
    skip_run = 0;
    read_mb_type = 0;
    index = 0;
    more = 1;
    new_row = 0;
    mb_addr = first_mb;

    do {
        decoder->decoded_mbs[mb_addr >> 3] |= 1 << (mb_addr & 7);
        mb = decoder->mb_infos + index;
        mb->unknown_68 = 0;
        mb->coefficient_start = decoder->coefficient_count;
        decoder->batch_index = index;
        decoder->motion_dma = decoder->dma[FIRST_MOTION_DMA + index];
        deblock = decoder->deblock_infos + index;
        motion_out = decoder->batch_motion + index * 16;
        if (!(read_mb_type | skip_run)) {
            position = bits->position;
            skip_run = READ_UE_HERE();
            more = bits->position < bits->size;
            read_mb_type = more;
        }
        next = decoder->next_mb(decoder, mb_addr, mb, new_row);
        mb_y = mb->position.y;
        previous_mb_y = decoder->motion_mb_y;
        new_motion_row = mb_y != previous_mb_y;
        h264bp_init_deblock_params(deblock, slice, decoder->neighbours);
        if (new_motion_row)
            h264bp_copy_motion_row((const int *)decoder->last_motion_row, (int *)decoder->last_above_motion);
        above = decoder->above_motion + mb->position.x * 4;
        if (keep_motion)
            decoder->above_mb_motion = above - 1;
        if (skip_run) {
            decoder->previous_qp_delta = 0;
            decoder->sub_mb_count = 0;
            decoder->mb_types->mb_type = 2;
            mb->mb_mode = 0;
            mb->mb_type = 255;
            mb->coded_block_pattern = 0;
            deblock->qp = decoder->qp;
            h264bp_skip_mb(decoder, mb, (int *)motion_out, above);
            skip_run--;
        } else {
            position = decoder->bits->position;
            mb_type = h264bp_read_exp_golomb(decoder->bits, 0, &position, EXP_GOLOMB_UE, position, data);
            if (mb_type > MB_TYPES_I)
                h264bp_error(32, decoder);
            read_mb_type = 0;
            mb->mb_type = mb_type;
            if (mb_type < MB_TYPES_P) {
                decoder->mb_types->mb_type = 2;
                fn_8098f5c0(decoder, mb, deblock, index, motion_out, above);
                deblock->qp = decoder->qp;
            } else {
                if (mb_type == MB_TYPE_P_I_PCM) {
                    decoder->mb_types->mb_type = 6;
                    h264bp_read_pcm_mb(decoder, mb, index);
                    deblock->qp = 0;
                } else {
                    if (mb_type == MB_TYPES_P)
                        decoder->mb_types->mb_type = 0;
                    else
                        decoder->mb_types->mb_type = 1;
                    h264bp_decode_intra_mb(decoder, mb, index, (unsigned char)(mb_type - MB_TYPES_P));
                    deblock->qp = decoder->qp;
                }
                deblock->flags |= 1;
                vector = decoder->motion->mv;
                motion = decoder->motion;
                *vector = 0;
                motion->unknown_7 = 0;
                motion->ref_idx = -1;
                motion->unknown_5 = 0;
                motion->mv[1] = 0;
                motion->unknown_6 = 0;
                h264bp_fill_motion((const int *)motion, (int *)motion_out);
            }
            more = bits->position < bits->size;
        }
        if (keep_motion)
            ((LumaCounts *)decoder->frame_luma_counts)[mb->position.y * (width + 2) + mb->position.x] = ((LumaCounts *)decoder->luma_counts)[mb->position.x];
        reference_ids = decoder->reference_ids;
        deblock->reference[0] = (void *)reference_ids[motion_out[0].ref_idx + 1];
        reference_ids++;
        deblock->reference[1] = (void *)reference_ids[motion_out[2].ref_idx];
        deblock->reference[2] = (void *)reference_ids[motion_out[8].ref_idx];
        deblock->reference[3] = (void *)reference_ids[motion_out[10].ref_idx];
        if (!new_motion_row)
            h264bp_copy_motion_row((const int *)decoder->last_motion_row, (int *)decoder->last_above_motion);
        if (keep_motion)
            decoder->mb_motion = decoder->batch_motion + index * 16;
        decoder->last_motion_row = decoder->batch_motion + index * 16 + 12;
        decoder->last_above_motion = decoder->above_motion + mb->position.x * 4;
        decoder->mb_count++;
        decoder->motion_mb_y = mb->position.y;
        index++;
        if (decoder->mb_count >= decoder->active_sps->total_mbs) {
            decoder->mb_count = decoder->active_sps->total_mbs;
            more = 0;
        }
        new_row = next != mb_addr + 1;
        slice_end = (skip_run | more) == 0;
        if ((index == decoder->mbs_per_batch) | (width - decoder->mb_x == 1) | new_row | slice_end) {
            h264bp_mb_run(decoder, index, 0);
            index = 0;
        }
        mb_addr = next;
    } while (!slice_end);
    return 0;
}
