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

#define READ_LOCAL_UE() h264mp_read_exp_golomb(bits, 0, &position, EXP_GOLOMB_UE, position, data)

typedef struct MbNeighbour {
    unsigned char mb_type;
    unsigned char unknown_1;
    unsigned char mb_fld;
} MbNeighbour;

typedef struct MainMbInfo {
    unsigned char mb_type;
    unsigned char unknown_1[83];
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
void h264mp_cavlc_residual(H264Decoder *decoder, MainMbInfo *cur_mb_info, unsigned char mb_num, unsigned char offset);
void h264mp_fill_mv_pred(H264Decoder *decoder, MvPred *mv_pred, MvPred *dst, int a, unsigned char fld, int b, int c);
int h264mp_decode_recon_tfr_nmb(H264Decoder *decoder, unsigned char mb_idx, unsigned char num_mbs, unsigned char num_mbs_next, unsigned char tfr_n_mb, unsigned char end_of_row);

int h264mp_parse_imb_cavlc(H264Decoder *decoder, MainMbInfo *cur_mb_info, unsigned char mb_num, unsigned char mb_type)
{
    h264mp_cavlc_residual(decoder, cur_mb_info, mb_num, mb_type);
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
