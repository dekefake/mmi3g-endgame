/*
 * H.264 direct prediction in B slices
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_process_bslice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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
#include "../h264/h264_buffer.h"
#include "../h264/h264_mb.h"
#include "h264mp_types.h"

typedef struct {
    unsigned short mv_indices[16];
    signed char submb_num[16];
    signed char partitionsize[16];
    signed char num_partitions;
    signed char vert_mv_scale;
    unsigned char col_zeroflag_change;
} DirectMv;

typedef struct {
    unsigned char unknown_0[5];
    unsigned char topmb;
    unsigned char unknown_6[14];
    unsigned char mb_field_decoding_flag;
} MainMbInfo;

typedef struct {
    unsigned char unknown_0[12];
} MainMvPred;

typedef struct {
    unsigned char *buf1;
    unsigned char *buf2;
    unsigned char *buf3;
    unsigned char unknown_c[8];
    unsigned short frm_wd_y;
    unsigned short frm_wd_uv;
    unsigned char unknown_18[9];
    unsigned char pic_type;
    unsigned char unknown_22[6];
    unsigned char *col_zero_flag;
    MainMvPred *mv;
    unsigned char unknown_30[12];
    int top_field_order_cnt;
    int bottom_field_order_cnt;
    unsigned char unknown_44[4];
    unsigned char picture_type;
    unsigned char unknown_49[11];
} MainPicBuf;

typedef struct {
    unsigned char unknown_0[60];
    const unsigned char *num_submb_part;
    unsigned char unknown_40[84];
    const unsigned char *top_left_mb_part_indx_mod;
    const unsigned char *submb_indx_mod_sp_drct;
} MainDirectTables;

typedef void (*ParseMvDirectFn)(H264Decoder *, MainPicBuf *, DirectMv *, unsigned char, int, MainMbInfo *);

void h264mp_one_to_one(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                       int sub_mb_ofst, MainMbInfo *cur_mb_info);
void h264mp_frm_to_fld(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                       int sub_mb_ofst, MainMbInfo *cur_mb_info);
void h264mp_mbaff_to_fld(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                         int sub_mb_ofst, MainMbInfo *cur_mb_info);
void h264mp_fld_to_frm(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                       int sub_mb_ofst, MainMbInfo *cur_mb_info);
void h264mp_mbaff_cross_pmbair(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                               int sub_mb_ofst, MainMbInfo *cur_mb_info);
void h264mp_fld_to_mbaff(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                         int sub_mb_ofst, MainMbInfo *cur_mb_info);

#pragma CODE_SECTION(h264mp_one_to_one, ".text:_h264mp_one_to_one")
void h264mp_one_to_one(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                       int sub_mb_ofst, MainMbInfo *cur_mb_info)
{
    unsigned char *col_zero_flag_start, col_mb_pred_mode, num_blks, sub_mb_num;
    unsigned char init_colzero_flag;

    col_zero_flag_start = col_pic->col_zero_flag + sub_mb_ofst;
    col_mb_pred_mode = col_zero_flag_start[decoder->sub_mb_num];
    init_colzero_flag = col_zero_flag_start[decoder->sub_mb_num] & 1;
    col_mb_pred_mode >>= 6;
    direct->col_zeroflag_change = 0;
    direct->vert_mv_scale = 0;

    if (wd_x == 16) {
        decoder->curr_b_type = (!!col_mb_pred_mode);
        if (col_mb_pred_mode == 0) {
            direct->num_partitions = 1;
            direct->mv_indices[0] = sub_mb_ofst;
            direct->submb_num[0] = 0;
            direct->partitionsize[0] = 0;
            return;
        } else if (col_mb_pred_mode < 3) {
            direct->num_partitions = 2;
            direct->mv_indices[0] = sub_mb_ofst;
            direct->submb_num[0] = 0;
            direct->partitionsize[0] = col_mb_pred_mode;
            sub_mb_num = (col_mb_pred_mode == 1) ? 8 : 2;
            direct->submb_num[1] = sub_mb_num;
            direct->mv_indices[1] = sub_mb_ofst + direct->submb_num[1];
            direct->partitionsize[1] = col_mb_pred_mode;
            if ((col_zero_flag_start[sub_mb_num] & 1) != init_colzero_flag)
                direct->col_zeroflag_change = 1;
            return;
        } else {
            num_blks = 4;
        }
    } else {
        num_blks = 1;
    }

    {
        const MainDirectTables *tables = (const MainDirectTables *)decoder->tables;
        const unsigned char *top_lt_mb_part_idx;
        unsigned char col_sub_mb_pred_mode, blk, sub_blk, submb_col = 0;
        unsigned char num_sub_blks, direct8x8inf, *col_zero_flag;
        const unsigned char *num_sub_mb_part = tables->num_submb_part;
        unsigned char num_partitions = 0, partition_size;
        unsigned short mv_index;
        const unsigned char *top_lt_sub_mb_idx;

        sub_mb_num = decoder->sub_mb_num;
        direct8x8inf = decoder->slice->direct_8x8_inference_flag;
        top_lt_mb_part_idx = tables->top_left_mb_part_indx_mod + (3 << 1) + 1;

        for (blk = 0; blk < num_blks; blk++) {
            partition_size = 3;
            top_lt_sub_mb_idx = tables->submb_indx_mod_sp_drct;
            if (direct8x8inf == 1) {
                submb_col = sub_mb_num | (sub_mb_num >> 1);
                mv_index = sub_mb_ofst + submb_col;
                num_sub_blks = 1;
            } else {
                col_zero_flag = col_zero_flag_start + sub_mb_num;
                col_sub_mb_pred_mode = *col_zero_flag;
                col_sub_mb_pred_mode = (col_sub_mb_pred_mode & 0x30) >> 4;
                partition_size = (unsigned char)((col_sub_mb_pred_mode) | (3 << 2));
                mv_index = sub_mb_ofst + sub_mb_num;
                top_lt_sub_mb_idx += (col_sub_mb_pred_mode << 1);
                num_sub_blks = num_sub_mb_part[col_sub_mb_pred_mode];
            }
            for (sub_blk = 0; sub_blk < num_sub_blks; sub_blk++, top_lt_sub_mb_idx++) {
                sub_mb_num += *top_lt_sub_mb_idx;
                mv_index += *top_lt_sub_mb_idx;
                direct->mv_indices[num_partitions] = mv_index;
                direct->submb_num[num_partitions] = sub_mb_num;
                direct->partitionsize[num_partitions] = partition_size;
                num_partitions++;
                if (!direct8x8inf)
                    submb_col = sub_mb_num;
                if ((col_zero_flag_start[submb_col] & 1) != init_colzero_flag)
                    direct->col_zeroflag_change = 1;
            }
            sub_mb_num = *top_lt_mb_part_idx++;
        }
        direct->num_partitions = num_partitions;
    }
}

void fn_809036c0(H264Decoder *decoder)
{
    decoder->curr_b_type = 0;
}

void h264mp_frm_to_fld(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                       int sub_mb_ofst, MainMbInfo *cur_mb_info)
{
    unsigned char *col_zero_flag_start;
    unsigned char sub_mb_num;
    unsigned char num_blks, col_mb_pred_mode, blk;
    unsigned char num_partitions = 0;
    unsigned char partition_size;
    unsigned char i;
    int mv_index;
    unsigned short increment;

    direct->col_zeroflag_change = 1;
    direct->vert_mv_scale = 1;
    sub_mb_num = decoder->sub_mb_num;

    if ((col_pic->picture_type & 0x7) == 0) {
        unsigned short frm_wd_in_mbs = decoder->width_in_mbs;
        increment = (frm_wd_in_mbs << 4);
        sub_mb_ofst = (decoder->mb_x + (2 * decoder->mb_y * frm_wd_in_mbs)) << 4;
    } else {
        increment = 16;
    }

    if (wd_x == 16) {
        decoder->curr_b_type = 1;
        for (i = 0; i < 2; i++) {
            col_zero_flag_start = col_pic->col_zero_flag + sub_mb_ofst;
            col_mb_pred_mode = (*col_zero_flag_start >> 6);
            if (col_mb_pred_mode & 0x2) {
                num_blks = 2;
                partition_size = 3;
            } else {
                partition_size = 1;
                num_blks = 1;
            }
            for (blk = 0; blk < num_blks; blk++) {
                mv_index = sub_mb_ofst + sub_mb_num;
                mv_index += (sub_mb_num & 0x7) ? 1 : 0;

                direct->mv_indices[num_partitions] = mv_index;
                direct->submb_num[num_partitions] = sub_mb_num;
                direct->partitionsize[num_partitions] = partition_size;
                num_partitions++;

                sub_mb_num += 2;
            }
            sub_mb_num = 8;
            sub_mb_ofst += increment;
        }
        direct->num_partitions = num_partitions;
        return;
    } else {
        unsigned char sub_mb_num_col;
        sub_mb_num_col = sub_mb_num | (sub_mb_num >> 1);
        sub_mb_num_col &= 0xb;
        sub_mb_ofst += (sub_mb_num >> 3) ? increment : 0;

        direct->mv_indices[0] = sub_mb_ofst + sub_mb_num_col;
        direct->submb_num[0] = sub_mb_num;
        direct->partitionsize[0] = 3;
        direct->num_partitions = 1;
        return;
    }
}

void h264mp_mbaff_to_fld(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                         int sub_mb_ofst, MainMbInfo *cur_mb_info)
{
    unsigned char *col_zero_flag, iscol_mb_fld;
    sub_mb_ofst <<= 1;
    col_zero_flag = col_pic->col_zero_flag + sub_mb_ofst;
    iscol_mb_fld = (*col_zero_flag & 0x2) >> 1;
    if (iscol_mb_fld) {
        sub_mb_ofst += (decoder->slice->bottom_field_flag << 4);
        h264mp_one_to_one(decoder, col_pic, direct, wd_x, sub_mb_ofst, cur_mb_info);
    } else {
        h264mp_frm_to_fld(decoder, col_pic, direct, wd_x, sub_mb_ofst, cur_mb_info);
    }
}

void h264mp_fld_to_frm(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                       int sub_mb_ofst, MainMbInfo *cur_mb_info)
{
    unsigned char *col_zero_flag_start, *col_zero_flag;
    unsigned char sub_mb_num, sub_mb_num_col;
    unsigned char col_mb_pred_mode, blk;

    direct->vert_mv_scale = 2;
    direct->col_zeroflag_change = 1;
    sub_mb_ofst = (decoder->mb_x + ((decoder->mb_y >> 1) * decoder->width_in_mbs)) << 4;
    sub_mb_ofst += ((decoder->mb_y & 1) << 3);

    if (wd_x == 16) {
        col_zero_flag_start = col_pic->col_zero_flag + sub_mb_ofst;
        col_mb_pred_mode = (*col_zero_flag_start >> 6);
        decoder->curr_b_type = (!!col_mb_pred_mode);

        if (col_mb_pred_mode & 0x2) {
            if (col_mb_pred_mode == 2) {
                direct->num_partitions = 2;
                direct->mv_indices[0] = sub_mb_ofst;
                direct->submb_num[0] = 0;
                direct->partitionsize[0] = 2;
                direct->mv_indices[1] = sub_mb_ofst + 2;
                direct->submb_num[1] = 2;
                direct->partitionsize[1] = 2;
            } else {
                unsigned char num_partitions = 0;
                unsigned char partition_size;
                unsigned mv_index;
                unsigned char num_sub_blks, i, col_sub_mb_pred_mode;

                sub_mb_num = decoder->sub_mb_num;
                for (i = 0; i < 2; i++) {
                    col_zero_flag = col_zero_flag_start + sub_mb_num;
                    col_sub_mb_pred_mode = (*col_zero_flag & 0x10);
                    if (col_sub_mb_pred_mode) {
                        num_sub_blks = 2;
                        partition_size = 3;
                    } else {
                        partition_size = 2;
                        num_sub_blks = 1;
                    }
                    for (blk = 0; blk < num_sub_blks; blk++) {
                        sub_mb_num_col = sub_mb_num | (sub_mb_num >> 1);
                        sub_mb_num_col &= 0x7;
                        mv_index = sub_mb_ofst + sub_mb_num_col;

                        direct->mv_indices[num_partitions] = mv_index;
                        direct->submb_num[num_partitions] = sub_mb_num;
                        direct->partitionsize[num_partitions] = partition_size;
                        num_partitions++;
                        sub_mb_num += 8;
                    }
                    sub_mb_num = 2;
                }
                direct->num_partitions = num_partitions;
                return;
            }
        } else {
            direct->num_partitions = 1;
            direct->mv_indices[0] = sub_mb_ofst;
            direct->submb_num[0] = 0;
            direct->partitionsize[0] = 0;
            return;
        }
    } else {
        sub_mb_num = decoder->sub_mb_num;
        sub_mb_num_col = sub_mb_num | (sub_mb_num >> 1);
        sub_mb_num_col &= 0x7;

        direct->mv_indices[0] = sub_mb_ofst + sub_mb_num_col;
        direct->submb_num[0] = sub_mb_num;
        direct->partitionsize[0] = 3;
        direct->num_partitions = 1;
    }
}

void fn_80904710(H264Decoder *decoder)
{
    decoder->curr_b_type = 0;
}

void h264mp_cal_col_pic(H264Decoder *decoder)
{
    MainPicBuf *col_pic = (MainPicBuf *)decoder->col_pic;
    unsigned char curpictype, colpictype;

    col_pic = (MainPicBuf *)decoder->ref_lists[1][0];
    curpictype = (((MainPicBuf *)decoder->frame)->picture_type & 0x7);
    colpictype = (col_pic->picture_type & 0x7);
    if (curpictype == 0) {
        if (colpictype == 0)
            decoder->parse_mvdirect = (void (*)())h264mp_one_to_one;
        else if (colpictype == 3) {
            decoder->parse_mvdirect = (void (*)())h264mp_fld_to_frm;
            if (col_pic->top_field_order_cnt >= col_pic->bottom_field_order_cnt) {
                MainPicBuf *temp_pic = col_pic;
                int half_num_of_sub_mbs = ((decoder->pic_height * decoder->pic_width) >> 5);
                col_pic = (MainPicBuf *)decoder->ref_lists[1][32];
                *col_pic = *temp_pic;
                col_pic->buf1 = temp_pic->buf1 + temp_pic->frm_wd_y;
                col_pic->buf2 = temp_pic->buf2 + temp_pic->frm_wd_uv;
                col_pic->buf3 = temp_pic->buf3 + temp_pic->frm_wd_uv;
                col_pic->col_zero_flag = temp_pic->col_zero_flag + half_num_of_sub_mbs;
                col_pic->mv = temp_pic->mv + half_num_of_sub_mbs;
                col_pic->pic_type = 0;
            }
        }
    } else if (curpictype == 4) {
        decoder->parse_mvdirect = (void (*)())h264mp_fld_to_mbaff;
    } else {
        if (colpictype == 0)
            decoder->parse_mvdirect = (void (*)())h264mp_frm_to_fld;
        else if (colpictype == 4)
            decoder->parse_mvdirect = (void (*)())h264mp_mbaff_to_fld;
        else
            decoder->parse_mvdirect = (void (*)())h264mp_one_to_one;
    }
    decoder->col_pic = (struct PictureBuffer *)col_pic;
}
