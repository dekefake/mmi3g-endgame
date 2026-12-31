/*
 * H.264 Main Profile temporal direct mode motion vector derivation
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
#define CLIP3(low, high, val) ((val) < (low) ? (low) : ((val) > (high) ? (high) : (val)))
#define SIGN_POW2_DIV(x, n) ((x) < 0 ? -(-(x) >> (n)) : ((x) >> (n)))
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
    unsigned char unknown_15[63];
} MainMbInfo;

typedef struct {
    unsigned char unknown_0[32];
    unsigned char is_short;
    unsigned char pic_type;
    unsigned char mv_buf_id;
    unsigned char unknown_23[9];
    MvPred *mv;
    unsigned char unknown_30[12];
    int top_field_order_cnt;
    int bottom_field_order_cnt;
    int avg_poc;
    unsigned char unknown_48[12];
} PicBuf;

typedef struct {
    unsigned char unknown_0[48];
    int poc;
    unsigned char unknown_34[8];
    int top_field_order_cnt;
    int bottom_field_order_cnt;
} CurPic;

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
} TdPps;

typedef struct {
    unsigned char unknown_0[24];
    unsigned char mbaff_frame_flag;
    unsigned char field_pic_flag;
    unsigned char bottom_field_flag;
    unsigned char slice_type;
    unsigned char unknown_1c[11];
    unsigned char num_ref_idx_active[2];
} TdSlice;

typedef struct {
    unsigned char unknown_0[76];
    const unsigned char *mb_partw;
    const unsigned char *mb_parth;
} TdTables;

typedef struct {
    unsigned char unknown_0[12];
    TdPps *pps;
    TdSlice *slice;
    unsigned char unknown_14[64];
    int sub_mb_offset;
    unsigned char unknown_58[192];
    const TdTables *tables;
    unsigned char unknown_11c[468];
    CurPic *cur_pic;
    unsigned char unknown_2f4[96];
    PicBuf **ref_lists[2];
    unsigned char unknown_35c[12];
    unsigned *wt_ofsts;
    unsigned *mbaff_wt_mat;
    unsigned char unknown_370[104];
    MvPred *mv_cur;
    unsigned char unknown_3dc[276];
    PicBuf *col_pic;
    void (*parse_mvdirect)(void *dec, PicBuf *col_pic, DirectMv *mvdirect, unsigned char wd_x, int submb_ofst, MainMbInfo *cur_mb_info);
} TdDecoder;

void h264mp_form_mb_part_info(unsigned char wd, short mv_x, unsigned char ht, short mv_y, unsigned char sub_mb_num,
                              PicBuf *ref_frame, signed char pred_mode, TdDecoder *dec, unsigned *wt_offst,
                              MainMbInfo *mb_info);
void h264mp_fill_mv_pred(TdDecoder *dec, MvPred *mv_pred, MvPred *mv_nmb, unsigned char sub_mb_num,
                         unsigned char colz, unsigned char ht, unsigned char wd);

int h264mp_inter_run(TdDecoder *dec, unsigned char wd_x, MainMbInfo *cur_mb_info, unsigned char mb_num)
{
    PicBuf *pic_buff0, *pic_buff1, *col_pic;
    MvPred *mv, temp_mv_pred;
    unsigned char sub_mb_num;
    unsigned char mbaff = dec->slice->mbaff_frame_flag;
    short mv_x0, mv_y0, mv_x1, mv_y1;
    unsigned char mb_partw, mb_parth;
    unsigned char i, partition_size, sub_partition;
    unsigned *weight_ofsts;
    DirectMv mvdirect;
    const unsigned char *mb_parth_tbl = dec->tables->mb_parth;
    const unsigned char *mb_partw_tbl = dec->tables->mb_partw;
    signed char ref_frm0, ref_frm1;
    unsigned char ref_idx0, is_cur_mb_fld;
    int pic0_poc, pic1_poc, cur_poc;

    is_cur_mb_fld = cur_mb_info->mb_field_decoding_flag;
    pic_buff1 = dec->ref_lists[1][0];

    dec->parse_mvdirect(dec, dec->col_pic, &mvdirect, wd_x, dec->sub_mb_offset, cur_mb_info);
    col_pic = dec->col_pic;

    for (i = 0; i < mvdirect.num_partitions; i++) {
        unsigned char colz;

        partition_size = mvdirect.partitionsize[i];
        sub_mb_num = mvdirect.submb_num[i];
        mv = col_pic->mv + mvdirect.mv_indices[i];

        sub_partition = partition_size >> 2;
        partition_size &= 3;
        mb_parth = mb_parth_tbl[partition_size];
        mb_partw = mb_partw_tbl[partition_size];
        if (sub_partition != 0) {
            mb_partw >>= 1;
            mb_parth >>= 1;
        }
        ref_frm0 = mv->ref_frame[0];
        ref_frm1 = mv->ref_frame[1];

        if ((ref_frm0 == -1) & (ref_frm1 == -1)) {
            ref_idx0 = 0;
            pic_buff0 = dec->ref_lists[0][0];
            if (mbaff && is_cur_mb_fld) {
                if (cur_mb_info->topmb) {
                    pic0_poc = pic_buff0->top_field_order_cnt;
                    pic1_poc = pic_buff1->top_field_order_cnt;
                    cur_poc = dec->cur_pic->top_field_order_cnt;
                } else {
                    pic1_poc = pic_buff1->bottom_field_order_cnt;
                    cur_poc = dec->cur_pic->bottom_field_order_cnt;
                    pic_buff1 = dec->ref_lists[1][32];
                    pic0_poc = pic_buff0->bottom_field_order_cnt;
                    pic_buff0 = dec->ref_lists[0][32];
                }
            } else {
                pic0_poc = pic_buff0->avg_poc;
                pic1_poc = pic_buff1->avg_poc;
                cur_poc = dec->cur_pic->poc;
            }
        } else {
            unsigned char uc_i, num_frw_ref_pics;
            unsigned char buf_id, pic_type;

            ref_idx0 = 0;
            buf_id = mv->col_ref_pic_idx;
            pic_type = mv->pic_type;
            if (dec->slice->field_pic_flag) {
                if (mvdirect.vert_mv_scale == 1) {
                    pic_type = 1;
                    if (dec->slice->bottom_field_flag)
                        pic_type = 2;
                }
            }
            num_frw_ref_pics = dec->slice->num_ref_idx_active[0];

            for (uc_i = 0; uc_i < num_frw_ref_pics; uc_i++) {
                if (dec->slice->field_pic_flag) {
                    if (dec->ref_lists[0][uc_i]->mv_buf_id == buf_id) {
                        if (dec->ref_lists[0][uc_i]->pic_type == pic_type) {
                            ref_idx0 = uc_i;
                            break;
                        }
                    }
                } else {
                    if (dec->ref_lists[0][uc_i]->mv_buf_id == buf_id) {
                        ref_idx0 = uc_i;
                        break;
                    }
                }
            }

            pic_buff0 = dec->ref_lists[0][ref_idx0];
            pic_buff1 = dec->ref_lists[1][0];

            if (mbaff && is_cur_mb_fld) {
                pic0_poc = pic_buff0->top_field_order_cnt;
                ref_idx0 <<= 1;
                if (mvdirect.vert_mv_scale == 0) {
                    if (pic_type == 2) {
                        pic0_poc = pic_buff0->bottom_field_order_cnt;
                        pic_buff0 = dec->ref_lists[0][(ref_idx0 >> 1) + 32];
                        if (cur_mb_info->topmb)
                            ref_idx0++;
                    } else {
                        if (1 - cur_mb_info->topmb)
                            ref_idx0++;
                    }
                }
                if (mvdirect.vert_mv_scale == 1) {
                    if (1 - cur_mb_info->topmb) {
                        pic0_poc = pic_buff0->bottom_field_order_cnt;
                        pic_buff0 = dec->ref_lists[0][(ref_idx0 >> 1) + 32];
                    }
                }
                if (cur_mb_info->topmb) {
                    pic1_poc = pic_buff1->top_field_order_cnt;
                    cur_poc = dec->cur_pic->top_field_order_cnt;
                } else {
                    pic1_poc = pic_buff1->bottom_field_order_cnt;
                    cur_poc = dec->cur_pic->bottom_field_order_cnt;
                    pic_buff1 = dec->ref_lists[1][32];
                }
            } else {
                pic0_poc = pic_buff0->avg_poc;
                pic1_poc = pic_buff1->avg_poc;
                cur_poc = dec->cur_pic->poc;
            }
        }

        {
            short td;

            if (ref_frm0 >= 0) {
                mv_x0 = mv->mv[0];
                mv_y0 = mv->mv[1];
            } else if (ref_frm1 >= 0) {
                mv_x0 = mv->mv[2];
                mv_y0 = mv->mv[3];
            } else {
                mv_x0 = 0;
                mv_y0 = 0;
            }
            if (mvdirect.vert_mv_scale == 1)
                mv_y0 /= 2;
            else if (mvdirect.vert_mv_scale == 2)
                mv_y0 *= 2;

            td = pic1_poc - pic0_poc;
            if ((pic_buff0->is_short == 0) || (td == 0)) {
                mv_x1 = 0;
                mv_y1 = 0;
            } else {
                short tb, tx, dist_scale_factor, temp;

                td = _sshl(td, 24) >> 24;
                tb = cur_poc - pic0_poc;
                tb = _sshl(tb, 24) >> 24;
                tx = (16384 + ABS(SIGN_POW2_DIV(td, 1))) / td;
                dist_scale_factor = CLIP3(-1024, 1023, (((tb * tx) + 32) >> 6));
                temp = (mv_x0 * dist_scale_factor + 128) >> 8;
                mv_x1 = temp - mv_x0;
                mv_x0 = temp;
                temp = (mv_y0 * dist_scale_factor + 128) >> 8;
                mv_y1 = temp - mv_y0;
                mv_y0 = temp;
            }

            {
                MvPred *mv_cur;

                if (dec->pps->weighted_bipred_idc) {
                    unsigned char idx = ref_idx0 * dec->slice->num_ref_idx_active[1];
                    unsigned char scale_ref = mbaff && is_cur_mb_fld;

                    if (scale_ref)
                        idx >>= 1;
                    weight_ofsts = &dec->wt_ofsts[X3(idx)];
                    if (scale_ref && (dec->pps->weighted_bipred_idc == 2)) {
                        unsigned char ref_idx = ref_idx0 * (dec->slice->num_ref_idx_active[1] << 1);

                        if (!cur_mb_info->topmb)
                            ref_idx += (dec->slice->num_ref_idx_active[0] << 1)
                                       * (dec->slice->num_ref_idx_active[1] << 1);
                        weight_ofsts = &dec->mbaff_wt_mat[ref_idx];
                    }
                }

                h264mp_form_mb_part_info(mb_partw, mv_x0, mb_parth, mv_y0, sub_mb_num, pic_buff0, 3, dec, weight_ofsts, cur_mb_info);
                h264mp_form_mb_part_info(mb_partw, mv_x1, mb_parth, mv_y1, sub_mb_num, pic_buff1, 3, dec, weight_ofsts, cur_mb_info);

                temp_mv_pred.mv[0] = mv_x0;
                temp_mv_pred.mv[1] = mv_y0;
                temp_mv_pred.mv[2] = mv_x1;
                temp_mv_pred.mv[3] = mv_y1;
                temp_mv_pred.ref_frame[0] = ref_idx0;
                temp_mv_pred.ref_frame[1] = 0;
                temp_mv_pred.col_ref_pic_idx = pic_buff0->mv_buf_id;
                temp_mv_pred.pic_type = pic_buff0->pic_type;
                mv_cur = dec->mv_cur + (mb_num << 4) + sub_mb_num;

                {
                    short mv_x = 0, mv_y = 0;

                    if (ref_frm0 >= 0) {
                        mv_x = mv_x0;
                        mv_y = mv_y0;
                    } else {
                        mv_x = mv_x1;
                        mv_y = mv_y0;
                    }
                    colz = (cur_mb_info->mb_field_decoding_flag << 1)
                           | ((ref_idx0 == 0) && (ABS(mv_x) <= 1) && (ABS(mv_y) <= 1));
                    colz |= (partition_size << 4);
                }
                h264mp_fill_mv_pred(dec, &temp_mv_pred, mv_cur, sub_mb_num, colz, mb_parth, mb_partw);
            }
        }
    }
    return 0;
}
