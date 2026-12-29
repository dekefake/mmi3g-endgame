#ifndef H264_SLICE_H
#define H264_SLICE_H

#include "h264_decoder.h"

typedef struct {
    unsigned short width_in_mbs;
    unsigned short height_in_mbs;
    unsigned char frame_mbs_only_flag;
    unsigned char profile_idc;
    unsigned char level_idc;
    unsigned char direct_8x8_inference_flag;
} SequenceFormat;

typedef struct SliceHeader {
    unsigned char unknown_0[20];
    int idr_pic_id;
    unsigned short unknown_18;
    unsigned short frame_num;
    unsigned char unknown_1c;
    unsigned char field_pic_flag;
    unsigned char bottom_field_flag;
    unsigned char slice_type;
    unsigned char unknown_20[22];
    unsigned char nal_ref_idc;
    unsigned char nal_unit_type;
    unsigned char unknown_38;
    unsigned char has_mmco5;
    unsigned char pic_order_cnt_type;
    unsigned char unknown_3b[425];
    H264Decoder *decoder;
    unsigned char frame_type_known;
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

int H264(sps_changed)(const SequenceFormat *format, const SequenceParameterSet *sps);
int H264(map_frame_type)(int type);
void H264(advance_mb)(unsigned short *mb_x, unsigned short *mb_y, int width, int count);
int H264(find_start_code)(const unsigned char *data, unsigned size, int *start, int *length);
void H264(abort_decode)(int code, int *env);

#endif
