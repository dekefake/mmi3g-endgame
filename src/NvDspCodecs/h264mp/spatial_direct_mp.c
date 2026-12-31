/*
 * H.264 Main Profile spatial direct mode motion vector derivation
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

#define ABS(x) ((x) > 0 ? (x) : -(x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define X3(x) (((x) << 1) + (x))

typedef struct {
    short mv[4];
    signed char ref_frame[2];
    unsigned char col_ref_pic_idx;
    unsigned char pic_type;
} MvPred;

typedef struct {
    unsigned char unknown_0[5];
    unsigned char topmb;
    unsigned char unknown_6[14];
    unsigned char mb_field_decoding_flag;
    unsigned char unknown_15[56];
    unsigned char mux;
    unsigned short mask[2];
    unsigned char unknown_52[2];
} MainMbInfo;

typedef struct {
    unsigned char unknown_0[33];
    unsigned char pic_type;
    unsigned char mv_buf_id;
    unsigned char unknown_23[5];
    unsigned char *col_zero_flag;
    MvPred *mv;
    unsigned char unknown_30[36];
} PicBuf;

typedef struct {
    short mv_indices[16];
    unsigned char submb_num[16];
    signed char partitionsize[16];
    signed char num_partitions;
    signed char vert_mv_scale;
    unsigned char col_zeroflag_change;
} DirectMv;

typedef struct {
    unsigned char unknown_0[23];
    unsigned char weighted_pred_flag;
    unsigned char weighted_bipred_idc;
} SdPps;

typedef struct {
    unsigned char unknown_0[24];
    unsigned char mbaff_frame_flag;
    unsigned char field_pic_flag;
    unsigned char bottom_field_flag;
    unsigned char slice_type;
    unsigned char unknown_1c[11];
    unsigned char num_ref_idx_active[2];
} SdSlice;

typedef struct {
    unsigned char unknown_0[76];
    const unsigned char *mb_partw;
    const unsigned char *mb_parth;
} SdTables;

typedef struct {
    unsigned char unknown_0[12];
    SdPps *pps;
    SdSlice *slice;
    unsigned char unknown_14[64];
    int sub_mb_offset;
    unsigned char unknown_58[41];
    unsigned char curr_b_type;
    unsigned char unknown_82[58];
    unsigned char sub_mb_num;
    unsigned char unknown_bd[91];
    const SdTables *tables;
    unsigned char unknown_11c[156];
    unsigned num_pmbair;
    unsigned char unknown_1bc[408];
    PicBuf **ref_lists[2];
    unsigned char unknown_35c[12];
    unsigned *wt_ofsts;
    unsigned *mbaff_wt_mat;
    unsigned char unknown_370[104];
    MvPred *mv_cur;
    MvPred *mv_top;
    unsigned char unknown_3e0[272];
    PicBuf *col_pic;
    void (*parse_mvdirect)(void *dec, PicBuf *col_pic, DirectMv *mvdirect, unsigned char wd_x, int submb_ofst, MainMbInfo *cur_mb_info);
    unsigned char unknown_4f8[56];
    unsigned char (*pf_mvpred)(void *dec, MainMbInfo *mb, MvPred *mv_nmb, MvPred *mv_ntop,
                               MvPred *mv_pred, unsigned char sub_mb_num, unsigned char wd,
                               unsigned char lx_start, unsigned char lx_end, unsigned char mc_mode);
} SdDecoder;

void h264mp_form_mb_part_info(unsigned char wd, short mv_x, unsigned char ht, short mv_y, unsigned char sub_mb_num,
                 PicBuf *ref_frame, signed char pred_mode, SdDecoder *dec, unsigned *wt_offst,
                 MainMbInfo *mb_info);
void h264mp_fill_mv_pred(SdDecoder *dec, MvPred *mv_pred, MvPred *mv_nmb, unsigned char sub_mb_num,
                         unsigned char colz, unsigned char ht, unsigned char wd);

int h264mp_intra_run(SdDecoder *dec, unsigned char wd_x, MainMbInfo *cur_mb_info, unsigned char mb_num)
{
    MvPred mv_pred, *mv;
    unsigned char col_zero_flag, sub_mb_num, direct_zero_pred_flag;
    unsigned char mbaff = dec->slice->mbaff_frame_flag;
    MvPred *mv_ntop_start;
    MvPred *mv_nmb_start = dec->mv_cur + (mb_num << 4);
    unsigned char partition_size, sub_partition, mb_partw, mb_parth;
    unsigned char i;
    signed char pred, ref_frame0, ref_frame1;
    PicBuf *ref_frame, *col_pic, *pic_buff0, *pic_buff1;
    unsigned char zero_pred_cond_f, zero_pred_cond_b;
    short def_mv[2], spat_pred_mv[4], *final_mv0, *final_mv1;
    unsigned short mask_fwd = 0, mask_bwd = 0, mask;
    unsigned *weight_ofsts;
    DirectMv mvdirect;
    unsigned char colz;
    unsigned char final_ref_idx;
    const unsigned char *mb_parth_tbl = dec->tables->mb_parth;
    const unsigned char *mb_partw_tbl = dec->tables->mb_partw;
    const unsigned short sub_mask_table[4] = { 0x33, 0x3, 0x11, 0x1 };
    const unsigned short mask_table[4] = { 0xffff, 0xff, 0x3333, 0x33 };
    MvPred temp_mv_pred;

    mv_ntop_start = dec->mv_top + (mbaff ? (dec->num_pmbair << 3) : (mb_num << 2));
    def_mv[0] = 0;
    def_mv[1] = 0;

    direct_zero_pred_flag = dec->pf_mvpred(dec, cur_mb_info, mv_nmb_start, mv_ntop_start,
                                           &mv_pred, 0, 4, 0, 1, 26);

    spat_pred_mv[0] = mv_pred.mv[0];
    spat_pred_mv[1] = mv_pred.mv[1];
    spat_pred_mv[2] = mv_pred.mv[2];
    spat_pred_mv[3] = mv_pred.mv[3];

    ref_frame0 = mv_pred.ref_frame[0];
    ref_frame1 = mv_pred.ref_frame[1];
    ref_frame0 = (ref_frame0 < 0) ? -1 : ref_frame0;
    ref_frame1 = (ref_frame1 < 0) ? -1 : ref_frame1;
    pred = 0;

    {
        unsigned char ref_idx, ref_idx1;
        unsigned char idx, idx1;
        unsigned char scale_ref = (dec->slice->mbaff_frame_flag && cur_mb_info->mb_field_decoding_flag);

        final_ref_idx = ref_frame0;
        if (ref_frame0 >= 0) {
            ref_idx = ref_frame0;
            ref_idx1 = ref_frame0;
            if (scale_ref) {
                ref_idx1 = ref_idx >> 1;
                if ((ref_idx & 1) != (1 - cur_mb_info->topmb))
                    ref_idx1 += 32;
            }
            pic_buff0 = dec->ref_lists[0][ref_idx1];
            ref_frame = pic_buff0;
            pred = 1;
        }
        if (ref_frame1 >= 0) {
            ref_idx = ref_frame1;
            ref_idx1 = ref_frame1;
            if (scale_ref) {
                ref_idx1 = ref_idx >> 1;
                if ((ref_idx & 1) != (1 - cur_mb_info->topmb))
                    ref_idx1 += 32;
            }
            pic_buff1 = dec->ref_lists[1][ref_idx1];
            pred = pred | 2;
        }
        if (ref_frame0 < 0) {
            ref_frame = pic_buff1;
            final_ref_idx = ref_frame1;
        }

        zero_pred_cond_f = direct_zero_pred_flag || (ref_frame0 < 0);
        zero_pred_cond_b = direct_zero_pred_flag || (ref_frame1 < 0);

        if (dec->pps->weighted_bipred_idc) {
            idx = ((ref_frame0 < 1) ? 0 : ref_frame0) * dec->slice->num_ref_idx_active[1];
            if (scale_ref)
                idx >>= 1;
            idx1 = (ref_frame1 < 0) ? 0 : ref_frame1;
            idx += scale_ref ? (idx1 >> 1) : idx1;
            weight_ofsts = &dec->wt_ofsts[X3(idx)];
            if (ref_frame0 < 0)
                weight_ofsts = (unsigned *)((unsigned short *)weight_ofsts + 1);
            if (scale_ref && (dec->pps->weighted_bipred_idc == 2)) {
                signed char r_idx = MAX(ref_frame0, 0);
                r_idx *= (dec->slice->num_ref_idx_active[1] << 1);
                r_idx += MAX(ref_frame1, 0);
                if (!cur_mb_info->topmb)
                    r_idx += (dec->slice->num_ref_idx_active[0] << 1)
                             * (dec->slice->num_ref_idx_active[1] << 1);
                weight_ofsts = &dec->mbaff_wt_mat[r_idx];
            }
        }
    }

    temp_mv_pred.ref_frame[0] = ref_frame0;
    temp_mv_pred.ref_frame[1] = ref_frame1;
    temp_mv_pred.col_ref_pic_idx = ref_frame->mv_buf_id;
    temp_mv_pred.pic_type = ref_frame->pic_type;

    dec->parse_mvdirect(dec, dec->col_pic, &mvdirect, wd_x, dec->sub_mb_offset, cur_mb_info);
    col_pic = dec->col_pic;

    if ((mvdirect.col_zeroflag_change == 0) || direct_zero_pred_flag) {
        short mv_x, mv_y, mv_x1, mv_y1;

        col_zero_flag = *(col_pic->col_zero_flag + mvdirect.mv_indices[0]);
        col_zero_flag &= 1;

        if (zero_pred_cond_f || ((ref_frame0 == 0) && (col_zero_flag == 1))) {
            mv_x = 0;
            mv_y = 0;
        } else {
            mv_x = spat_pred_mv[0];
            mv_y = spat_pred_mv[1];
        }

        if (zero_pred_cond_b || ((ref_frame1 == 0) && (col_zero_flag == 1))) {
            mv_x1 = 0;
            mv_y1 = 0;
        } else {
            mv_x1 = spat_pred_mv[2];
            mv_y1 = spat_pred_mv[3];
        }

        sub_mb_num = dec->sub_mb_num;
        mb_partw = wd_x >> 2;

        if (ref_frame0 >= 0)
            h264mp_form_mb_part_info(mb_partw, mv_x, mb_partw, mv_y, sub_mb_num, pic_buff0, pred, dec, weight_ofsts, cur_mb_info);
        if (ref_frame1 >= 0)
            h264mp_form_mb_part_info(mb_partw, mv_x1, mb_partw, mv_y1, sub_mb_num, pic_buff1, pred, dec, weight_ofsts, cur_mb_info);

        temp_mv_pred.mv[0] = mv_x;
        temp_mv_pred.mv[1] = mv_y;
        temp_mv_pred.mv[2] = mv_x1;
        temp_mv_pred.mv[3] = mv_y1;

        {
            unsigned char packed_mode = (mb_partw == 2) ? 3 : 0;

            if (ref_frame0 < 0) {
                mv_x = mv_x1;
                mv_y = mv_y1;
            }
            colz = (cur_mb_info->mb_field_decoding_flag << 1)
                   | ((final_ref_idx == 0) && (ABS(mv_x) <= 1) && (ABS(mv_y) <= 1));
            colz |= (packed_mode << 4);
        }
        mv = mv_nmb_start + sub_mb_num;
        h264mp_fill_mv_pred(dec, &temp_mv_pred, mv, sub_mb_num, colz, mb_partw, mb_partw);
        if (wd_x == 16)
            dec->curr_b_type = 0;
        return 0;
    }

    if ((wd_x == 16) && (mvdirect.num_partitions > 2)) {
        cur_mb_info->mux = 1;
        if (ref_frame0 >= 0) {
            h264mp_form_mb_part_info(4, spat_pred_mv[0], 4, spat_pred_mv[1], 0, pic_buff0, pred, dec, weight_ofsts, cur_mb_info);
            h264mp_form_mb_part_info(4, 0, 4, 0, 0, pic_buff0, pred, dec, weight_ofsts, cur_mb_info);
        }
        if (ref_frame1 >= 0) {
            h264mp_form_mb_part_info(4, spat_pred_mv[2], 4, spat_pred_mv[3], 0, pic_buff1, pred, dec, weight_ofsts, cur_mb_info);
            h264mp_form_mb_part_info(4, 0, 4, 0, 0, pic_buff1, pred, dec, weight_ofsts, cur_mb_info);
        }
    }

    for (i = 0; i < mvdirect.num_partitions; i++) {
        partition_size = mvdirect.partitionsize[i];
        sub_mb_num = mvdirect.submb_num[i];

        sub_partition = partition_size >> 2;
        partition_size &= 3;
        mb_partw = mb_partw_tbl[partition_size];
        mb_parth = mb_parth_tbl[partition_size];
        mask = mask_table[partition_size];
        if (sub_partition != 0) {
            mb_partw >>= 1;
            mb_parth >>= 1;
            mask = sub_mask_table[partition_size];
        }

        col_zero_flag = *(col_pic->col_zero_flag + mvdirect.mv_indices[i]);
        col_zero_flag &= 1;

        if (zero_pred_cond_f || ((ref_frame0 == 0) && (col_zero_flag == 1))) {
            final_mv0 = &def_mv[0];
            mask_fwd |= (mask << sub_mb_num);
        } else {
            final_mv0 = &spat_pred_mv[0];
        }

        if (zero_pred_cond_b || ((ref_frame1 == 0) && (col_zero_flag == 1))) {
            final_mv1 = &def_mv[0];
            mask_bwd |= (mask << sub_mb_num);
        } else {
            final_mv1 = &spat_pred_mv[2];
        }

        if (cur_mb_info->mux != 1) {
            if (ref_frame0 >= 0)
                h264mp_form_mb_part_info(mb_partw, final_mv0[0], mb_parth, final_mv0[1], sub_mb_num, pic_buff0, pred, dec, weight_ofsts, cur_mb_info);
            if (ref_frame1 >= 0)
                h264mp_form_mb_part_info(mb_partw, final_mv1[0], mb_parth, final_mv1[1], sub_mb_num, pic_buff1, pred, dec, weight_ofsts, cur_mb_info);
        }

        temp_mv_pred.mv[0] = final_mv0[0];
        temp_mv_pred.mv[1] = final_mv0[1];
        temp_mv_pred.mv[2] = final_mv1[0];
        temp_mv_pred.mv[3] = final_mv1[1];

        {
            short mv_x = 0, mv_y = 0;
            unsigned char packed_mode = sub_partition ? mvdirect.partitionsize[i] : (mvdirect.partitionsize[i] << 2);

            if (ref_frame0 >= 0) {
                mv_x = final_mv0[0];
                mv_y = final_mv0[1];
            } else {
                mv_x = final_mv1[0];
                mv_y = final_mv0[1];
            }
            colz = (cur_mb_info->mb_field_decoding_flag << 1)
                   | ((final_ref_idx == 0) && (ABS(mv_x) <= 1) && (ABS(mv_y) <= 1));
            colz |= (packed_mode << 4);
        }
        mv = mv_nmb_start + sub_mb_num;
        h264mp_fill_mv_pred(dec, &temp_mv_pred, mv, sub_mb_num, colz, mb_parth, mb_partw);
    }

    i = 0;
    if (ref_frame0 >= 0)
        cur_mb_info->mask[i++] = mask_fwd;
    if (ref_frame1 >= 0)
        cur_mb_info->mask[i] = mask_bwd;
    return 0;
}
