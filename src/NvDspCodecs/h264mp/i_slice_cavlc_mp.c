/*
 * H.264 Main Profile I-slice CAVLC macroblock parsing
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
#include "h264/h264_mb.h"
#include "h264mp_types.h"

#define COEFFICIENTS_PER_MB 384
#define READ_LOCAL_UE() h264mp_read_exp_golomb(bits, 0, &position, EXP_GOLOMB_UE, position, data)
#define READ_LOCAL_SE() h264mp_read_exp_golomb(bits, 0, &position, EXP_GOLOMB_SE, position, data)

typedef struct MbNeighbour {
    unsigned char mb_type;
    unsigned char unknown_1;
    unsigned char mb_fld;
} MbNeighbour;

typedef struct MainMbInfo {
    unsigned char mb_type;
    unsigned char chroma_pred_mode;
    unsigned char cbp;
    unsigned char unknown_3[2];
    unsigned char top_mb;
    unsigned char unknown_6[10];
    unsigned short mbx;
    unsigned short mby;
    unsigned char mb_fld;
    unsigned char unknown_15[2];
    unsigned char prev_intra4x4_pred_mode_flag[16];
    unsigned char rem_intra4x4_pred_mode[16];
    unsigned char unknown_37[5];
    MbNeighbour *left_mb;
    MbNeighbour *top_mb_ptr;
    unsigned char unknown_44[16];
} MainMbInfo;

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

int h264mp_update_qp(H264Decoder *restrict decoder, int qp_delta);
int h264mp_deblock_params(DeblockMb *deblock, const MainSliceHeader *slice, int available, unsigned char field);
void h264mp_error(int code, H264Decoder *decoder);
int h264mp_ipcm_mb(H264Decoder *decoder, MainMbInfo *cur_mb_info, unsigned char num_mbs);
void h264mp_cavlc_intra_4x4_modes(H264Decoder *decoder, unsigned char *prev, unsigned char *rem);
void fn_8099aacc(short *coefficients, int parameters, const unsigned char *scale, Bitstream *bits, int context, const void **unknown);
void h264mp_luma_dc_dequant(short *coefficients, int scale);
void h264mp_cavlc_residual(H264Decoder *decoder, MainMbInfo *cur_mb_info, unsigned char mb_num, unsigned char offset);
void h264mp_fill_mv_pred(H264Decoder *decoder, MvPred *mv_pred, MvPred *dst, int a, unsigned char fld, int b, int c);
int h264mp_decode_recon_tfr_nmb(H264Decoder *decoder, unsigned char mb_idx, unsigned char num_mbs, unsigned char num_mbs_next, unsigned char tfr_n_mb, unsigned char end_of_row);

int h264mp_parse_imb_cavlc(H264Decoder *decoder, MainMbInfo *restrict cur_mb_info, unsigned char mb_num, unsigned char mb_type)
{
    const unsigned char *cbp_table = decoder->tables->cbp[0];
    const unsigned char *cbp_16x16 = decoder->tables->cbp[1];
    unsigned char above_available = (decoder->mb_ngbr_availability >> 2) & 1;
    unsigned char left_available = decoder->mb_ngbr_availability & 1;
    Bitstream *const bits = decoder->bits;
    short *coefficients = (short *)decoder->unknown_f4 + mb_num * COEFFICIENTS_PER_MB;
    unsigned position;
    signed char qp_delta;
    unsigned char cbp;
    unsigned char offset;
    unsigned *data = bits->data;

    if (mb_type == 0) {
        decoder->cur_mb->mb_type = 0;
        h264mp_cavlc_intra_4x4_modes(decoder, cur_mb_info->prev_intra4x4_pred_mode_flag, cur_mb_info->rem_intra4x4_pred_mode);
        position = bits->position;
        cur_mb_info->chroma_pred_mode = (unsigned char)READ_LOCAL_UE();
        if (cur_mb_info->chroma_pred_mode > 3)
            h264mp_error(40, decoder);
        cbp = (unsigned char)READ_LOCAL_UE();
        if (cbp > 47)
            h264mp_error(37, decoder);
        cbp = cbp_table[cbp * 2];
        cur_mb_info->cbp = cbp;
        offset = 0;
        if (cbp) {
            qp_delta = (signed char)READ_LOCAL_SE();
            if (qp_delta)
                h264mp_update_qp(decoder, qp_delta);
        }
    } else {
        decoder->cur_mb->mb_type = 1;
        position = bits->position;
        cur_mb_info->chroma_pred_mode = (unsigned char)READ_LOCAL_UE();
        if (cur_mb_info->chroma_pred_mode > 3)
            h264mp_error(40, decoder);
        cur_mb_info->cbp = cbp_16x16[(mb_type - 1) >> 2];
        qp_delta = (signed char)READ_LOCAL_SE();
        if (qp_delta)
            h264mp_update_qp(decoder, qp_delta);
        {
            unsigned char *above_count;
            unsigned char context;
            unsigned char blocks;
            unsigned char mbaff = decoder->slice->mbaff_frame_flag;
            unsigned short mbx = cur_mb_info->mbx;
            int *above_luma = decoder->above_luma_counts;
            int scale_val = *decoder->luma_scale << decoder->qp_div_6;
            offset = 1;
            context = 0;
            blocks = 0;
            above_count = (unsigned char *)(above_luma + mbx);
            decoder->left_luma_counts = decoder->saved_left_luma_counts[0];
            if (mbaff) {
                unsigned char top_mb = cur_mb_info->top_mb;
                unsigned char cur_fld = cur_mb_info->mb_fld;
                unsigned char left_fld = cur_mb_info->left_mb->mb_fld;
                unsigned char top_fld;

                if (!top_mb && (cur_fld == left_fld))
                    decoder->left_luma_counts = decoder->saved_left_luma_counts[1];
                if (!cur_fld && !top_mb && left_fld)
                    decoder->left_luma_counts >>= 16;

                top_fld = cur_mb_info->top_mb_ptr->mb_fld;
                if (!cur_fld && !top_mb)
                    above_count = (unsigned char *)(decoder->luma_counts + (mbx << 3)) + 12;
                else if (cur_fld && top_mb && top_fld)
                    above_count = (unsigned char *)(above_luma + (mbx << 1));
                else
                    above_count = (unsigned char *)(above_luma + (mbx << 1)) + 4;
            }
            if (left_available) {
                context = *(unsigned char *)&decoder->left_luma_counts;
                blocks = 1;
            }
            if (above_available) {
                context += *above_count;
                blocks++;
            }
            context += blocks >= 2;
            fn_8099aacc(coefficients, decoder->qp_div_6 + 0x11000, decoder->luma_scale, bits, (unsigned char)(context >> (blocks >> 1)), &decoder->unknown_fc);
            if (bits->position > bits->size)
                h264mp_error(31, decoder);
            h264mp_luma_dc_dequant(coefficients, scale_val);
        }
    }

    h264mp_cavlc_residual(decoder, cur_mb_info, mb_num, offset);
    if (bits->position > bits->size)
        h264mp_error(31, decoder);

    if (!decoder->slice->mbaff_frame_flag) {
        decoder->saved_left_luma_counts[0] = decoder->left_luma_counts;
        decoder->saved_left_chroma_counts[0] = decoder->left_chroma_counts;
        decoder->above_chroma_counts[cur_mb_info->mbx] = decoder->chroma_counts[0];
    } else if (cur_mb_info->top_mb) {
        decoder->top_left_luma_counts = decoder->left_luma_counts;
        decoder->top_left_chroma_counts = decoder->left_chroma_counts;
    } else {
        decoder->saved_left_luma_counts[0] = decoder->top_left_luma_counts;
        decoder->saved_left_luma_counts[1] = decoder->left_luma_counts;
        decoder->saved_left_chroma_counts[0] = decoder->top_left_chroma_counts;
        decoder->saved_left_chroma_counts[1] = decoder->left_chroma_counts;
        {
            unsigned char *restrict p = (unsigned char *)(decoder->above_chroma_counts + (cur_mb_info->mbx << 1));
            *(unsigned *)p = decoder->chroma_counts[0];
            p += 4;
            *(unsigned *)p = decoder->chroma_counts[1];
        }
    }
    return 0;
}

int h264mp_parse_islice_data_cavlc(H264Decoder *decoder, MainSliceHeader *slice, unsigned short first_mb_in_slice)
{
    unsigned char more_data_flag;
    unsigned char num_mbs;
    unsigned char mb_idx;
    MainMbInfo *cur_mb_info;
    DeblockMb *cur_deblk_mb;
    Bitstream *const bits = decoder->bits;
    unsigned position;
    unsigned *data = bits->data;
    unsigned short pic_wd_in_mbs = decoder->width_in_mbs;
    unsigned char mbaff;
    short cur_mb_addr;
    unsigned char num_mbs_next, end_of_row, tfr_n_mb;

    decoder->qp = slice->qp;
    h264mp_update_qp(decoder, 0);
    mbaff = slice->mbaff_frame_flag;

    mb_idx = decoder->mb_idx;
    num_mbs = mb_idx;
    cur_mb_addr = first_mb_in_slice << mbaff;

    do {
        unsigned char mb_type;

        cur_mb_info = (MainMbInfo *)decoder->unknown_388 + num_mbs;
        decoder->num_pmbair = num_mbs >> mbaff;
        ((void (*)(H264Decoder *, unsigned short, MainMbInfo *, int))decoder->get_mb_info)(decoder, cur_mb_addr, cur_mb_info, 0);

        cur_deblk_mb = (DeblockMb *)decoder->deblk_mbn + num_mbs;
        h264mp_deblock_params(cur_deblk_mb, slice, decoder->mb_ngbr_availability, decoder->cur_mb_fld_dec_flag);
        cur_deblk_mb->mb_type |= 1;

        position = bits->position;
        mb_type = (unsigned char)READ_LOCAL_UE();
        if (mb_type > 25)
            h264mp_error(35, decoder);
        cur_mb_info->mb_type = mb_type;

        if (mb_type == 25) {
            decoder->cur_mb->mb_type = 6;
            h264mp_ipcm_mb(decoder, cur_mb_info, num_mbs);
            cur_deblk_mb->qp = 0;
        } else {
            h264mp_parse_imb_cavlc(decoder, cur_mb_info, num_mbs, mb_type);
            cur_deblk_mb->qp = decoder->qp;
        }

        if (cur_mb_addr > *(unsigned short *)((unsigned char *)decoder->active_sps + 8))
            h264mp_error(43, decoder);

        cur_mb_addr++;
        more_data_flag = bits->position < bits->size;
        {
            MvPred *mv_nmb_start = decoder->mv_cur + (num_mbs << 4);
            MvPred mv_pred = { { 0, 0, 0, 0 }, { -1, -1 }, 0, 0 };
            h264mp_fill_mv_pred(decoder, &mv_pred, mv_nmb_start, 0, (unsigned char)(decoder->cur_mb_fld_dec_flag << 1), 4, 4);
        }

        ((void (*)(H264Decoder *, MainMbInfo *, unsigned short))decoder->parse_mb_post)(decoder, cur_mb_info, (unsigned short)(num_mbs >> mbaff));
        num_mbs++;
        decoder->mb_count++;

        num_mbs_next = pic_wd_in_mbs - decoder->mb_x - 1;
        end_of_row = (!num_mbs_next) && (!(mbaff && (num_mbs & 1)));
        tfr_n_mb = (num_mbs == decoder->mbs_per_batch) || end_of_row;

        if (tfr_n_mb || !more_data_flag) {
            h264mp_decode_recon_tfr_nmb(decoder, mb_idx, num_mbs, num_mbs_next, tfr_n_mb, end_of_row);
            if (tfr_n_mb)
                num_mbs = 0;
            mb_idx = num_mbs;
            decoder->mb_idx = num_mbs;
        }
    } while (more_data_flag);

    return 0;
}
