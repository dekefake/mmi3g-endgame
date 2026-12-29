#ifndef H264_DECODER_H
#define H264_DECODER_H

#include "h264_bitstream.h"
#include "h264_sps.h"

#define DMA_CHANNELS 29

typedef struct {
    unsigned char seq_parameter_set_id;
    unsigned char unknown_1[15];
    unsigned char pic_struct;
    unsigned char unknown_11;
    unsigned short recovery_frame_cnt;
    unsigned char exact_match_flag;
    unsigned char broken_link_flag;
    unsigned char changing_slice_group_idc;
    unsigned char pic_struct_received;
} SeiState;

typedef struct {
    unsigned char unknown_0;
    unsigned char primary_pic_type;
    unsigned char unknown_2[2];
    int recovery_frame_num;
    int frame_num;
} PictureState;

typedef struct {
    unsigned char *y;
    unsigned char *cb;
    unsigned char *cr;
} PicturePlanes;

typedef struct {
    double *y;
    double *cb;
    double *cr;
} SideBorder;

typedef struct {
    unsigned char *y;
    unsigned char *cb;
    unsigned char *cr;
#ifdef H264_MAIN
    unsigned char is_top;
    unsigned char unknown_d[2];
#else
    unsigned char unknown_c;
    unsigned char is_top;
    unsigned char unknown_e;
#endif
    unsigned char luma_lines;
    unsigned char chroma_lines;
} LineBorder;

typedef struct {
    int poc;
    int buf_id;
    int frame_num;
#ifdef H264_MAIN
    int unknown_c;
#endif
} PocBufferId;

#ifdef H264_MAIN
#include "../h264mp/h264mp_decoder.h"
#else
struct H264Decoder {
    unsigned char unknown_0[4];
    Bitstream *bits;
    SequenceParameterSet *active_sps;
    unsigned char unknown_c[12];
    SequenceParameterSet *sps;
    unsigned char unknown_1c[44];
    unsigned short picture_luma_stride;
    unsigned char unknown_4a[2];
    unsigned short picture_chroma_stride;
    unsigned char unknown_4e[8];
    unsigned short picture_height;
    unsigned char unknown_58[60];
    short *coefficients;
    unsigned char unknown_98[96];
    void (*start_linked)(void *channel);
    unsigned char unknown_fc[296];
    PicturePlanes *picture_planes;
    unsigned char unknown_228[168];
    unsigned char *dst_y;
    unsigned char *dst_cb;
    unsigned char *dst_cr;
    unsigned char unknown_2dc[32];
    unsigned *top_y[2];
    unsigned *top_cb[2];
    unsigned *top_cr[2];
    unsigned char unknown_314[36];
    void *row_motion[2];
    void *row_ref[2];
    unsigned char unknown_348[8];
    void *row_mb[2];
    void *row_nonzero[2];
    SeiState *sei;
    unsigned char pic_struct;
    unsigned char unknown_365[19];
    void *dma[DMA_CHANNELS];
    unsigned char unknown_3ec[12];
    PocBufferId *poc_buf_id_map;
    unsigned char unknown_3fc[4];
    SideBorder side_border;
    LineBorder line_border;
    unsigned char unknown_420[48];
    PictureState *picture;
    unsigned char unknown_454[38];
    unsigned short luma_stride;
    unsigned short chroma_stride;
};
#endif

#endif
