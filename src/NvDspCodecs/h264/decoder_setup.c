#include "h264_buffer_manager.h"
#include "h264_dpb.h"
#include "h264_error.h"
#include "h264_mb.h"
#include "h264_slice.h"
#include "h264_tables.h"

#define MAX_PPS 256
#define MAX_PENDING_IDS 36
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define BATCH_SIZE(n) \
    ((n) * 416u + (n) * 2880 + decoder->luma_stride + width * 16 + decoder->chroma_stride * 2 + 2715)

void h264bp_copy_block(const unsigned char *source, unsigned char *target, int width, int height, int source_stride, int target_stride);
void fn_8092e680(void);
void *memset(void *target, int value, unsigned size);

#ifndef H264_MAIN
void fn_8091d040(H264Decoder *decoder)
{
    unsigned short columns = 0;
    unsigned char width = (unsigned char)decoder->width_in_mbs;

    decoder->mbs_per_batch = width;
    if (!decoder->mbs_per_batch)
        h264bp_error(41, decoder);
    decoder->mbs_per_batch = MIN(decoder->mbs_per_batch, 12);
    do
        columns += 2;
    while ((unsigned)((MemoryRecord *)decoder->memory_records)[23].size > BATCH_SIZE(columns));
    columns -= 2;
    decoder->batch_columns = MIN(columns, (width + 4) / 4 * 2);
    if (!decoder->batch_columns)
        h264bp_error(41, decoder);
}

void fn_8091d1d8(H264Decoder *decoder)
{
    PictureParameterSet *pps = decoder->pps_table;
    PocBufferId *entry;
    PicOrder *order;
    int i;

    for (i = 0; i < MAX_PPS; i++)
        *(signed char *)&pps[i].pic_parameter_set_id = -1;
    decoder->slice_map = NULL;
    decoder->mb_type_buffer = NULL;
    decoder->active_sps = NULL;
    decoder->pps = NULL;
    decoder->slice_done = 1;
    decoder->reference_marking_done = 1;
    decoder->picture_started = 0;
    decoder->picture->errors = 2;
    decoder->picture->unknown_0 = 255;
    decoder->picture->recovery_frame_num = -1;
    decoder->picture->frame_num = 0xffffff;
    decoder->picture->primary_pic_type = 255;
    decoder->mb_count = 0;
    decoder->batch_chroma_stride = 32;
    *decoder->partial_nal.running = 1;
    decoder->partial_nal.length = 0;
    decoder->partial_nal.zeros = 0;
    decoder->pcm_index = 0;
    decoder->batch_luma_stride = 64;
    decoder->mbs_per_batch = 4;
    decoder->poc_offset = 0;
    decoder->max_poc = 0;
    decoder->unknown_44c = 0;
    decoder->mb_y = 0;
    decoder->mb_x = 65535;
    decoder->find_start = 1;
    decoder->slice_type = 255;
    order = &decoder->previous_order;
    for (i = 0; i < 2; i++) {
        order->pic_order_cnt_lsb = 0;
        order->pic_order_cnt_msb = 0;
        order->delta_pic_order_cnt_bottom = 0;
        order->delta_pic_order_cnt[0] = 0;
        order->delta_pic_order_cnt[1] = 0;
        order->frame_num_offset = 0;
        order->has_mmco5 = 0;
        order->bottom_field = 0;
        order->unknown_1a = 0;
        order->top_field_order_cnt = 0;
        *(int *)order->unknown_20 = 0;
        order++;
    }
    decoder->slice->frame_num = 0;
    decoder->slice->has_mmco5 = 0;
    entry = (PocBufferId *)decoder->poc_buf_id_map;
    for (i = 0; i < MAX_PENDING_IDS; i++) {
        entry->buf_id = -1;
        entry->poc = 0x7fffffff;
        entry->frame_num = 0;
        entry++;
    }
    decoder->num_pending = 0;
    decoder->format.access_unit_end = 0;
    decoder->format.one_reference = 255;
    decoder->format.pps = NULL;
    h264bp_init_ref_bufs(decoder->dpb);
    decoder->copy_block = h264bp_copy_block;
    decoder->unknown_484 = fn_8092e680;
    pps = decoder->pps_table;
    for (i = 0; i < MAX_PPS; i++) {
        memset(pps->slice_group_map, 0, sizeof(pps->slice_group_map));
        pps->slice_group_map_ready = 1;
        pps++;
    }
    decoder->luma_crop_offset = 0;
    decoder->frame_rate = -1;
    decoder->pic_struct = 255;
    decoder->unknown_564 = 0;
    decoder->frame_type = 0;
    decoder->display.display_from_pool = 0;
    decoder->display.frame_ready = 0;
    decoder->display.ready_frame = NULL;
    decoder->chroma_crop_offset = 0;
}
#endif

