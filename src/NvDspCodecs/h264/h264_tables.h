#ifndef H264_TABLES_H
#define H264_TABLES_H

#ifdef H264_MAIN
#define H264_TABLE(name) name##_mp
#else
#define H264_TABLE(name) name
#endif

extern const unsigned short H264_TABLE(cavlc_total_zeros_offset)[20];
extern const unsigned char H264_TABLE(cavlc_total_zeros)[229];
extern const unsigned char H264_TABLE(cavlc_run_before)[8][8];
extern const unsigned char H264_TABLE(cavlc_coeff_token)[38][8];
extern const unsigned char H264_TABLE(cavlc_coeff_token_chroma_dc)[7][4];
extern const unsigned short H264_TABLE(cavlc_coeff_token_offset)[9];
extern const unsigned char H264_TABLE(qp_chroma)[52];
extern const unsigned char H264_TABLE(deblock_alpha)[52];
extern const unsigned char H264_TABLE(qp_clip)[75];
extern const unsigned char H264_TABLE(deblock_beta)[52];
extern const unsigned char H264_TABLE(deblock_tc0)[52][4];
extern const unsigned char H264_TABLE(sub_mb_num_parts)[4];
extern const unsigned char H264_TABLE(sub_mb_width)[4];
extern const unsigned char H264_TABLE(sub_mb_height)[4];
extern const unsigned char H264_TABLE(mb_num_parts)[4];
extern const unsigned char H264_TABLE(mb_part_width)[5];
extern const unsigned char H264_TABLE(mb_part_height)[5];
extern const unsigned char H264_TABLE(sub_mb_part_info)[4][4];
extern const unsigned char H264_TABLE(cbp_inter)[48];
extern const unsigned char H264_TABLE(mb_part_shape)[31];
extern const unsigned char H264_TABLE(sub_mb_part_shape)[20];
extern const unsigned char H264_TABLE(sub_mb_pred_mode)[20];
extern const unsigned char H264_TABLE(mb_part_pred_mode)[2][32];
extern const unsigned char H264_TABLE(cbp_table)[48][2];
extern const unsigned char H264_TABLE(intra16x16_cbp)[6];
extern const unsigned char H264_TABLE(luma_4x4_raster_offset)[16];
extern const unsigned char H264_TABLE(luma_4x4_block_scan)[16];
extern const unsigned char H264_TABLE(zigzag_scan_4x4)[16];
extern const unsigned char H264_TABLE(field_scan_4x4)[16];
extern const unsigned char H264_TABLE(dequant4_coeff_zigzag)[6][16];
extern const unsigned char H264_TABLE(dequant4_coeff_field)[6][16];
extern const unsigned char H264_TABLE(luma_4x4_scan_index)[16];

#ifdef H264_MAIN
extern const unsigned char cabac_range_lps[64][4];
extern const unsigned char cabac_trans_idx_lps[64];
extern const unsigned char cabac_trans_idx_mps[64];
extern const unsigned char var_809d52f8[8];
extern const unsigned char var_809d5340[16];
extern const unsigned char var_8085a4f8[16];
extern const unsigned char var_8085a508[16];
extern const unsigned char var_8085a518[16];
extern const unsigned char luma_4x4_offset_stride_8[16];
extern const unsigned char var_809d56d0[9];
extern unsigned char var_808c3500[];
extern unsigned char var_808c3400[];
#else
extern const unsigned char var_809d4bd8[8];
extern const unsigned char var_809d4c20[16];
extern const unsigned char var_8092d3a0[16];
extern const unsigned char var_8092d3b0[16];
extern const unsigned char var_8092d3c0[16];
extern const unsigned char var_8092d3d0[16];
extern const unsigned char var_809d4fb0[9];
extern unsigned char var_809dab00[28];
#endif

#endif
