/*
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_parse_bslice.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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
#define MAX(a, b) ((a) > (b) ? (a) : (b))

typedef struct {
    unsigned char data[3];
} MbNeighbour;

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
} BmbPps;

typedef struct {
    unsigned char unknown_0[24];
    unsigned char mbaff_frame_flag;
    unsigned char unknown_19[14];
    unsigned char num_ref_idx_active[2];
    unsigned char unknown_29[3];
    void (*pf_decode_direct)(void *dec, unsigned char direct_mode_width, MainMbInfo *cur_mb_info, unsigned char mb_idx);
} BmbSlice;

typedef struct {
    unsigned char unknown_0[12];
    BmbPps *pps;
    BmbSlice *slice;
    unsigned char unknown_14[8];
    MbNeighbour *cur_mb;
    unsigned char unknown_20[36];
    unsigned short mb_x;
    unsigned short mb_y;
    unsigned char unknown_48[12];
    int sub_mb_offset;
    unsigned char unknown_58[41];
    unsigned char curr_b_type;
    unsigned char unknown_82[58];
    unsigned char sub_mb_num;
    unsigned char unknown_bd[31];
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
} BmbDecoder;

void h264mp_form_mb_part_info(unsigned char wd, short mv_x, unsigned char ht, short mv_y, unsigned char sub_mb_num,
                 PicBuf *ref_frame, signed char pred_mode, BmbDecoder * restrict dec, unsigned *wt_offst,
                 MainMbInfo *mb_info);
void h264mp_fill_mv_pred(BmbDecoder * restrict dec, MvPred *mv_pred, MvPred *mv_nmb, unsigned char sub_mb_num,
                         unsigned char colz, unsigned char ht, unsigned char wd);

void h264mp_chroma_run(BmbDecoder * restrict dec, unsigned char mb_idx, unsigned char num_mbs)
{
    ParseMbData * restrict mb_part_info;
    ParsePartParams * restrict part;
    MvPred *mv_nmb, *mv_nmb_start, *mv_ntop, *mv_ntop_start;
    PicBuf *ref_frame;
    unsigned char direct_mode_width;
    unsigned char i, j;
    MainMbInfo * restrict cur_mb_info;
    const unsigned char mbaff = dec->slice->mbaff_frame_flag;
    unsigned char field;

    dec->cur_mb += mb_idx - num_mbs;
    mb_part_info = dec->parse_mb_data;
    dec->sub_mb_offset -= (num_mbs - mb_idx) << 4;
    part = dec->parse_part_params;

    for (i = mb_idx; i < num_mbs; i++, mb_part_info++) {
        unsigned char colz;

        dec->cur_mb++;
        cur_mb_info = dec->mb_infos + i;
        field = cur_mb_info->mb_field_decoding_flag;
        dec->mb_x = cur_mb_info->mbx;
        mv_nmb_start = dec->mv_cur + (i << 4);
        dec->mb_y = cur_mb_info->mby;
        dec->sub_mb_offset += 16;
        dec->curr_b_type = 0;
        dec->mv_2mb[i & 1] = 0;

        if (!mb_part_info->is_intra_mb) {
            unsigned char blk_no;
            short ref_idx, ref_idx1;
            unsigned char pred_mode;
            unsigned char sub_mb_x, sub_mb_y, sub_mb_num;
            unsigned char lx, lx_start, lx_end, tmp_lx;
            unsigned char num_part, num_ref, wd, ht;
            unsigned *wt_offst;
            unsigned char scale_ref, bot_mb;
            DeblockMb * restrict cur_deblk_mb = dec->deblk_mbn + i;
            signed char (*ref_idx_arr)[4] = mb_part_info->ref_idx;
            signed char *ref_idx0 = ref_idx_arr[0];
            signed char *ref_idx1_arr = ref_idx_arr[1];
            unsigned **wt_ofst_arr = mb_part_info->wt_offst;

            num_part = mb_part_info->num_part;
            dec->num_pmbair = i >> mbaff;
            cur_deblk_mb->mb_type |= (num_part > 1) << 1;
            dec->mb_idx_mv = i;
            mv_ntop_start = dec->mv_top + (mbaff ? (dec->num_pmbair << 3) : (i << 2));
            direct_mode_width = (1 == num_part) ? 16 : 8;
            scale_ref = mbaff & cur_mb_info->mb_field_decoding_flag;
            cur_mb_info->pred_idx = dec->pred_info_idx;
            dec->cur_dma = dec->dma[i + 9];
            bot_mb = 1 - cur_mb_info->topmb;
            if (dec->pps->weighted_bipred_idc) {
                num_ref = MIN(num_part, 4);
                if (2 != part->is_direct) {
                    for (blk_no = 0; blk_no < num_ref; blk_no++) {
                        ref_idx = MAX(ref_idx0[blk_no], 0);
                        if (scale_ref)
                            ref_idx >>= 1;
                        ref_idx *= dec->slice->num_ref_idx_active[1];
                        if (scale_ref)
                            ref_idx += (MAX(ref_idx1_arr[blk_no], 0) >> 1);
                        else
                            ref_idx += MAX(ref_idx1_arr[blk_no], 0);
                        wt_offst = &dec->wt_ofsts[((ref_idx << 1) + ref_idx)];
                        if (ref_idx0[blk_no] < 0)
                            wt_offst = (unsigned *)((unsigned short *)wt_offst + 1);
                        wt_ofst_arr[blk_no] = wt_offst;
                    }
                }
            }

            for (j = 0; j < num_part; j++, part++) {
                unsigned char is_direct = part->is_direct;
                sub_mb_num = part->sub_mb_num;
                dec->sub_mb_num = sub_mb_num;

                if (0 != is_direct) {
                    dec->slice->pf_decode_direct(dec, direct_mode_width, cur_mb_info, i);
                    cur_deblk_mb->mb_type |= (dec->curr_b_type << 1);
                } else {
                    MvPred mv_pred;

                    sub_mb_x = sub_mb_num & 3;
                    sub_mb_y = sub_mb_num >> 2;
                    blk_no = (num_part < 4) ? j : (((sub_mb_y >> 1) << 1) + (sub_mb_x >> 1));
                    mv_ntop = mv_ntop_start + sub_mb_x;
                    mv_nmb = mv_nmb_start + sub_mb_num;
                    pred_mode = part->pred_mode;
                    wd = part->part_width;
                    ht = part->part_height;

                    lx_start = 0;
                    lx_end = 2;
                    if (1 == pred_mode) {
                        mv_pred.mv[2] = 0;
                        mv_pred.mv[3] = 0;
                        lx_end = 1;
                    }
                    if (2 == pred_mode) {
                        mv_pred.mv[0] = 0;
                        mv_pred.mv[1] = 0;
                        lx_start = 1;
                    }

                    mv_pred.ref_frame[0] = ref_idx0[blk_no];
                    mv_pred.ref_frame[1] = ref_idx1_arr[blk_no];

                    dec->pf_mvpred(dec, cur_mb_info, mv_nmb, mv_ntop, &mv_pred, sub_mb_num, wd,
                                   lx_start, lx_end, cur_mb_info->mb_mc_mode);

                    for (lx = lx_start; lx < lx_end; lx++) {
                        short mv_x, mv_y;

                        ref_idx = mv_pred.ref_frame[lx];
                        tmp_lx = lx << 1;

                        mv_x = mv_nmb->mv[tmp_lx];
                        mv_y = mv_nmb->mv[tmp_lx + 1];
                        mv_x += mv_pred.mv[tmp_lx];
                        mv_y += mv_pred.mv[tmp_lx + 1];
                        mv_pred.mv[tmp_lx] = mv_x;
                        mv_pred.mv[tmp_lx + 1] = mv_y;

                        ref_idx1 = ref_idx >> scale_ref;
                        if (scale_ref && ((ref_idx & 1) != bot_mb))
                            ref_idx1 += 32;
                        ref_frame = dec->ref_lists[lx][ref_idx1];

                        if (lx == lx_start) {
                            colz = (field << 1) | ((ref_idx == 0) && (ABS(mv_x) <= 1) && (ABS(mv_y) <= 1));
                            colz |= mb_part_info->col_info[blk_no];
                            mv_pred.col_ref_pic_idx = ref_frame->mv_buf_id;
                            mv_pred.pic_type = ref_frame->pic_type;
                        }

                        wt_offst = wt_ofst_arr[blk_no];
                        h264mp_form_mb_part_info(wd, mv_x, ht, mv_y, sub_mb_num, ref_frame, pred_mode, dec, wt_offst, cur_mb_info);
                    }
                    h264mp_fill_mv_pred(dec, &mv_pred, mv_nmb, sub_mb_num, colz, ht, wd);
                }
            }
            dec->start_dma(dec->cur_dma);
        } else {
            MvPred mv_pred = { { 0, 0, 0, 0 }, { -1, -1 }, 0, 0 };

            h264mp_fill_mv_pred(dec, &mv_pred, mv_nmb_start, 0, (unsigned char)(field << 1), 4, 4);
        }
        dec->pf_compute_bs(dec, cur_mb_info, (unsigned short)(i >> mbaff));
    }
}
