#ifndef H264_SLICE_H
#define H264_SLICE_H

#include "h264_decoder.h"

typedef struct {
    unsigned short frame_num;
    unsigned short idr_pic_id;
    unsigned char unknown_4;
    unsigned char bottom_field_flag;
    unsigned char field_pic_flag;
    unsigned char unknown_7;
} PictureId;

typedef struct SliceState {
    unsigned char unknown_0[2];
    unsigned short frame_num;
    unsigned short idr_pic_id;
    unsigned char unknown_6[24];
    unsigned char bottom_field_flag;
    unsigned char field_pic_flag;
    unsigned char unknown_20[456];
    unsigned char frame_type_known;
    unsigned char unknown_1e9[589];
    unsigned char unknown_436;
    unsigned char unknown_437;
} SliceState;

int H264(is_new_picture)(const PictureId *previous, const SliceState *slice);
int H264(map_frame_type)(int type);
void H264(advance_mb)(unsigned short *mb_x, unsigned short *mb_y, int width, int count);
int H264(find_start_code)(const unsigned char *data, unsigned size, int *start, int *length);
void H264(abort_decode)(int code, int *env);

#endif
