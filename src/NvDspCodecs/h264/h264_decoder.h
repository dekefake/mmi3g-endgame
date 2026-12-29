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
    unsigned char unknown_1c[836];
    SeiState *sei;
    unsigned char pic_struct;
    unsigned char unknown_365[19];
    void *dma[DMA_CHANNELS];
    unsigned char unknown_3ec[12];
    PocBufferId *poc_buf_id_map;
    unsigned char unknown_3fc[84];
    PictureState *picture;
};
#endif

#endif
