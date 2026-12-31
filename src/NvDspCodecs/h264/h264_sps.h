#ifndef H264_SPS_H
#define H264_SPS_H

#include "h264_bitstream.h"

#if defined(IMPROVED) && !defined(H264_MAIN)
#define WIDTH_IN_MBS_LIMIT 51
#else
#define WIDTH_IN_MBS_LIMIT 46
#endif

typedef struct {
    unsigned cpb_count;
    unsigned char bit_rate_scale;
    unsigned char cpb_size_scale;
    unsigned bit_rate_value[32];
    unsigned cpb_size_value[32];
    unsigned char cbr_flag[32];
    unsigned char initial_cpb_removal_delay_length;
    unsigned char cpb_removal_delay_length;
    unsigned char dpb_output_delay_length;
    unsigned char time_offset_length;
} HrdParameters;

typedef struct {
    unsigned char aspect_ratio_idc;
    unsigned short sar_width;
    unsigned short sar_height;
    unsigned char overscan_appropriate_flag;
    unsigned char video_format;
    unsigned char video_full_range_flag;
    unsigned char colour_primaries;
    unsigned char transfer_characteristics;
    unsigned char matrix_coefficients;
    unsigned char chroma_sample_loc_type_top_field;
    unsigned char chroma_sample_loc_type_bottom_field;
    unsigned num_units_in_tick;
    unsigned time_scale;
    unsigned char fixed_frame_rate_flag;
    unsigned char nal_hrd_parameters_present_flag;
    HrdParameters nal_hrd;
    unsigned char vcl_hrd_parameters_present_flag;
    HrdParameters vcl_hrd;
    unsigned char low_delay_hrd_flag;
    unsigned char pic_struct_present_flag;
    unsigned char motion_vectors_over_pic_boundaries_flag;
    unsigned max_bytes_per_pic_denom;
    unsigned max_bits_per_mb_denom;
    unsigned log2_max_mv_length_horizontal;
    unsigned log2_max_mv_length_vertical;
    unsigned num_reorder_frames;
    unsigned max_dec_frame_buffering;
} VuiParameters;

typedef struct {
    unsigned char seq_parameter_set_id;
    unsigned char valid;
    unsigned short width_in_mbs;
    unsigned short height_in_mbs;
    unsigned short unknown_6;
    unsigned short max_mb_addr;
    unsigned short total_mbs;
    unsigned char unknown_c[16];
    unsigned char mb_addr_length;
    unsigned char mb_adaptive_frame_field_flag;
    unsigned char profile_idc;
    unsigned char level_idc;
    unsigned char unknown_20[3];
    unsigned char log2_max_frame_num;
    unsigned short max_frame_num_mask;
    unsigned char pic_order_cnt_type;
    unsigned char log2_max_pic_order_cnt_lsb;
    int max_pic_order_cnt_lsb;
    unsigned char num_ref_frames_in_pic_order_cnt_cycle;
    unsigned char delta_pic_order_always_zero_flag;
    int offset_for_non_ref_pic;
    int offset_for_top_to_bottom_field;
    int offset_for_ref_frame[255];
    unsigned char num_ref_frames;
    unsigned char gaps_in_frame_num_value_allowed_flag;
    unsigned char frame_mbs_only_flag;
    unsigned char direct_8x8_inference_flag;
    unsigned char vui_parameters_present_flag;
    VuiParameters vui;
} SequenceParameterSet;

int H264(parse_vui)(VuiParameters *vui, Bitstream *bits);

#endif
