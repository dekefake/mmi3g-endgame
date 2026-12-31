/*
 * H.264 Main Profile P- and B-slice CABAC macroblock loop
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

#define H264_MAIN
#include <string.h>
#include "h264/h264_mb.h"
#include "h264mp_types.h"

typedef struct {
    unsigned char mb_type;
    unsigned char qp;
    unsigned char edges;
    signed char alpha_offset;
    signed char beta_offset;
    unsigned char single_call;
    unsigned char top_qp;
    unsigned char left_qp;
    unsigned strengths[10];
} DeblockMb;

typedef struct {
    unsigned char mb_type;
    unsigned char unknown_1;
    unsigned char cbp;
    unsigned char mb_mc_mode;
    unsigned char unknown_4;
    unsigned char topmb;
    unsigned char unknown_6[71];
    unsigned char end_of_slice;
    unsigned char unknown_4e[6];
} InterMbInfo;

typedef struct {
    unsigned char is_direct;
    unsigned char pred_mode;
    unsigned char sub_mb_num;
    unsigned char part_height;
    unsigned char part_width;
} ParsePartParams;

typedef struct {
    unsigned char is_i_mb;
    unsigned char num_part;
    unsigned char unknown_2[30];
} ParseMbParams;

typedef struct {
    unsigned char unknown_0[8];
    unsigned short max_mb_addr;
} InterSps;

typedef struct {
    unsigned char mb_type;
    unsigned char mb_skip_flag;
    unsigned char mb_fld;
} MbNeighbour;

typedef struct {
    unsigned char mb_type;
    unsigned char unknown_1[25];
} CtxtIncMbInfo;

typedef struct {
    unsigned char unknown_0[4];
    Bitstream *bits;
    InterSps *active_sps;
    unsigned char unknown_c[16];
    MbNeighbour *cur_mb;
    unsigned char unknown_20[36];
    unsigned short mb_x;
    unsigned short mb_y;
    unsigned char unknown_48[8];
    unsigned short width_in_mbs;
    unsigned char unknown_52[15];
    unsigned char mb_ngbr_availability;
    unsigned char unknown_62;
    unsigned char qp;
    unsigned char unknown_64[4];
    unsigned char mbs_per_batch;
    unsigned char unknown_69[3];
    CabacEngine cabac;
    unsigned char unknown_70[18];
    signed char prev_mb_qp_delta;
    unsigned char unknown_83[13];
    CtxtIncMbInfo *curr_ctxt_mb_info;
    unsigned char unknown_94[36];
    unsigned char *left_mv_ctx;
    unsigned char unknown_bc[252];
    unsigned num_pmbair;
    unsigned char unknown_1bc[12];
    unsigned char *left_y_csbp;
    unsigned char *left_uv_csbp;
    unsigned char *left_yuv_dc_csbp;
    unsigned char unknown_1d4[28];
    signed char *left_ref_idx_ctx;
    unsigned char unknown_1f4[380];
    void (*parse_inter_mb)(void *decoder, InterMbInfo *info, unsigned char num_mbs, unsigned char num_mbs_nby2);
    void (*mv_pred_ref_tfr)(void *decoder, unsigned char mb_idx, unsigned char num_mbs);
    void *parse_inter_slice;
    void (*get_mb_info)(void *decoder, unsigned short mb_addr, InterMbInfo *info, unsigned short skip);
    unsigned char unknown_380[8];
    InterMbInfo *nmb_info;
    unsigned char unknown_38c[164];
    DeblockMb *deblk_mbn;
    unsigned char unknown_434[184];
    unsigned char mb_idx;
    unsigned char unknown_4ed[11];
    ParseMbParams *parse_mb_data;
    ParsePartParams *parse_part_params;
    ParsePartParams *part;
    unsigned char unknown_504[64];
    unsigned char cur_mb_fld_dec_flag;
    unsigned char unknown_545[7];
    unsigned char slice_end_flag;
    unsigned char unknown_54d[79];
    unsigned short mb_count;
} CabacInterDecoder;

int h264mp_update_qp(CabacInterDecoder *decoder, int qp_delta);
int h264mp_cabac_init_engine(CabacEngine *cabac, Bitstream *bits);
int h264mp_deblock_params(DeblockMb *deblock, const MainSliceHeader *slice, int available, unsigned char field);
unsigned h264mp_cabac_mb_type(CabacInterDecoder *decoder);
int h264mp_ipcm_mb(CabacInterDecoder *decoder, InterMbInfo *cur_mb_info, unsigned char num_mbs);
int h264mp_parse_imb_cabac(CabacInterDecoder *decoder, InterMbInfo *cur_mb_info, unsigned char mb_num, unsigned char mb_type);
void h264mp_update_nnz_for_skipmb(CabacInterDecoder *decoder, InterMbInfo *cur_mb_info, unsigned char is_cabac);
int h264mp_decode_recon_tfr_nmb(CabacInterDecoder *decoder, unsigned char mb_idx, unsigned char num_mbs,
                               unsigned char num_mbs_next, unsigned char tfr_n_mb, unsigned char end_of_row);

int h264mp_cabac_run(CabacInterDecoder *restrict decoder, MainSliceHeader *slice, unsigned short first_mb_in_slice)
{
    unsigned char more_data_flag;
    short cur_mb_addr;
    unsigned char num_mbs, num_mbs_nby2, mb_idx;
    unsigned char mbaff;
    unsigned char num_mbs_next, end_of_row;
    const unsigned short pic_wd_in_mbs = decoder->width_in_mbs;
    unsigned char slice_end = 0;
    unsigned char tfr_n_mb = 0;
    unsigned char decode_nmb = 0;
    Bitstream *restrict const bits = decoder->bits;
    DeblockMb *cur_deblk_mb;
    InterMbInfo *cur_mb_info;
    ParseMbParams *parse_mb_data = decoder->parse_mb_data;
    unsigned char inter_mb_skip_type;
    unsigned char inter_mb_type;
    unsigned char deblk_mb_type;
    unsigned char mb_threshold;

    if (slice->slice_type == 0) {
        inter_mb_type = 2;
        inter_mb_skip_type = 22;
        deblk_mb_type = 0;
        mb_threshold = 5;
    } else {
        inter_mb_type = 3;
        inter_mb_skip_type = 20;
        deblk_mb_type = 4;
        mb_threshold = 23;
    }

    decoder->slice_end_flag = 0;
    decoder->qp = slice->qp;
    h264mp_update_qp(decoder, 0);
    mb_idx = decoder->mb_idx;
    num_mbs = mb_idx;
    num_mbs_nby2 = 0;
    mbaff = slice->mbaff_frame_flag;
    cur_mb_addr = first_mb_in_slice << mbaff;
    if (bits->position & 7) {
        bits->position += 8;
        bits->position &= ~7u;
    }
    h264mp_cabac_init_engine(&decoder->cabac, bits);
    decoder->prev_mb_qp_delta = 0;

    while (!slice_end) {
        unsigned char mb_type;

        cur_mb_info = decoder->nmb_info + num_mbs;
        cur_mb_info->end_of_slice = 0;
        decoder->num_pmbair = num_mbs >> mbaff;
        parse_mb_data->num_part = 1;
        cur_deblk_mb = decoder->deblk_mbn + num_mbs;
        parse_mb_data->is_i_mb = 0;

        decoder->get_mb_info(decoder, cur_mb_addr, cur_mb_info, 1);
        h264mp_deblock_params(cur_deblk_mb, slice, decoder->mb_ngbr_availability, decoder->cur_mb_fld_dec_flag);

        if (decoder->cur_mb->mb_skip_flag) {
            memset(decoder->curr_ctxt_mb_info, 0, sizeof(CtxtIncMbInfo));
            decoder->curr_ctxt_mb_info->mb_type = inter_mb_skip_type;
            memset(decoder->left_mv_ctx, 0, 16);
            memset(decoder->left_ref_idx_ctx, 0, 4);
            *decoder->left_yuv_dc_csbp = 0;
            *decoder->left_y_csbp = 0;
            *decoder->left_uv_csbp = 0;

            cur_mb_info->mb_type = 255;
            cur_mb_info->cbp = 0;
            decoder->prev_mb_qp_delta = 0;

            {
                ParsePartParams *part_info = decoder->part;
                part_info->is_direct = 2;
                part_info->sub_mb_num = 0;
                decoder->part = part_info + 1;
            }

            h264mp_update_nnz_for_skipmb(decoder, cur_mb_info, 1);

            decoder->cur_mb->mb_type = inter_mb_type;
            cur_deblk_mb->mb_type |= deblk_mb_type;
            cur_deblk_mb->qp = decoder->qp;
        } else {
            mb_type = h264mp_cabac_mb_type(decoder);
            cur_mb_info->mb_type = mb_type;
            if (mb_type > 25 + mb_threshold)
                h264mp_error(35, (H264Decoder *)decoder);

            if (mb_type < mb_threshold) {
                decoder->cur_mb->mb_type = inter_mb_type;
                *decoder->left_yuv_dc_csbp &= 6;
                decoder->parse_inter_mb(decoder, cur_mb_info, num_mbs, num_mbs_nby2);
                cur_deblk_mb->mb_type |= deblk_mb_type;
                cur_deblk_mb->qp = decoder->qp;
            } else {
                parse_mb_data->num_part = 0;
                parse_mb_data->is_i_mb = 1;

                if (25 + mb_threshold == mb_type) {
                    decoder->cur_mb->mb_type = 6;
                    h264mp_ipcm_mb(decoder, cur_mb_info, num_mbs);
                    cur_deblk_mb->qp = 0;
                } else {
                    if (mb_type == mb_threshold)
                        decoder->cur_mb->mb_type = 0;
                    else
                        decoder->cur_mb->mb_type = 1;
                    h264mp_parse_imb_cabac(decoder, cur_mb_info, num_mbs, (unsigned char)(mb_type - mb_threshold));
                    cur_deblk_mb->qp = decoder->qp;
                }
                cur_deblk_mb->mb_type |= 1;
            }
        }

        if (cur_mb_addr > decoder->active_sps->max_mb_addr)
            h264mp_error(43, (H264Decoder *)decoder);

        cur_mb_addr++;
        if (cur_mb_info->topmb && mbaff)
            more_data_flag = 1;
        else
            more_data_flag = !h264mp_cabac_terminate(&decoder->cabac, bits);

        num_mbs++;
        decoder->mb_count++;
        num_mbs_nby2++;
        parse_mb_data++;
        num_mbs_next = pic_wd_in_mbs - decoder->mb_x - 1;
        slice_end = (more_data_flag) ? 0 : 1;
        end_of_row = (!num_mbs_next) && (!(mbaff && (num_mbs & 1)));
        tfr_n_mb = (num_mbs == decoder->mbs_per_batch) || end_of_row;
        decode_nmb = tfr_n_mb || slice_end;

        if (decode_nmb) {
            decoder->mv_pred_ref_tfr(decoder, mb_idx, num_mbs);
            num_mbs_nby2 = 0;
            parse_mb_data = decoder->parse_mb_data;
            decoder->part = decoder->parse_part_params;
        }

        if (decode_nmb) {
            h264mp_decode_recon_tfr_nmb(decoder, mb_idx, num_mbs, num_mbs_next, tfr_n_mb, end_of_row);
            if (tfr_n_mb)
                num_mbs = 0;
            mb_idx = num_mbs;
            decoder->mb_idx = num_mbs;
        }
    }

    return 0;
}