void H264(init_tables)(const void **tables, int unused, H264Decoder *decoder)
{
#ifdef H264_MAIN
    tables[0] = cabac_range_lps;
    tables[1] = cabac_trans_idx_lps;
    tables[2] = cabac_trans_idx_mps;
#endif
    tables[3] = H264_TABLE(cavlc_total_zeros_offset);
    tables[4] = H264_TABLE(cavlc_total_zeros);
    tables[5] = H264_TABLE(cavlc_run_before);
    tables[45] = H264_TABLE(luma_4x4_scan_index);
    tables[6] = H264_TABLE(cavlc_coeff_token);
    tables[7] = H264_TABLE(cavlc_coeff_token_chroma_dc);
    tables[8] = H264_TABLE(cavlc_coeff_token_offset);
    tables[9] = H264_TABLE(qp_chroma);
    tables[10] = H264_TABLE(deblock_alpha);
    tables[11] = H264_TABLE(qp_clip);
    tables[12] = H264_TABLE(deblock_beta);
    tables[13] = H264_TABLE(deblock_tc0);
#ifdef H264_MAIN
    tables[14] = var_809d52f8;
#else
    tables[14] = var_809d4bd8;
#endif
    tables[15] = H264_TABLE(sub_mb_num_parts);
    tables[16] = H264_TABLE(sub_mb_width);
    tables[17] = H264_TABLE(sub_mb_height);
    tables[18] = H264_TABLE(mb_num_parts);
    tables[19] = H264_TABLE(mb_part_width);
    tables[20] = H264_TABLE(mb_part_height);
    tables[21] = H264_TABLE(sub_mb_part_info);
#ifdef H264_MAIN
    tables[24] = var_809d5340;
#else
    tables[24] = var_809d4c20;
#endif
    tables[28] = H264_TABLE(cbp_inter);
    tables[29] = H264_TABLE(mb_part_shape);
    tables[30] = H264_TABLE(sub_mb_part_shape);
    tables[31] = H264_TABLE(sub_mb_pred_mode);
    tables[32] = H264_TABLE(mb_part_pred_mode);
    tables[33] = H264_TABLE(cbp_table);
    tables[34] = H264_TABLE(intra16x16_cbp);
    tables[35] = H264_TABLE(luma_4x4_raster_offset);
    tables[36] = H264_TABLE(luma_4x4_block_scan);
#ifdef H264_MAIN
    tables[37] = var_8085a4f8;
    tables[38] = var_8085a508;
    tables[39] = var_8085a518;
    tables[40] = luma_4x4_offset_stride_8;
#else
    tables[37] = var_8092d3a0;
    tables[38] = var_8092d3b0;
    tables[39] = var_8092d3c0;
    tables[40] = var_8092d3d0;
#endif
    tables[41] = H264_TABLE(zigzag_scan_4x4);
    tables[42] = H264_TABLE(field_scan_4x4);
    tables[43] = H264_TABLE(dequant4_coeff_zigzag);
    tables[44] = H264_TABLE(dequant4_coeff_field);
#ifdef H264_MAIN
    tables[46] = var_809d56d0;
#else
    tables[46] = var_809d4fb0;
#endif
    decoder->cavlc_tables[0] = ((const void *const *)decoder->tables)[3];
    decoder->cavlc_tables[1] = ((const void *const *)decoder->tables)[4];
    decoder->cavlc_tables[2] = ((const void *const *)decoder->tables)[5];
    decoder->cavlc_tables[3] = ((const void *const *)decoder->tables)[6];
    decoder->cavlc_tables[4] = ((const void *const *)decoder->tables)[7];
    decoder->cavlc_tables[5] = ((const void *const *)decoder->tables)[8];
#ifdef H264_MAIN
    decoder->cabac_tables[0] = ((const void *const *)decoder->tables)[0];
    decoder->cabac_tables[1] = ((const void *const *)decoder->tables)[1];
    decoder->cabac_tables[2] = ((const void *const *)decoder->tables)[2];
#endif
}

#ifdef H264_MAIN
void fn_808f821c(unsigned char **tables)
{
    tables[0] = var_808c3500;
    tables[1] = var_808c3400;
}
#else
void fn_8091d970(unsigned char **table)
{
    *table = var_809dab00;
}
#endif
