#ifndef H264_PPS_H
#define H264_PPS_H

#include "h264_sps.h"

typedef struct {
    SequenceParameterSet *sps;
    int slice_group_change_rate;
    unsigned char pic_parameter_set_id;
    unsigned char entropy_coding_mode_flag;
    unsigned char num_slice_groups;
    unsigned char pic_init_qp;
    signed char chroma_qp_index_offset;
    unsigned char unknown_d;
    unsigned char constrained_intra_pred_flag;
    unsigned char redundant_pic_cnt_present_flag;
    unsigned char pic_order_present_flag;
    unsigned char num_ref_idx_active[2];
    unsigned char weighted_pred_flag;
    unsigned char weighted_bipred_idc;
    unsigned char pic_init_qs;
    unsigned char deblocking_filter_control_present_flag;
    unsigned char unknown_17;
    unsigned char slice_group_map_type;
    unsigned char slice_group_change_direction_flag;
    unsigned char unknown_1a[6];
    H264Decoder *decoder;
    int top_field_order_cnt;
    int bottom_field_order_cnt;
    int pic_order_cnt;
    unsigned char valid;
    unsigned char slice_group_map[1620];
    unsigned char slice_group_map_ready;
    unsigned char unknown_686[2];
} PictureParameterSet;

#endif
