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
    *decoder->stop_flag = 1;
    decoder->unknown_5cc[0] = 0;
    decoder->unknown_5cc[1] = 0;
    decoder->pcm_index = 0;
    decoder->batch_luma_stride = 64;
    decoder->mbs_per_batch = 4;
    decoder->poc_offset = 0;
    decoder->max_poc = 0;
    decoder->unknown_44c = 0;
    decoder->mb_y = 0;
    decoder->mb_x = 65535;
    decoder->unknown_5d8[0] = 1;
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
    entry = decoder->poc_buf_id_map;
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

void fn_8091d69c(const void **tables, int unused, H264Decoder *decoder)
{
    tables[3] = cavlc_total_zeros_offset;
    tables[4] = cavlc_total_zeros;
    tables[5] = cavlc_run_before;
    tables[45] = luma_4x4_scan_index;
    tables[6] = cavlc_coeff_token;
    tables[7] = cavlc_coeff_token_chroma_dc;
    tables[8] = cavlc_coeff_token_offset;
    tables[9] = qp_chroma;
    tables[10] = deblock_alpha;
    tables[11] = qp_clip;
    tables[12] = deblock_beta;
    tables[13] = deblock_tc0;
    tables[14] = var_809d4bd8;
    tables[15] = sub_mb_num_parts;
    tables[16] = sub_mb_width;
    tables[17] = sub_mb_height;
    tables[18] = mb_num_parts;
    tables[19] = mb_part_width;
    tables[20] = mb_part_height;
    tables[21] = sub_mb_part_info;
    tables[24] = var_809d4c20;
    tables[28] = cbp_inter;
    tables[29] = mb_part_shape;
    tables[30] = sub_mb_part_shape;
    tables[31] = sub_mb_pred_mode;
    tables[32] = mb_part_pred_mode;
    tables[33] = cbp_table;
    tables[34] = intra16x16_cbp;
    tables[35] = luma_4x4_raster_offset;
    tables[36] = luma_4x4_block_scan;
    tables[37] = var_8092d3a0;
    tables[38] = var_8092d3b0;
    tables[39] = var_8092d3c0;
    tables[40] = var_8092d3d0;
    tables[41] = zigzag_scan_4x4;
    tables[42] = field_scan_4x4;
    tables[43] = dequant4_coeff_zigzag;
    tables[44] = dequant4_coeff_field;
    tables[46] = var_809d4fb0;
    decoder->cavlc_tables[0] = ((const void *const *)decoder->tables)[3];
    decoder->cavlc_tables[1] = ((const void *const *)decoder->tables)[4];
    decoder->cavlc_tables[2] = ((const void *const *)decoder->tables)[5];
    decoder->cavlc_tables[3] = ((const void *const *)decoder->tables)[6];
    decoder->cavlc_tables[4] = ((const void *const *)decoder->tables)[7];
    decoder->cavlc_tables[5] = ((const void *const *)decoder->tables)[8];
}

void fn_8091d970(unsigned char **table)
{
    *table = var_809dab00;
}
