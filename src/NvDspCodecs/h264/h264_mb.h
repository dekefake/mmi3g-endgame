#ifndef H264_MB_H
#define H264_MB_H

#include "h264_slice.h"

typedef struct SliceHeader {
    unsigned char unknown_0[24];
    unsigned short frame_num;
    unsigned short ref_frame_num;
    unsigned char unknown_1c[3];
    unsigned char slice_type;
    unsigned char unknown_20[4];
    unsigned char qp;
    unsigned char disable_deblocking_filter_idc;
    signed char alpha_offset;
    signed char beta_offset;
    unsigned char unknown_28;
    unsigned char no_output_of_prior_pics_flag;
    unsigned char long_term_reference_flag;
    unsigned char num_ref_idx_active[2];
    unsigned char unknown_2d;
    unsigned char num_ref_idx_override_flag;
    unsigned char unknown_2f[5];
    unsigned char redundant_pic_cnt;
    unsigned char unknown_35;
    unsigned char nal_ref_idc;
    unsigned char nal_unit_type;
    unsigned char unknown_38;
    unsigned char has_mmco5;
    unsigned char unknown_3a[38];
    unsigned short unknown_60;
    unsigned char unknown_62[386];
    H264Decoder *decoder;
    unsigned char picture_released;
    unsigned char unknown_1e9[3];
    unsigned slice_group_change_cycle;
    unsigned char ref_pic_list_reordering_flag;
    unsigned char unknown_1f1[3];
} SliceHeader;

typedef struct {
    int operation;
    int difference_of_pic_nums;
    int long_term_idx;
    int max_long_term_idx;
} MmcoCommand;

typedef struct RefPicMarking {
    unsigned char valid;
    unsigned char adaptive;
    unsigned char count;
    unsigned char idr;
    unsigned char no_output_of_prior_pics_flag;
    unsigned char long_term_reference_flag;
    MmcoCommand commands[8];
} RefPicMarking;

typedef struct CodecTables {
    unsigned char unknown_0[36];
    const unsigned char *chroma_qp;
    unsigned char unknown_28[92];
    const unsigned char *cbp[2];
    unsigned char unknown_8c[12];
} CodecTables;

typedef struct BlockMotion {
    short x;
    short y;
    signed char ref_idx;
    unsigned char unknown_5;
    unsigned char unknown_6;
    unsigned char unknown_7;
} BlockMotion;

typedef struct MacroblockInfo {
    unsigned char mb_type;
    unsigned char intra_chroma_pred_mode;
    unsigned char coded_block_pattern;
    unsigned char unknown_3;
    unsigned char qp;
    unsigned char in_use;
    unsigned char available;
    unsigned char unknown_7;
    unsigned short above_mask;
    unsigned short left_mask;
    unsigned short unknown_c;
    unsigned short unknown_e;
    unsigned short mb_x;
    unsigned short mb_y;
    unsigned char use_predicted_mode[16];
    unsigned char intra_4x4_pred_mode[16];
    unsigned char unknown_34[8];
    MacroblockType *current;
    MacroblockType *above;
    MacroblockType *above_right;
    MacroblockType *above_copy;
    unsigned char unknown_4c[34];
    unsigned char left_type;
    unsigned char unknown_6f;
} MacroblockInfo;

typedef struct {
    unsigned char counts[16];
} LumaCounts;

typedef struct DeblockInfo {
    unsigned char flags;
    unsigned char qp;
    unsigned char edges;
    signed char alpha_offset;
    void *reference[4];
    signed char beta_offset;
    unsigned char unknown_15[3];
} DeblockInfo;

#ifndef H264_MAIN
int h264bp_update_qp(H264Decoder *decoder, int qp_delta);
int h264bp_init_deblock_params(DeblockInfo *deblock, const SliceHeader *slice, int available);
int h264bp_cavlc_intra_4x4_modes(H264Decoder *decoder, unsigned char *use_predicted, unsigned char *modes);
int h264bp_decode_intra_mb(H264Decoder *decoder, MacroblockInfo *mb, int index, int mb_type);
int h264bp_decode_i_mbs(H264Decoder *decoder, SliceHeader *slice, int first_mb);
int h264bp_decode_p_mbs(H264Decoder *decoder, SliceHeader *slice, int first_mb);
int h264bp_dec_ref_pic_marking(H264Decoder *decoder);
int h264bp_ref_list_reordering(H264Decoder *decoder, int list);
void h264bp_fill_motion(const int *motion, int *out);
#endif

#endif
