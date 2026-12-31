/*
 * H.264 Main Profile P macroblock motion vector prediction
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_process_pslice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#define ABS(x) ((x) > 0 ? (x) : -(x))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define X3(x) (((x) << 1) + (x))

typedef struct { unsigned char data[3]; } MbNeighbour;
typedef struct {
    short mv[4];
    signed char ref_frame[2];
    unsigned char col_ref_pic_idx;
    unsigned char pic_type;
} MvPred;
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
    unsigned char unknown_0[3];
    unsigned char mb_mc_mode;
    unsigned char unknown_4;
    unsigned char topmb;
    unsigned char unknown_6[10];
    unsigned short mbx;
    unsigned short mby;
    unsigned char mb_field_decoding_flag;
    unsigned char unknown_15[35];
    short pred_idx;
    unsigned char unknown_3a[26];
} MainMbInfo;
typedef struct {
    unsigned char unknown_0[33];
    unsigned char pic_type;
    unsigned char mv_buf_id;
    unsigned char unknown_23[49];
} PicBuf;
typedef struct {
    unsigned char is_intra_mb;
    unsigned char num_part;
    unsigned char unknown_2[2];
    unsigned *wt_offst[4];
    signed char ref_idx[2][4];
    unsigned char col_info[4];
} ParseMbData;
typedef struct {
    unsigned char is_direct;
    unsigned char pred_mode;
    unsigned char sub_mb_num;
    unsigned char part_height;
    unsigned char part_width;
} ParsePartParams;
typedef struct {
    unsigned char unknown_0[23];
    unsigned char weighted_pred_flag;
    unsigned char weighted_bipred_idc;
} PmbPps;
typedef struct {
    unsigned char unknown_0[24];
    unsigned char mbaff_frame_flag;
} PmbSlice;
typedef struct {
    unsigned char unknown_0[12];
    PmbPps *pps;
    PmbSlice *slice;
    unsigned char unknown_14[8];
    MbNeighbour *cur_mb;
    unsigned char unknown_20[36];
    unsigned short mb_x;
    unsigned short mb_y;
    unsigned char unknown_48[12];
    int sub_mb_offset;
    unsigned char unknown_58[100];
    unsigned char sub_mb_num;
    unsigned char unknown_bd[11];
    MvPred default_mv_pred;
    unsigned char unknown_d4[8];
    short pred_info_idx;
    unsigned char unknown_de[218];
    unsigned num_pmbair;
    unsigned char unknown_1bc[408];
    PicBuf **ref_lists[2];
    unsigned char unknown_35c[12];
    unsigned *wt_ofsts;
    unsigned char unknown_36c[28];
    MainMbInfo *mb_infos;
    unsigned char unknown_38c[76];
    MvPred *mv_cur;
    MvPred *mv_top;
    unsigned char unknown_3e0[80];
    DeblockMb *deblk_mbn;
    unsigned char unknown_434[40];
    void *cur_dma;
    void *dma[29];
    void (*start_dma)(void *handle);
    unsigned char unknown_4d8[32];
    ParseMbData *parse_mb_data;
    ParsePartParams *parse_part_params;
    unsigned char unknown_500[48];
    unsigned char (*pf_mvpred)(void *dec, MainMbInfo *mb, MvPred *mv_nmb, MvPred *mv_ntop,
                               MvPred *mv_pred, unsigned char sub_mb_num, unsigned char wd,
                               unsigned char lx_start, unsigned char lx_end, unsigned char mc_mode);
    void (*pf_compute_bs)(void *dec, MainMbInfo *mb, unsigned short mbxn);
    unsigned char unknown_538[64];
    unsigned char mb_idx_mv;
    unsigned char unknown_579;
    unsigned short mv_2mb[2];
} PmbDecoder;

void h264mp_form_mb_part_info(unsigned char wd, short mv_x, unsigned char ht, short mv_y, unsigned char sub_mb_num,
                 PicBuf *ref_frame, signed char pred_mode, PmbDecoder * restrict dec, unsigned *wt_offst,
                 MainMbInfo *mb_info);
void h264mp_fill_mv_pred(PmbDecoder * restrict dec, MvPred *mv_pred, MvPred *mv_nmb, unsigned char sub_mb_num,
                         unsigned char colz, unsigned char ht, unsigned char wd);

void h264mp_luma_run(PmbDecoder * restrict dec, unsigned char mb_idx, unsigned char num_mbs)
{
    ParseMbData * restrict mb_part_info;
    ParsePartParams * restrict part;
    unsigned char i, j;
    MvPred *mv_nmb, *mv_nmb_start, *mv_ntop, *mv_ntop_start;
    MainMbInfo * restrict cur_mb_info;
    const unsigned char mbaff = dec->slice->mbaff_frame_flag;
    short mv_x, mv_y;

    dec->cur_mb += mb_idx - num_mbs;
    mb_part_info = dec->parse_mb_data;
    part = dec->parse_part_params;
    dec->sub_mb_offset -= (num_mbs - mb_idx) << 4;

    for (i = mb_idx; i < num_mbs; i++, mb_part_info++) {
        unsigned char colz;
        unsigned char field;
        MvPred mv_pred;

        mv_pred = dec->default_mv_pred;
        cur_mb_info = dec->mb_infos + i;
        dec->cur_mb++;
        dec->sub_mb_offset += 16;
        mv_nmb_start = dec->mv_cur + (i << 4);
        dec->mb_x = cur_mb_info->mbx;
        dec->mb_y = cur_mb_info->mby;
        field = cur_mb_info->mb_field_decoding_flag;
        dec->mv_2mb[i & 1] = 0;

        if (!mb_part_info->is_intra_mb) {
            PicBuf *ref_frame, **ref_frames;
            unsigned char num_part, num_ref, wd, ht;
            unsigned char sub_mb_x, sub_mb_y, sub_mb_num;
            unsigned *wt_offst, **wt_ofst_arr;
            unsigned char scale_ref, bot_mb;
            DeblockMb * restrict cur_deblk_mb = dec->deblk_mbn + i;
            signed char *ref_idx_arr;
            unsigned char blk_no;
            signed char ref_idx, ref_idx1;

            dec->num_pmbair = i >> mbaff;
            dec->mb_idx_mv = i;
            ref_idx_arr = mb_part_info->ref_idx[0];
            wt_ofst_arr = mb_part_info->wt_offst;
            ref_frames = dec->ref_lists[0];
            mv_ntop_start = dec->mv_top + (mbaff ? (dec->num_pmbair << 3) : (i << 2));
            dec->cur_dma = dec->dma[i + 9];
            num_part = mb_part_info->num_part;
            cur_deblk_mb->mb_type |= (num_part > 1) << 1;
            cur_mb_info->pred_idx = dec->pred_info_idx;
            scale_ref = mbaff & field;
            bot_mb = 1 - cur_mb_info->topmb;
            if (dec->pps->weighted_pred_flag) {
                num_ref = MIN(num_part, 4);
                for (blk_no = 0; blk_no < num_ref; blk_no++) {
                    ref_idx = ref_idx_arr[blk_no];
                    if (scale_ref)
                        ref_idx >>= 1;
                    wt_offst = &dec->wt_ofsts[X3(ref_idx)];
                    wt_ofst_arr[blk_no] = wt_offst;
                }
            } else {
                wt_ofst_arr[0] = 0;
                wt_ofst_arr[1] = 0;
                wt_ofst_arr[2] = 0;
                wt_ofst_arr[3] = 0;
            }

            for (j = 0; j < num_part; j++, part++) {
                unsigned char is_direct = part->is_direct;
                sub_mb_num = part->sub_mb_num;
                dec->sub_mb_num = sub_mb_num;

                if (is_direct != 0) {
                    mv_pred.mv[2] = -1;
                    mv_pred.mv[3] = -1;
                    mv_pred.ref_frame[0] = 0;
                    ref_idx = (scale_ref && bot_mb) ? 32 : 0;
                    ref_frame = ref_frames[ref_idx];
                    mv_pred.col_ref_pic_idx = ref_frame->mv_buf_id;
                    mv_pred.pic_type = ref_frame->pic_type;
                    wt_offst = dec->wt_ofsts;

                    dec->pf_mvpred(dec, cur_mb_info, mv_nmb_start, mv_ntop_start,
                                   &mv_pred, 0, 4, 0, 1, 255);
                    h264mp_form_mb_part_info(4, mv_pred.mv[0], 4, mv_pred.mv[1], 0, ref_frame, 1, dec, wt_offst, cur_mb_info);
                    colz = (((ABS(mv_pred.mv[0]) <= 1) && (ABS(mv_pred.mv[1]) <= 1)) ? 1 : 0) + (field << 1);
                    h264mp_fill_mv_pred(dec, &mv_pred, mv_nmb_start, 0, colz, 4, 4);
                } else {
                    sub_mb_x = sub_mb_num & 3;
                    sub_mb_y = sub_mb_num >> 2;
                    blk_no = (num_part < 4) ? j : (((sub_mb_y >> 1) << 1) + (sub_mb_x >> 1));
                    mv_ntop = mv_ntop_start + sub_mb_x;
                    mv_nmb = mv_nmb_start + sub_mb_num;
                    wd = part->part_width;
                    ht = part->part_height;
                    ref_idx = ref_idx_arr[blk_no];
                    mv_pred.ref_frame[0] = ref_idx;

                    dec->pf_mvpred(dec, cur_mb_info, mv_nmb, mv_ntop, &mv_pred, sub_mb_num, wd, 0, 1,
                                   cur_mb_info->mb_mc_mode);
                    mv_x = mv_nmb->mv[0];
                    mv_y = mv_nmb->mv[1];
                    mv_x += mv_pred.mv[0];
                    mv_y += mv_pred.mv[1];
                    mv_pred.mv[0] = mv_x;
                    mv_pred.mv[1] = mv_y;

                    ref_idx1 = ref_idx >> scale_ref;
                    if (scale_ref && ((ref_idx & 1) != bot_mb))
                        ref_idx1 += 32;
                    ref_frame = ref_frames[ref_idx1];
                    wt_offst = wt_ofst_arr[blk_no];

                    h264mp_form_mb_part_info(wd, mv_x, ht, mv_y, sub_mb_num, ref_frame, 1, dec, wt_offst, cur_mb_info);
                    colz = (field << 1) | ((ref_idx == 0) && (ABS(mv_x) <= 1) && (ABS(mv_y) <= 1));
                    colz |= mb_part_info->col_info[blk_no];
                    mv_pred.col_ref_pic_idx = ref_frame->mv_buf_id;
                    mv_pred.pic_type = ref_frame->pic_type;
                    h264mp_fill_mv_pred(dec, &mv_pred, mv_nmb, sub_mb_num, colz, ht, wd);
                }
            }
            dec->start_dma(dec->cur_dma);
        } else {
            h264mp_fill_mv_pred(dec, &mv_pred, mv_nmb_start, 0, (unsigned char)(field << 1), 4, 4);
        }
        dec->pf_compute_bs(dec, cur_mb_info, (unsigned short)(i >> mbaff));
    }
}
