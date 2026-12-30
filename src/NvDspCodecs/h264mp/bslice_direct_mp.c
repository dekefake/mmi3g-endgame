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
#include "../h264/h264_dpb.h"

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
    int poc;
    unsigned char unknown_34[8];
    int top_field_order_cnt;
    int bottom_field_order_cnt;
    unsigned char unknown_44[4];
    unsigned char picture_type;
    unsigned char unknown_49[11];
} MainPicBuf;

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

#pragma CODE_SECTION(h264mp_one_to_one, ".text_one_to_one")
void h264mp_one_to_one(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                       int sub_mb_ofst, MainMbInfo *cur_mb_info)
{
    unsigned char *col_zero_flag_start, col_mb_pred_mode, num_blks, sub_mb_num;
    unsigned char init_colzero_flag;

    col_zero_flag_start = col_pic->col_zero_flag + sub_mb_ofst;
    col_mb_pred_mode = col_zero_flag_start[decoder->sub_mb_num];
    init_colzero_flag = col_zero_flag_start[decoder->sub_mb_num] & 1;
    col_mb_pred_mode >>= 6;
    direct->vert_mv_scale = 0;
    direct->col_zeroflag_change = 0;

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
        const unsigned char *top_lt_mb_part_idx;
        unsigned char col_sub_mb_pred_mode, blk, sub_blk, submb_col;
        unsigned char num_sub_blks, direct8x8inf, *col_zero_flag, sub_mb_num;
        const unsigned char *num_sub_mb_part = ((const unsigned char **)decoder->tables)[15];
        unsigned char num_partitions = 0, partition_size;
        unsigned short mv_index;
        const unsigned char *top_lt_sub_mb_idx;

        sub_mb_num = decoder->sub_mb_num;
        direct8x8inf = decoder->slice->direct_8x8_inference_flag;
        top_lt_mb_part_idx = ((const unsigned char **)decoder->tables)[37] + (3 << 1) + 1;

        for (blk = 0; blk < num_blks; blk++) {
            partition_size = 3;
            top_lt_sub_mb_idx = ((const unsigned char **)decoder->tables)[38];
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

#pragma CODE_SECTION(h264mp_mbaff_cross_pmbair, ".text:_h264mp_mbaff_cross_pmbair")
void h264mp_mbaff_cross_pmbair(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                               int sub_mb_ofst, MainMbInfo *cur_mb_info)
{
    unsigned char *col_zero_flag_start, *col_zero_flag, sub_mb_num, sub_mb_num_col;
    unsigned char num_blks, col_mb_pred_mode, blk, col_sub_mb_pred_mode;
    unsigned char num_partitions = 0, partition_size;
    unsigned short mv_index;
    unsigned char num_sub_blks;
    unsigned char is_cur_mb_fld, i;
    unsigned char init_colzero_flag;

    is_cur_mb_fld = cur_mb_info->mb_field_decoding_flag;
    direct->col_zeroflag_change = 0;
    sub_mb_num = decoder->sub_mb_num;

    if (0 == is_cur_mb_fld) {
        direct->vert_mv_scale = 2;
        if (wd_x == 16) {
            col_zero_flag_start = col_pic->col_zero_flag + sub_mb_ofst;
            col_mb_pred_mode = col_zero_flag_start[0];
            init_colzero_flag = col_mb_pred_mode & 1;
            col_mb_pred_mode >>= 6;
            if (col_mb_pred_mode & 0x2) {
                decoder->curr_b_type = 1;
                if (col_mb_pred_mode == 2) {
                    direct->num_partitions = 2;
                    direct->mv_indices[0] = sub_mb_ofst;
                    direct->submb_num[0] = 0;
                    direct->partitionsize[0] = 2;
                    direct->mv_indices[1] = sub_mb_ofst + 2;
                    direct->submb_num[1] = 2;
                    direct->partitionsize[1] = 2;
                    if ((col_zero_flag_start[2] & 1) != init_colzero_flag)
                        direct->col_zeroflag_change = 1;
                } else {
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
                            if ((col_zero_flag_start[sub_mb_num_col] & 1) != init_colzero_flag)
                                direct->col_zeroflag_change = 1;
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
                decoder->curr_b_type = 0;
                return;
            }
        } else {
            sub_mb_num_col = sub_mb_num | (sub_mb_num >> 1);
            sub_mb_num_col &= 0x7;

            direct->mv_indices[0] = sub_mb_ofst + sub_mb_num_col;
            direct->submb_num[0] = sub_mb_num;
            direct->partitionsize[0] = 3;
            direct->num_partitions = 1;
        }
    } else {
        direct->vert_mv_scale = 1;
        col_zero_flag_start = col_pic->col_zero_flag + sub_mb_ofst;
        init_colzero_flag = col_zero_flag_start[0] & 1;

        if (wd_x == 16) {
            unsigned char submb_col;

            decoder->curr_b_type = 1;
            for (i = 0; i < 2; i++) {
                col_zero_flag_start = col_pic->col_zero_flag + sub_mb_ofst;
                col_mb_pred_mode = col_zero_flag_start[sub_mb_num] >> 6;
                if (col_mb_pred_mode & 0x2) {
                    num_blks = 2;
                    partition_size = 3;
                } else {
                    num_blks = 1;
                    partition_size = 1;
                }

                for (blk = 0; blk < num_blks; blk++) {
                    submb_col = (sub_mb_num & 0x7) ? 1 : 0;
                    submb_col += sub_mb_num;
                    mv_index = sub_mb_ofst + submb_col;
                    direct->mv_indices[num_partitions] = mv_index;
                    direct->submb_num[num_partitions] = sub_mb_num;
                    direct->partitionsize[num_partitions] = partition_size;
                    num_partitions++;
                    if ((col_zero_flag_start[submb_col] & 1) != init_colzero_flag)
                        direct->col_zeroflag_change = 1;
                    sub_mb_num += 2;
                }
                sub_mb_num = 8;
                sub_mb_ofst += 16;
            }
            direct->num_partitions = num_partitions;
            return;
        } else {
            sub_mb_num_col = sub_mb_num | (sub_mb_num >> 1);
            sub_mb_num_col &= 0xb;
            sub_mb_ofst += (sub_mb_num >> 3) ? 16 : 0;

            direct->mv_indices[0] = sub_mb_ofst + sub_mb_num_col;
            direct->submb_num[0] = sub_mb_num;
            direct->partitionsize[0] = 3;
            direct->num_partitions = 1;
            return;
        }
    }
}

#pragma CODE_SECTION(h264mp_fld_to_mbaff, ".text:_h264mp_fld_to_mbaff")
void h264mp_fld_to_mbaff(H264Decoder *decoder, MainPicBuf *col_pic, DirectMv *direct, unsigned char wd_x,
                         int sub_mb_ofst, MainMbInfo *cur_mb_info)
{
    if ((col_pic->picture_type & 0x7) == 3) {
        unsigned char is_cur_mb_fld;

        is_cur_mb_fld = cur_mb_info->mb_field_decoding_flag;
        sub_mb_ofst = (sub_mb_ofst & 0xffe0);
        sub_mb_ofst >>= 1;
        col_pic = (MainPicBuf *)decoder->ref_lists[1][0];
        if (is_cur_mb_fld) {
            if (1 - cur_mb_info->topmb)
                col_pic = (MainPicBuf *)decoder->ref_lists[1][MAX_REF_BUFS];
            h264mp_one_to_one(decoder, col_pic, direct, wd_x, sub_mb_ofst, cur_mb_info);
        } else {
            if (col_pic->top_field_order_cnt >= col_pic->bottom_field_order_cnt)
                col_pic = (MainPicBuf *)decoder->ref_lists[1][MAX_REF_BUFS];
            if (cur_mb_info->topmb == 0)
                sub_mb_ofst += 8;
            h264mp_mbaff_cross_pmbair(decoder, col_pic, direct, wd_x, sub_mb_ofst, cur_mb_info);
        }
        decoder->col_pic = (struct PictureBuffer *)col_pic;
    } else {
        unsigned char *col_zero_flag = col_pic->col_zero_flag + sub_mb_ofst;
        unsigned char temp, is_cur_mb_fld, iscol_mb_fld;

        iscol_mb_fld = (*col_zero_flag & 0x2) >> 1;
        is_cur_mb_fld = cur_mb_info->mb_field_decoding_flag;
        temp = (iscol_mb_fld ^ is_cur_mb_fld);
        if (temp == 0)
            h264mp_one_to_one(decoder, col_pic, direct, wd_x, sub_mb_ofst, cur_mb_info);
        else {
            sub_mb_ofst &= 0xffef;
            if (is_cur_mb_fld == 0) {
                if (col_pic->top_field_order_cnt >= col_pic->bottom_field_order_cnt)
                    sub_mb_ofst += 0x10;
                if (cur_mb_info->topmb == 0)
                    sub_mb_ofst += 8;
            }
            h264mp_mbaff_cross_pmbair(decoder, col_pic, direct, wd_x, sub_mb_ofst, cur_mb_info);
        }
    }
}

typedef struct MotionRecord {
    unsigned char unknown_0[12];
} MotionRecord;

void *memcpy(void *dst, const void *src, unsigned n);

void fn_80903120(PictureBuffer *dst, const PictureBuffer *src)
{
    *dst = *src;
}

void fn_80903134(PictureBuffer *list, unsigned char *count_ptr, H264Decoder *decoder, unsigned char num_short_term)
{
    unsigned char count = *count_ptr, i, l1, lx, j;
    PictureBuffer *ref[2], *out;
    unsigned char bottom_field_flag;
    MainSliceHeader *slice;
    unsigned char ref_mask[2], fld[2], same_fld, op_fld;
    unsigned half;

    l1 = 0;
    lx = 0;
    slice = decoder->slice;
    out = list - MAX_REF_BUFS;
    ref[0] = list;
    ref[1] = list;
    bottom_field_flag = slice->bottom_field_flag;
    half = (decoder->pic_height * decoder->pic_width) >> 5;
    if (bottom_field_flag) {
        ref_mask[0] = 16;
        ref_mask[1] = 8;
        fld[0] = 2;
        fld[1] = 1;
        same_fld = 2;
        op_fld = 1;
    } else {
        ref_mask[0] = 8;
        ref_mask[1] = 16;
        fld[0] = 1;
        fld[1] = 2;
        same_fld = 1;
        op_fld = 2;
    }

    for (j = 0; j < 2; j++) {
        i = (j == 0) ? 0 : num_short_term;
        count = (j == 0) ? num_short_term : *count_ptr;
        for (; i < count; i++, ref[0]++) {
            if (ref[0]->unknown_21 & ref_mask[0]) {
                *out = *ref[0];
                out->pic_num = out->pic_num * 2 + 1;
                out->long_term_pic_num = out->long_term_frame_idx * 2 + 1;
                out->unknown_21 = same_fld;
                if (fld[0] & 2) {
                    out->unknown_21 = 2;
                    out->luma += out->luma_stride;
                    out->cb += out->chroma_stride;
                    out->cr += out->chroma_stride;
                    if (out->picture_type & 3) {
                        out->unknown_28 += half;
                        out->motion += half;
                    }
                    out->poc = out->bottom_field_order_cnt;
                    out->avg_poc = out->bottom_field_order_cnt;
                } else {
                    out->unknown_21 = 1;
                    out->poc = out->top_field_order_cnt;
                    out->avg_poc = out->top_field_order_cnt;
                }

                out++;
                lx++;
                if (l1 < count && ref[1]) {
                    while (!(ref[1]->unknown_21 & ref_mask[1])) {
                        ref[1]++;
                        l1++;
                        if (l1 >= count)
                            ref[1] = 0;
                        if (!ref[1])
                            break;
                    }

                    if (ref[1]) {
                        l1++;
                        *out = *ref[1];
                        out->unknown_21 = op_fld;
                        out->pic_num = out->pic_num * 2;
                        out->long_term_pic_num = out->long_term_frame_idx * 2;
                        if (fld[1] & 2) {
                            out->unknown_21 = 2;
                            out->luma += out->luma_stride;
                            out->cb += out->chroma_stride;
                            out->cr += out->chroma_stride;
                            if (out->picture_type & 3) {
                                out->unknown_28 += half;
                                out->motion += half;
                            }
                            out->poc = out->bottom_field_order_cnt;
                            out->avg_poc = out->bottom_field_order_cnt;
                        } else {
                            out->unknown_21 = 1;
                            out->poc = out->top_field_order_cnt;
                            out->avg_poc = out->top_field_order_cnt;
                        }
                        out++;
                        lx++;
                        ref[1]++;
                    }
                }
            }
        }

        if (ref[1]) {
            for (; l1 < count; l1++) {
                if (ref[1]->unknown_21 & ref_mask[1]) {
                    *out = *ref[1];
                    out->unknown_21 = op_fld;
                    out->pic_num = out->pic_num * 2;
                    out->long_term_pic_num = out->long_term_frame_idx * 2;
                    if (op_fld == 2) {
                        out->unknown_21 = 2;
                        out->luma += out->luma_stride;
                        out->cb += out->chroma_stride;
                        out->cr += out->chroma_stride;
                        if (out->picture_type & 3) {
                            out->unknown_28 += half;
                            out->motion += half;
                        }
                        out->poc = out->bottom_field_order_cnt;
                        out->avg_poc = out->bottom_field_order_cnt;
                    } else {
                        out->poc = out->top_field_order_cnt;
                        out->avg_poc = out->top_field_order_cnt;
                    }
                    out++;
                    lx++;
                    ref[1]++;
                }
            }
        }
    }
    *count_ptr = lx;
}

void h264mp_fill_default_list_b(H264Decoder *decoder)
{
    PictureBuffer *out;
    DpbManager *manager;
    DpbInfo *node;
    int current, max_poc, min_poc, ref_poc, poc;
    int i;
    unsigned char max_idx, min_idx, idx;
    unsigned char field_pic_flag;
    MainSliceHeader *slice;
    unsigned char count0, count1;
    unsigned char num_short_term;
    unsigned char num_active0, num_active1;

    slice = decoder->slice;
    field_pic_flag = slice->field_pic_flag;
    num_active0 = slice->num_ref_idx_active[0] << field_pic_flag;
    num_active1 = slice->num_ref_idx_active[1] << field_pic_flag;

    manager = decoder->dpb;
    current = ((PictureBuffer *)decoder->frame)->poc;

    max_poc = current;
    min_poc = current;
    max_idx = NO_LONG_TERM_INDEX;
    min_idx = NO_LONG_TERM_INDEX;
    node = manager->st_head;
    for (i = 0; i < manager->num_st_ref_bufs; i++) {
        ref_poc = node->picture->poc;
        if (ref_poc < current)
            min_poc = min_poc < ref_poc ? min_poc : ref_poc;
        else
            max_poc = max_poc > ref_poc ? max_poc : ref_poc;
        node = node->prev_short;
    }

    node = manager->lt_head;
    if (node) {
        max_idx = node->lt_idx;
        min_idx = node->lt_idx;
    }
    for (i = 0; i < manager->num_lt_ref_bufs; i++) {
        idx = node->lt_idx;
        max_idx = (unsigned char)(max_idx > idx ? max_idx : idx);
        min_idx = (unsigned char)(min_idx < idx ? min_idx : idx);
        node = node->prev_long;
    }

    count0 = 0;
    if (field_pic_flag) {
        out = manager->default_list[0][0];
        out += MAX_REF_BUFS;
        poc = current;
    } else {
        out = manager->default_list[0][0];
        poc = current - 1;
    }
    for (; poc >= min_poc; poc--) {
        node = manager->st_head;
        for (i = 0; i < manager->num_st_ref_bufs; i++) {
            if ((int)node->picture->poc == poc) {
                *out = *node->picture;
                out++;
                count0++;
                break;
            }
            node = node->prev_short;
        }
    }

    {
        for (poc = current + 1; poc <= max_poc; poc++) {
            node = manager->st_head;
            for (i = 0; i < manager->num_st_ref_bufs; i++) {
                if ((int)node->picture->poc == poc) {
                    *out = *node->picture;
                    out++;
                    count0++;
                    break;
                }
                node = node->prev_short;
            }
        }
    }

    num_short_term = count0;
    for (idx = min_idx; idx <= max_idx; idx++) {
        node = manager->lt_head;
        for (i = 0; i < manager->num_lt_ref_bufs; i++) {
            if (node->lt_idx == idx) {
                *out = *node->picture;
                out->long_term_pic_num = out->long_term_frame_idx;
                out++;
                count0++;
                break;
            }
            node = node->prev_long;
        }
    }

    if (field_pic_flag) {
        {
            unsigned char j;
            PictureBuffer *first;

            first = manager->default_list[0][0] + MAX_REF_BUFS;
            if (NULL == first->luma)
                first = (PictureBuffer *)decoder->frame;
            for (j = count0; j < num_active0; j++) {
                *out = *first;
                out++;
            }
        }
        fn_80903134(manager->default_list[0][0] + MAX_REF_BUFS, &count0, decoder, num_short_term);
        out = manager->default_list[0][0] + count0;
    }
    (&decoder->slice->default_list_size)[0] = count0;
    {
        unsigned char j;
        PictureBuffer *first;

        first = manager->default_list[0][0];
        if (NULL == first->luma)
            first = (PictureBuffer *)decoder->frame;
        for (j = count0; j < num_active0; j++) {
            *out = *first;
            out++;
        }
    }
    {
        count1 = 0;
        if (field_pic_flag)
            out = manager->default_list[1][0] + MAX_REF_BUFS;
        else
            out = manager->default_list[1][0];

        for (poc = current + 1; poc <= max_poc; poc++) {
            node = manager->st_head;
            for (i = 0; i < manager->num_st_ref_bufs; i++) {
                if ((int)node->picture->poc == poc) {
                    *out = *node->picture;
                    out++;
                    count1++;
                    break;
                }
                node = node->prev_short;
            }
        }
        if (field_pic_flag)
            poc = current;
        else
            poc = current - 1;

        for (; poc >= min_poc; poc--) {
            node = manager->st_head;
            for (i = 0; i < manager->num_st_ref_bufs; i++) {
                if ((int)node->picture->poc == poc) {
                    *out = *node->picture;
                    out++;
                    count1++;
                    break;
                }
                node = node->prev_short;
            }
        }

        num_short_term = count1;
        node = manager->lt_head;
        for (idx = min_idx; idx <= max_idx; idx++) {
            for (i = 0; i < manager->num_lt_ref_bufs; i++) {
                if (node->lt_idx == idx) {
                    *out = *node->picture;
                    out->long_term_pic_num = out->long_term_frame_idx;
                    out++;
                    count1++;
                    break;
                }
                node = node->prev_long;
            }
        }

        if (field_pic_flag) {
            {
                unsigned char j;
                PictureBuffer *first;

                first = manager->default_list[1][0] + MAX_REF_BUFS;
                if (NULL == first->luma)
                    first = (PictureBuffer *)decoder->frame;
                for (j = count1; j < num_active1; j++) {
                    *out = *first;
                    out++;
                }
            }
            fn_80903134(manager->default_list[1][0] + MAX_REF_BUFS, &count1, decoder, num_short_term);
            out = manager->default_list[1][0] + count1;
        }
        (&decoder->slice->default_list_size)[1] = count1;
        {
            unsigned char j;
            PictureBuffer *first;

            first = manager->default_list[1][0];
            if (NULL == first->luma)
                first = (PictureBuffer *)decoder->frame;
            for (j = count1; j < num_active1; j++) {
                *out = *first;
                out++;
            }
        }

        {
            PictureBuffer *list0, *list1;
            PictureBuffer temp;

            list0 = manager->default_list[0][0];
            list1 = manager->default_list[1][0];
            if ((count0 == count1) && (count0 > 1)) {
                int index, swap;

                swap = 1;
                for (index = 0; index < count0; index++) {
                    if (list0[index].luma != list1[index].luma) {
                        swap = 0;
                        break;
                    }
                }
                if (1 == swap) {
                    memcpy(&temp, &list1[1], sizeof(PictureBuffer));
                    memcpy(&list1[1], &list1[0], sizeof(PictureBuffer));
                    memcpy(&list1[0], &temp, sizeof(PictureBuffer));
                }
            }
        }
    }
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
                unsigned short mv_index;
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

void h264mp_convert_frm_mbaff_list(H264Decoder *decoder)
{
    MainPicBuf **ref_pic_lx;
    unsigned char max_ref_idx, idx;
    unsigned short frm_wd_y, frm_wd_uv;
    MainPicBuf **ref_pic_buf_lx;
    unsigned half_num_of_sub_mbs = ((decoder->pic_height * decoder->pic_width) >> 5);

    ref_pic_buf_lx = (MainPicBuf **)decoder->ref_lists[0];
    ref_pic_lx = (MainPicBuf **)decoder->ref_lists[0];
    max_ref_idx = decoder->slice->num_ref_idx_active[0];
    for (idx = 0; idx < max_ref_idx; idx++) {
        ref_pic_lx[idx]->pic_type = 1;
        ref_pic_lx[idx]->poc = ref_pic_lx[idx]->top_field_order_cnt;
    }
    frm_wd_y = decoder->luma_stride;
    frm_wd_uv = decoder->chroma_stride;

    for (idx = 0; idx < max_ref_idx; idx++) {
        *ref_pic_lx[idx + MAX_REF_BUFS] = *ref_pic_buf_lx[idx];
        ref_pic_lx[idx + MAX_REF_BUFS]->buf1 = ref_pic_buf_lx[idx]->buf1 + frm_wd_y;
        ref_pic_lx[idx + MAX_REF_BUFS]->buf2 = ref_pic_buf_lx[idx]->buf2 + frm_wd_uv;
        ref_pic_lx[idx + MAX_REF_BUFS]->buf3 = ref_pic_buf_lx[idx]->buf3 + frm_wd_uv;

        ref_pic_lx[idx + MAX_REF_BUFS]->pic_type = 2;
        ref_pic_lx[idx + MAX_REF_BUFS]->poc = ref_pic_buf_lx[idx]->bottom_field_order_cnt;
        if (ref_pic_buf_lx[idx]->picture_type & 0x3) {
            ref_pic_lx[idx + MAX_REF_BUFS]->col_zero_flag = ref_pic_buf_lx[idx]->col_zero_flag + half_num_of_sub_mbs;
            ref_pic_lx[idx + MAX_REF_BUFS]->mv = ref_pic_buf_lx[idx]->mv + half_num_of_sub_mbs;
        }
    }

    if (decoder->is_b_slice) {
        ref_pic_buf_lx = (MainPicBuf **)decoder->ref_lists[1];
        ref_pic_lx = (MainPicBuf **)decoder->ref_lists[1];
        max_ref_idx = decoder->slice->num_ref_idx_active[1];
        for (idx = 0; idx < max_ref_idx; idx++) {
            ref_pic_lx[idx]->pic_type = 1;
            ref_pic_lx[idx]->poc = ref_pic_lx[idx]->top_field_order_cnt;
        }

        for (idx = 0; idx < max_ref_idx; idx++) {
            *ref_pic_lx[idx + MAX_REF_BUFS] = *ref_pic_buf_lx[idx];
            ref_pic_lx[idx + MAX_REF_BUFS]->buf1 = ref_pic_buf_lx[idx]->buf1 + frm_wd_y;
            ref_pic_lx[idx + MAX_REF_BUFS]->buf2 = ref_pic_buf_lx[idx]->buf2 + frm_wd_uv;
            ref_pic_lx[idx + MAX_REF_BUFS]->buf3 = ref_pic_buf_lx[idx]->buf3 + frm_wd_uv;
            ref_pic_lx[idx + MAX_REF_BUFS]->pic_type = 2;
            ref_pic_lx[idx + MAX_REF_BUFS]->poc = ref_pic_buf_lx[idx]->bottom_field_order_cnt;

            if (ref_pic_buf_lx[idx]->picture_type & 0x3) {
                ref_pic_lx[idx + MAX_REF_BUFS]->col_zero_flag = ref_pic_buf_lx[idx]->col_zero_flag + half_num_of_sub_mbs;
                ref_pic_lx[idx + MAX_REF_BUFS]->mv = ref_pic_buf_lx[idx]->mv + half_num_of_sub_mbs;
            }
        }
    }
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
