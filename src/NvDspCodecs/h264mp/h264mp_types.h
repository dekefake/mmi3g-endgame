#ifndef H264MP_TYPES_H
#define H264MP_TYPES_H

#include "../h264/h264_codec.h"
#include "../h264/h264_decoder.h"

enum {
    MP_ERROR_QP_RANGE = 33,
    MP_ERROR_REF_IDX_COUNT = 38,
    MP_ERROR_BATCH_SIZE = 44,
    MP_ERROR_INVALID_PARAMETER_SET = 51
};

typedef struct MainPictureParameterSet {
    SequenceParameterSet *sps;
    unsigned char unknown_4[8];
    unsigned char pic_parameter_set_id;
    unsigned char entropy_coding_mode_flag;
    unsigned char num_slice_groups;
    unsigned char pic_init_qp;
    signed char chroma_qp_index_offset;
    unsigned char unknown_11;
    unsigned char constrained_intra_pred_flag;
    unsigned char redundant_pic_cnt_present_flag;
    unsigned char pic_order_present_flag;
    unsigned char num_ref_idx_active[2];
    unsigned char weighted_pred_flag;
    unsigned char weighted_bipred_idc;
    unsigned char pic_init_qs;
    unsigned char deblocking_filter_control_present_flag;
    unsigned char unknown_1b[9];
    H264Decoder *decoder;
    int top_field_order_cnt;
    int bottom_field_order_cnt;
    int pic_order_cnt;
    unsigned char valid;
    unsigned char unknown_35[3];
} MainPictureParameterSet;

typedef struct MainSliceHeader {
    int delta_pic_order_cnt_bottom;
    int delta_pic_order_cnt[2];
    int poc;
    int idr_pic_id;
    unsigned short first_mb_in_slice;
    unsigned short frame_num;
    unsigned char mbaff_frame_flag;
    unsigned char field_pic_flag;
    unsigned char bottom_field_flag;
    unsigned char slice_type;
    int pic_order_cnt_lsb;
    unsigned char qp;
    unsigned char disable_deblocking_filter_idc;
    signed char alpha_offset;
    signed char beta_offset;
    unsigned char unknown_24;
    unsigned char no_output_of_prior_pics_flag;
    unsigned char long_term_reference_flag;
    unsigned char num_ref_idx_active[2];
    unsigned char unknown_29;
    unsigned char num_ref_idx_override_flag;
    unsigned char direct_spatial_mv_pred_flag;
    void (*parse_mvdirect)(void);
    unsigned char redundant_pic_cnt;
    unsigned char unknown_31;
    unsigned char nal_ref_idc;
    unsigned char nal_unit_type;
    unsigned char direct_8x8_inference_flag;
    unsigned char has_mmco5;
    unsigned char pic_order_cnt_type;
    unsigned char unknown_37[37];
    unsigned short log2_weight_denom;
    unsigned short weights[2][32][3];
    unsigned char unknown_1de[2];
    H264Decoder *decoder;
    unsigned char picture_released;
    unsigned char default_list_size;
    unsigned char unknown_1e6[2];
} MainSliceHeader;

typedef struct MainDeblockInfo {
    unsigned char flags;
    unsigned char qp;
    unsigned char edges;
    signed char alpha_offset;
    signed char beta_offset;
    unsigned char unknown_5[3];
} MainDeblockInfo;

typedef struct MainFrameState {
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
    unsigned short width;
    unsigned short height;
    int display_order;
    unsigned short luma_stride;
    unsigned short chroma_stride;
    unsigned short luma_rows;
    unsigned short chroma_rows;
    unsigned short luma_offset;
    unsigned short chroma_offset;
    unsigned char unknown_20;
    unsigned char marking;
    unsigned char unknown_22[14];
    int poc;
    int pic_num;
    int frame_num;
    int top_field_order_cnt;
    int bottom_field_order_cnt;
    int pic_order_cnt;
    unsigned char unknown_48;
    unsigned char unknown_49;
    unsigned char unknown_4a[2];
    int coding_types;
    unsigned char pic_struct;
    unsigned char unknown_51[3];
} MainFrameState;

typedef struct MainCacheSetup {
    int unknown_0;
    void (*flush)(void *address, unsigned short size, int mode, int wait);
} MainCacheSetup;

typedef struct MainSetup {
    unsigned char unknown_0[24];
    int requested_format;
    unsigned char unknown_1c[12];
    MemoryParams memory;
    Setup5 setup5;
    MainCacheSetup cache;
    NalSetup nal_setup;
    OutputPlanes output;
    unsigned char unknown_98[10];
    unsigned char mid_frame;
    unsigned char unknown_a3;
} MainSetup;

typedef struct MainDisplayState {
    signed char display_from_pool;
    signed char frame_ready;
    signed char field_ready;
    unsigned char unknown_3;
    MainFrameState *ready_frame;
    MainFrameState output_frame;
    unsigned char ready_buf_id;
    unsigned char unknown_5d[3];
    int output_format;
} MainDisplayState;

typedef struct MainCabacEnv {
    unsigned short range;
    unsigned short offset;
    const void *tables[3];
    H264Decoder *decoder;
} MainCabacEnv;

unsigned h264mp_cabac_decode_bins(signed char max_bins, signed char mode, unsigned ctx_inc, signed char shift, CabacContext *ctx, Bitstream *bits, CabacEngine *cabac);
unsigned h264mp_cabac_bypass(CabacEngine *cabac, signed char mode, unsigned *data, signed char count, unsigned pos, unsigned *pos_ptr);
unsigned h264mp_cabac_terminate(CabacEngine *cabac, Bitstream *bits);
unsigned char h264mp_cabac_intra_mb_type(unsigned char is_inter, H264Decoder *decoder);

#endif
