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

struct SliceState;

struct BufferPool;

typedef struct {
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
    unsigned short width;
    unsigned short height;
    int display_order;
    unsigned short luma_stride;
    unsigned short chroma_stride;
    int unknown_18;
    unsigned short luma_offset;
    unsigned short chroma_offset;
    unsigned char unknown_20[36];
    int coding_types;
    unsigned char pic_struct;
} FrameState;

typedef struct {
    unsigned unknown_0[3];
    void *frame_memory;
    unsigned unknown_10[11];
} MemoryParams;

typedef struct {
    int unknown_0[3];
} Setup5;

typedef struct {
    int unknown_0[2];
} Setup7;

typedef struct {
    int unknown_0[3];
    unsigned char *planes[3];
} OutputPlanes;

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
    unsigned char unknown_c[4];
    struct SliceState *slice;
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
    unsigned char unknown_65[147];
    void *frame_memory;
    unsigned char unknown_fc[292];
    struct BufferPool *buffers;
    FrameState *frame;
    unsigned char unknown_228[312];
    SeiState *sei;
    unsigned char pic_struct;
    unsigned char unknown_365;
    unsigned short display_width;
    unsigned short display_height;
    unsigned short luma_crop_offset;
    unsigned short chroma_crop_offset;
    unsigned char unknown_36e[2];
    void *memory_records;
    unsigned char unknown_374[4];
    void *dma[DMA_CHANNELS];
    int *error_env;
    unsigned char unknown_3f0[8];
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
    Setup7 version_info;
    unsigned char unknown_4a4[40];
    MemoryParams memory;
    Setup5 setup5;
    Setup7 setup7;
    Setup7 setup9;
    OutputPlanes output;
    unsigned char unknown_53c[10];
    unsigned char mid_frame;
    unsigned char unknown_547[21];
    int frame_type;
    unsigned char unknown_560[12];
    unsigned char display_from_pool;
    unsigned char frame_ready;
    unsigned char unknown_56e[2];
    FrameState *ready_frame;
    unsigned char unknown_574[76];
    unsigned char ready_buf_id;
    unsigned char unknown_5c1[3];
    int output_format;
    int frame_rate;
    unsigned char unknown_5cc[8];
    int *stop_flag;
    unsigned char unknown_5d8[12];
};
#endif

#endif
