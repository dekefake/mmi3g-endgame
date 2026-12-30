/*
 * H.264 inter macroblock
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

#include "h264_buffer.h"
#include "h264_codec.h"
#include "h264_error.h"
#include "h264_mb.h"

#define PRED_8X8 3
#define PRED_8X8_REF0 4
#define MAX_PARTITIONS 16
#define CODED_BLOCK_PATTERNS 48
#define READ_MB(kind, range) h264bp_read_exp_golomb(bits, range, &position, kind, position, data)
#define READ_MVD() h264bp_read_exp_golomb(decoder->bits, 0, &position, EXP_GOLOMB_SE, position, data)

void h264bp_cavlc_residual(H264Decoder *decoder, MacroblockInfo *mb, int index, int start);
int fn_8098ec60(H264Decoder *decoder, MacroblockInfo *mb, BlockMotion *motion, BlockMotion *above, BlockMotion *predicted, int block,
                int width, int unknown_7, int unknown_8, unsigned char mb_mode, int above_step);
void fn_8098ef40(unsigned char width, int mv_x, unsigned char height, int mv_y, int x, unsigned char y, PictureBuffer *picture, H264Decoder *decoder);

int fn_8098f5c0(H264Decoder *decoder, MacroblockInfo *mb, DeblockInfo *deblock, int index, BlockMotion *motion_out, BlockMotion *above)
{
    Bitstream *bits = decoder->bits;
    unsigned *data;
    const unsigned char *num_parts_table = decoder->tables->mb_num_parts;
    unsigned mb_type = mb->mb_type;
    signed char ref_idx[4];
    int i;
    unsigned sub_modes = 0;
    unsigned char sub_mb;
    unsigned char last_reference;
    unsigned char num_parts;
    unsigned char coded_block_pattern;
    int qp_delta;
    unsigned position;

    mb->mb_mode = mb_type;
    sub_mb = (mb_type == PRED_8X8) | (mb_type == PRED_8X8_REF0);
    data = bits->data;
    if (sub_mb) {
        position = bits->position;
        for (i = 0; i < 4; i++) {
            unsigned char mode = READ_MB(EXP_GOLOMB_UE, 0);

            if (mode > 3)
                h264bp_error(33, decoder);
            else
                sub_modes = (sub_modes << 8) | mode;
        }
    }
    num_parts = sub_mb ? 4 : num_parts_table[mb_type];
    deblock->flags |= (num_parts >= 2) << 1;
    last_reference = decoder->slice->num_ref_idx_active[0] - 1;
    if ((last_reference > 0) & (mb_type != PRED_8X8_REF0)) {
        position = bits->position;
        for (i = 0; i < num_parts; i++) {
            unsigned char reference = READ_MB(EXP_GOLOMB_TE, last_reference);

            if (reference > last_reference)
                h264bp_error(ERROR_REF_IDX_COUNT, decoder);
            ref_idx[i] = reference;
        }
    } else {
        for (i = 0; i < num_parts; i++)
            ref_idx[i] = 0;
    }
    {
        BlockMotion motion = { { 0, 0 }, -1, 0, 0 };
        const unsigned char *index_table = decoder->tables->sub_mb_index + sub_mb * 6;
        const unsigned char *sub_width = decoder->tables->sub_mb_width;
        const unsigned char *sub_height = decoder->tables->sub_mb_height;
        const unsigned char *sub_num_parts = decoder->tables->sub_mb_num_parts;
        PictureBuffer **references = decoder->ref_lists[0];
        unsigned char height = decoder->tables->mb_part_height[mb_type];
        int width = decoder->tables->mb_part_width[mb_type];
        const unsigned char *block_index = index_table + (mb_type << 1);
        unsigned char num_sub_parts = 1;
        unsigned short sub_blocks = 0x28a;
        unsigned char block = 0;
        int above_step = decoder->one_reference ? 1 : 2;

        motion.ref_idx = ref_idx[0];
        for (i = 0; i < num_parts; i++) {
            PictureBuffer *picture;
            int j;

            if (sub_mb) {
                unsigned char mode = sub_modes >> 24;

                height = sub_height[mode];
                width = sub_width[mode];
                num_sub_parts = sub_num_parts[mode];
                block_index = index_table + (mode << 1);
                block = sub_blocks >> 12;
                sub_blocks <<= 4;
                sub_modes <<= 8;
            }
            motion.ref_idx = ref_idx[i];
            picture = references[motion.ref_idx];
            if (num_parts * num_sub_parts > MAX_PARTITIONS)
                h264bp_error(36, decoder);
            for (j = 0; j < num_sub_parts; j++) {
                int mvd_x;
                short mvd_y;
                BlockMotion *out;
                BlockMotion *row;
                int x;
                int y;

                block += *block_index++;
                position = decoder->bits->position;
                mvd_x = READ_MVD();
                mvd_y = READ_MVD();
                fn_8098ec60(decoder, mb, motion_out + block, above + (block & 3), &motion, block, width, 0, 1, mb->mb_mode, above_step);
                motion.mv[1] += mvd_y;
                motion.mv[0] += mvd_x;
                fn_8098ef40(width, motion.mv[0], height, motion.mv[1], block & 3, block >> 2, picture, decoder);
                motion.unknown_7 = picture->marking;
                motion.unknown_6 = picture->buf_id;
                row = motion_out + block;
                for (y = height; y != 0; y--) {
                    out = row;
                    for (x = width; x != 0; x--)
                        *out++ = motion;
                    row += 4;
                }
            }
        }
    }
    decoder->start_dma(decoder->motion_dma);
    position = bits->position;
    coded_block_pattern = READ_MB(EXP_GOLOMB_UE, 0);
    if (coded_block_pattern >= CODED_BLOCK_PATTERNS)
        h264bp_error(34, decoder);
    coded_block_pattern = decoder->tables->cbp_inter[coded_block_pattern];
    mb->coded_block_pattern = coded_block_pattern;
    if (coded_block_pattern) {
        qp_delta = (signed char)READ_MB(EXP_GOLOMB_SE, 0);
        if (qp_delta)
            h264bp_update_qp(decoder, qp_delta);
    }
    mb->qp = decoder->qp;
    h264bp_cavlc_residual(decoder, mb, index, 0);
    if (bits->position > bits->size)
        h264bp_error(29, decoder);
    decoder->saved_left_luma_counts[0] = decoder->left_luma_counts;
    decoder->saved_left_chroma_counts[0] = decoder->left_chroma_counts;
    decoder->above_chroma_counts[mb->position.x] = decoder->chroma_counts[0];
    return 0;
}
