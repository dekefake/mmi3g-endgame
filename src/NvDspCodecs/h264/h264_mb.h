#ifndef H264_MB_H
#define H264_MB_H

#include "h264_slice.h"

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
