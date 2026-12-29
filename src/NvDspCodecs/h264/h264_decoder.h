#ifndef H264_DECODER_H
#define H264_DECODER_H

#include "h264_bitstream.h"
#include "h264_pps.h"
#include "h264_sps.h"

#define DMA_CHANNELS 29
#define MAX_PENDING 16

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

struct SliceHeader;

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
    unsigned short luma_rows;
    unsigned short chroma_rows;
    unsigned short luma_offset;
    unsigned short chroma_offset;
    unsigned char unknown_20;
    unsigned char marking;
    unsigned char unknown_22[6];
    int poc;
    unsigned char unknown_2c[4];
    int frame_num;
    unsigned char unknown_34[16];
    int coding_types;
    unsigned char pic_struct;
} FrameState;

typedef struct {
    signed char display_from_pool;
    signed char frame_ready;
    unsigned char unknown_56e[2];
    FrameState *ready_frame;
    FrameState output_frame;
    unsigned char ready_buf_id;
} DisplayState;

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
    int unknown_0[2];
    unsigned short stride;
    unsigned char *planes[3];
} OutputPlanes;

typedef struct {
    int buf_id;
    int poc;
    int frame_num;
#ifdef H264_MAIN
    int unknown_c;
#endif
} PocBufferId;

typedef struct {
    unsigned *data;
    int length;
} NalBuffer;

typedef struct {
    int pic_order_cnt_lsb;
    int pic_order_cnt_msb;
    int delta_pic_order_cnt_bottom;
    int delta_pic_order_cnt[2];
    int frame_num_offset;
    unsigned char has_mmco5;
    unsigned char bottom_field;
    unsigned char unknown_1a[2];
    int top_field_order_cnt;
    unsigned char unknown_20[4];
} PicOrder;

struct DpbManager;

struct RefPicMarking;

#ifdef H264_MAIN
#include "../h264mp/h264mp_decoder.h"
#else
struct H264Decoder {
    unsigned char unknown_0[4];
    Bitstream *bits;
    SequenceParameterSet *active_sps;
    unsigned char unknown_c[4];
    struct SliceHeader *slice;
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
    unsigned char unknown_fc[188];
    PicOrder previous_order;
    PicOrder order;
    int display_order;
    int poc_offset;
    int max_poc;
    unsigned char unknown_20c[20];
    struct BufferPool *buffers;
    FrameState *frame;
    unsigned char unknown_228[79];
    unsigned char buf_id;
    unsigned char unknown_278[36];
    struct DpbManager *dpb;
    struct RefPicMarking *marking;
    unsigned char unknown_2a4[188];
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
    unsigned char unknown_3f0[4];
    signed char output_delay;
    unsigned char unknown_3f5[3];
    PocBufferId *poc_buf_id_map;
    signed char num_pending;
    unsigned char unknown_3fd[30];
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
    unsigned char unknown_4a4[16];
    int max_output_delay;
    int unknown_4b8;
    int requested_format;
    unsigned char unknown_4c0[12];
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
    DisplayState display;
    int output_format;
    int frame_rate;
    unsigned char unknown_5cc[8];
    int *stop_flag;
    unsigned char unknown_5d8[12];
};
#endif

#endif
