/*
 * H.264 Main Profile motion compensation setup and reference fetch of a macroblock partition
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_inter_pred.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#define CLIP3(low, high, val) ((val) < (low) ? (low) : ((val) > (high) ? (high) : (val)))
#define SIGN_POW2_DIV(x, n) ((x) < 0 ? -(-(x) >> (n)) : ((x) >> (n)))

typedef struct {
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
    unsigned char unknown_c[21];
    unsigned char pic_type;
    unsigned char mv_buf_id;
    unsigned char unknown_23[49];
} PicBuf;

typedef struct {
    unsigned char unknown_0[5];
    unsigned char topmb;
    unsigned char unknown_6[14];
    unsigned char mb_field_decoding_flag;
    unsigned char unknown_15[63];
} MainMbInfo;

typedef struct {
    unsigned char *wt_ofst_rec_v;
    unsigned char *rec_y_u;
    unsigned char *dma_dest;
    unsigned short dst_stride;
    unsigned char mc_addr_ofst;
    unsigned char dydx;
    signed char part_width;
    signed char part_height;
    unsigned char is_bi_direct;
    unsigned char wght_pred_type;
    unsigned char ref_buf_wd;
    signed char mc_wd;
    signed char dma_ht;
    signed char pod_ht;
} PredictionInfo;

typedef struct {
    unsigned char unknown_0[23];
    unsigned char weighted_pred_flag;
    unsigned char weighted_bipred_idc;
} FormPps;

typedef struct {
    unsigned char unknown_0[24];
    unsigned char mbaff_frame_flag;
    unsigned char field_pic_flag;
    unsigned char bottom_field_flag;
    unsigned char slice_type;
} FormSlice;

typedef struct {
    unsigned char unknown_0[12];
    FormPps *pps;
    FormSlice *slice;
    unsigned char unknown_14[48];
    unsigned short mb_x;
    unsigned short mb_y;
    unsigned short luma_stride;
    unsigned short luma_rows;
    unsigned short chroma_stride;
    unsigned short chroma_rows;
    unsigned char unknown_50[12];
    unsigned short pic_width;
    unsigned short pic_height;
    unsigned char unknown_60[120];
    PredictionInfo *pred_info;
    short pred_info_idx;
    unsigned char unknown_de[2];
    unsigned char *ref_buf;
    unsigned dma_buf_idx;
    unsigned char *recon_y;
    unsigned char *recon_u;
    unsigned char *recon_v;
    unsigned char unknown_f4[196];
    unsigned num_pmbair;
    unsigned char unknown_1bc[534];
    unsigned short batch_luma_width;
    unsigned short batch_chroma_width[2];
    unsigned char unknown_3d8[132];
    void *cur_dma;
    unsigned char unknown_460[280];
    unsigned char mb_idx_mv;
    unsigned char unknown_579;
    unsigned short mv_2mb[2];
    unsigned char unknown_57e[2];
    unsigned max_mv_2mb;
    unsigned max_dma_buf;
} FormDecoder;

void h264mp_error(int code, FormDecoder *dec);
void fn_807d9a00(void *channel, unsigned short count);
void fn_807d9a60(void *channel, short stride);
void decoder_dma_start(void *channel, void *src, void *dst, int words);

void h264mp_form_mb_part_info(unsigned char part_wd, short mv_x, unsigned char part_ht, short mv_y,
                              unsigned char sub_mb_num, PicBuf * restrict ref_frame, signed char pred_mode,
                              FormDecoder * restrict dec, unsigned *wt_offset, MainMbInfo *cur_mb_info)
{
    unsigned mb_fld = 0;
    unsigned char *ref_buf;
    short frm_x;
    short frm_y;
    short tmp_mv_x;
    short tmp_mv_y;
    short pod_ht;
    short rec_x;
    short rec_y;
    unsigned char slice_type;
    unsigned char mb_or_pic_fld;
    unsigned short rec_wd;
    unsigned char wght_pred_type;
    unsigned char wted_bipred_idc;
    unsigned char mb_or_pic_bot;
    unsigned char sub_x;
    unsigned char sub_y;
    unsigned char is_bi_dir;
    unsigned char mc_wd;
    unsigned char dma_ht;
    unsigned char dx;
    unsigned char dy;
    PredictionInfo * restrict pred;
    unsigned char ofst_in_word;
    FormSlice *cur_slice;
    unsigned short pic_ht;
    unsigned char pod_bot;
    unsigned char pod_top;
    unsigned char ref_pic_type;
    unsigned short tot_ref_scratch_size;
    unsigned char mb_bot = 0;
    unsigned pic_bot = 0;
    unsigned short frm_wd;
    void *channel;
    unsigned pic_fld;
    unsigned char dma_wd;

    sub_x = sub_mb_num & 3;
    sub_y = sub_mb_num >> 2;
    pred = dec->pred_info + dec->pred_info_idx;
    channel = dec->cur_dma;
    is_bi_dir = pred_mode == 3;
    cur_slice = dec->slice;
    ref_pic_type = ref_frame->pic_type & 3;
    slice_type = cur_slice->slice_type;
    pic_fld = cur_slice->field_pic_flag;
    dec->mv_2mb[dec->mb_idx_mv & 1]++;
    if ((unsigned short) (dec->mv_2mb[0] + dec->mv_2mb[1]) > dec->max_mv_2mb)
        h264mp_error(39, dec);
    if (!pic_fld) {
        mb_fld = cur_mb_info->mb_field_decoding_flag;
        mb_bot = 1 - cur_mb_info->topmb;
    } else {
        pic_bot = cur_slice->bottom_field_flag;
    }
    wted_bipred_idc = dec->pps->weighted_bipred_idc;
    mb_or_pic_fld = mb_fld | pic_fld;
    pod_bot = mb_or_pic_fld && (ref_pic_type == 1);
    mb_or_pic_bot = mb_bot | pic_bot;
    pod_top = mb_or_pic_fld && (ref_pic_type == 2);
    if ((slice_type == 0) || (slice_type == 3)) {
        wght_pred_type = dec->pps->weighted_pred_flag;
    } else {
        wght_pred_type = is_bi_dir + 1;
        if (wted_bipred_idc == 0)
            wght_pred_type = 0;
        if ((wted_bipred_idc == 2) && (!is_bi_dir))
            wght_pred_type = 0;
    }
    tot_ref_scratch_size = 0;
    ref_buf = dec->ref_buf + dec->dma_buf_idx;
    {
        unsigned char *dma_dst;
        unsigned char *pred_ptr;
        unsigned char *rec_ptr;

        tmp_mv_x = mv_x;
        dma_ht = part_ht << 2;
        mc_wd = part_wd << 2;
        dx = tmp_mv_x & 3;
        tmp_mv_y = mv_y;
        dy = tmp_mv_y & 3;
        tmp_mv_x >>= 2;
        tmp_mv_y >>= 2;
        if (dx) {
            tmp_mv_x -= 2;
            mc_wd += 5;
        }
        if (dy) {
            tmp_mv_y -= 2;
            dma_ht += 5;
        }
        frm_x = ((dec->mb_x << 4) + (sub_x << 2)) + tmp_mv_x;
        frm_y = ((dec->mb_y + (mb_bot && (!mb_fld))) << 4) + (((sub_y << 2) + tmp_mv_y) << mb_fld);
        pic_ht = dec->pic_height >> pic_fld;
        frm_x = CLIP3(-20, dec->pic_width - 1, frm_x);
        frm_y = CLIP3((1 - dma_ht) << mb_fld, pic_ht - (1 << mb_fld), frm_y);
        ofst_in_word = frm_x & 3;
        dma_wd = ((mc_wd + ofst_in_word) + 3) & 0xfc;
        frm_wd = dec->luma_stride << pic_fld;
        rec_wd = dec->batch_luma_width << mb_fld;
        rec_x = (sub_x << 2) + (dec->num_pmbair << 4);
        rec_y = sub_y << 2;
        rec_ptr = (dec->recon_y + (rec_y * rec_wd)) + rec_x;
        pred_ptr = ((ref_frame->luma + (frm_y * frm_wd)) + frm_x) - ofst_in_word;
        if (mb_bot)
            rec_ptr += dec->batch_luma_width << (mb_fld ? 0 : 4);
        frm_wd = dec->luma_stride << mb_or_pic_fld;
        pred->ref_buf_wd = dma_wd;
        pred->rec_y_u = rec_ptr;
        pred->dst_stride = rec_wd;
        pred->part_width = part_wd << 2;
        pred->part_height = part_ht << 2;
        pred->dma_ht = dma_ht;
        pred->mc_addr_ofst = ofst_in_word;
        pred->is_bi_direct = is_bi_dir;
        pred->wt_ofst_rec_v = (unsigned char *) wt_offset;
        pred->wght_pred_type = wght_pred_type;
        dma_dst = ref_buf;
        pred->pod_ht = 0;
        pred->dydx = (dy << 2) + dx;
        pred->dma_dest = ref_buf;
        pred->mc_wd = mc_wd;
        ref_buf += dma_wd * dma_ht;
        tot_ref_scratch_size += dma_wd * dma_ht;
        pod_ht = (-frm_y) >> mb_fld;
        if ((pod_ht > 0) && pod_top) {
            pred->pod_ht = (signed char) (-pod_ht);
            dma_dst += pod_ht * dma_wd;
            dma_ht -= pod_ht;
            pred_ptr += pod_ht * frm_wd;
        } else if (pod_bot) {
            pod_ht = dma_ht + ((frm_y - pic_ht) >> mb_fld);
            if (pod_ht > 0) {
                dma_ht -= pod_ht;
                pred->pod_ht = (signed char) pod_ht;
            }
        }
        fn_807d9a00(channel, dma_ht);
        fn_807d9a60(channel, (short) (frm_wd - dma_wd));
        decoder_dma_start(channel, pred_ptr, dma_dst, dma_wd >> 2);
    }
    pred++;
    {
        unsigned int tmp_dma_ht;
        unsigned char *dma_dst;
        int rec_offset;
        unsigned char *pred_v;
        int ref_offset;
        unsigned char *pred_u;

        tmp_mv_x = mv_x;
        tmp_mv_y = mv_y;
        if (pod_bot && mb_or_pic_bot)
            tmp_mv_y += 2;
        if (pod_top && (!mb_or_pic_bot))
            tmp_mv_y -= 2;
        mc_wd = part_wd << 1;
        dx = tmp_mv_x & 7;
        mv_x = tmp_mv_x;
        tmp_mv_x = SIGN_POW2_DIV(tmp_mv_x, 3);
        dy = tmp_mv_y & 7;
        mv_y = tmp_mv_y;
        dma_ht = part_ht << 1;
        tmp_mv_y = SIGN_POW2_DIV(tmp_mv_y, 3);
        if (dx) {
            tmp_mv_x -= mv_x < 0;
            mc_wd++;
        }
        if (dy) {
            tmp_mv_y -= mv_y < 0;
            dma_ht++;
        }
        frm_y = ((dec->mb_y + (mb_bot && (!mb_fld))) << 3) + (((sub_y << 1) + tmp_mv_y) << mb_fld);
        frm_wd = dec->chroma_stride << pic_fld;
        rec_y = sub_y << 1;
        frm_x = ((dec->mb_x << 3) + (sub_x << 1)) + tmp_mv_x;
        pic_ht >>= 1;
        frm_x = CLIP3(-8, (dec->pic_width >> 1) - 1, frm_x);
        frm_y = CLIP3((1 - dma_ht) << mb_fld, pic_ht - (1 << mb_fld), frm_y);
        ofst_in_word = frm_x & 3;
        dma_wd = (mc_wd + (ofst_in_word + 3)) & 0xfc;
        ref_offset = ((frm_y * frm_wd) + frm_x) - ofst_in_word;
        rec_wd = dec->batch_chroma_width[0] << mb_fld;
        rec_x = (sub_x << 1) + (dec->num_pmbair << 3);
        rec_offset = (rec_y * rec_wd) + rec_x;
        if (mb_bot)
            rec_offset += dec->batch_chroma_width[0] << (mb_fld ? 0 : 3);
        pred->rec_y_u = dec->recon_u + rec_offset;
        pred->wt_ofst_rec_v = dec->recon_v + rec_offset;
        pred->dst_stride = rec_wd;
        frm_wd = dec->chroma_stride << mb_or_pic_fld;
        pred->is_bi_direct = is_bi_dir;
        pred->ref_buf_wd = dma_wd;
        pred->wght_pred_type = wght_pred_type;
        pred->part_width = part_wd << 1;
        tmp_dma_ht = dma_ht;
        pred->part_height = part_ht << 1;
        pred->mc_wd = mc_wd;
        pred->dma_ht = dma_ht;
        pred->pod_ht = 0;
        pred->dydx = (dy << 3) + dx;
        dma_dst = ref_buf;
        pred->mc_addr_ofst = ofst_in_word;
        pred->dma_dest = ref_buf;
        pod_ht = (-frm_y) >> mb_fld;
        if ((pod_ht > 0) && pod_top) {
            dma_ht -= pod_ht;
            pred->pod_ht = (signed char) (-pod_ht);
            dma_dst += pod_ht * dma_wd;
            ref_offset += pod_ht * frm_wd;
        } else if (pod_bot) {
            pod_ht = dma_ht + ((frm_y - pic_ht) >> mb_fld);
            if (pod_ht > 0) {
                dma_ht -= pod_ht;
                pred->pod_ht = (signed char) pod_ht;
            }
        }
        pred_u = ref_frame->cb + ref_offset;
        pred_v = ref_frame->cr + ref_offset;
        fn_807d9a00(channel, dma_ht);
        fn_807d9a60(channel, (short) (frm_wd - dma_wd));
        decoder_dma_start(channel, pred_u, dma_dst, dma_wd >> 2);
        decoder_dma_start(channel, pred_v, dma_dst + (tmp_dma_ht * dma_wd), dma_wd >> 2);
        tot_ref_scratch_size += 2 * (dma_wd * tmp_dma_ht);
    }
    dec->pred_info_idx += 2;
    dec->dma_buf_idx += tot_ref_scratch_size;
    if (dec->dma_buf_idx > dec->max_dma_buf)
        h264mp_error(39, dec);
}
