#ifndef H264_DECODER_H
#define H264_DECODER_H

#include "h264_bitstream.h"
#include "h264_pps.h"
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

typedef struct {
    unsigned *data;
    int length;
} NalBuffer;

#ifdef H264_MAIN
#include "../h264mp/h264mp_decoder.h"
#else
struct H264Decoder {
    unsigned char unknown_0[4];
    Bitstream *bits;
    SequenceParameterSet *active_sps;
    unsigned char unknown_c[8];
    PictureParameterSet *pps;
    SequenceParameterSet *sps;
    unsigned char unknown_1c[44];
    unsigned short luma_stride;
    unsigned short luma_rows;
    unsigned short chroma_stride;
    unsigned short chroma_rows;
    unsigned short width_in_mbs;
    unsigned short height_in_mbs;
    unsigned short pic_width;
    unsigned short pic_height;
    unsigned char reference_marking_done;
    unsigned char unknown_59[11];
    unsigned char nal_unit_type;
    unsigned char unknown_65[763];
    SeiState *sei;
    unsigned char pic_struct;
    unsigned char unknown_365;
    unsigned short display_width;
    unsigned short display_height;
    unsigned short luma_crop_offset;
    unsigned short chroma_crop_offset;
    unsigned char unknown_36e[10];
    void *dma[DMA_CHANNELS];
    unsigned char unknown_3ec[12];
    PocBufferId *poc_buf_id_map;
    unsigned char unknown_3fc[31];
    unsigned char luma_pad;
    unsigned char chroma_pad;
    unsigned char unknown_41d[15];
    unsigned char access_unit_end;
    unsigned char unknown_42d[35];
    PictureState *picture;
    unsigned char unknown_454[64];
    NalBuffer *nal;
    unsigned short max_width;
    unsigned short max_height;
};
#endif

#endif
