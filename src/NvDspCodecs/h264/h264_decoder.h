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
    unsigned char errors;
    unsigned char unknown_3;
    int recovery_frame_num;
    int frame_num;
} PictureState;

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
    unsigned char unknown_20;
    unsigned char unknown_21;
    unsigned char unknown_22[6];
    int poc;
    unsigned char unknown_2c[4];
    int unknown_30;
    unsigned char unknown_34[16];
    int coding_types;
    unsigned char pic_struct;
} FrameState;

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
    unsigned char luma_pad;
    unsigned char chroma_pad;
} LineBorder;

typedef struct {
    int poc;
    int buf_id;
    int frame_num;
#ifdef H264_MAIN
    int unknown_c;
#endif
} PocBufferId;

typedef struct {
    unsigned char mb_type;
    unsigned char unknown_1;
} MacroblockType;

typedef struct {
    int poc[5];
    int unknown_14;
    unsigned char unknown_18;
    unsigned char unknown_19;
    unsigned short unknown_1a;
    unsigned char unknown_1c[8];
} PicOrder;

#ifdef H264_MAIN
#include "../h264mp/h264mp_decoder.h"
#else
struct H264Decoder {
    MacroblockType *mb_type_buffer;
    Bitstream *bits;
    SequenceParameterSet *active_sps;
    PictureParameterSet *pps;
    struct SliceHeader *slice;
    PictureParameterSet *pps_table;
    SequenceParameterSet *sps;
    MacroblockType *mb_types;
    int *saved_above_luma_counts;
    int *luma_counts;
    int *above_luma_counts;
    int *above_chroma_counts;
    const short (*level_scale)[8];
    const short *luma_scale;
    const short *chroma_scale;
    int left_luma_counts;
    int left_chroma_counts;
    unsigned short mb_x;
    unsigned short mb_y;
    unsigned short luma_stride;
    unsigned short luma_rows;
    unsigned short chroma_stride;
    unsigned short chroma_rows;
    unsigned short width_in_mbs;
    unsigned short height_in_mbs;
    unsigned short pic_width;
    unsigned short pic_height;
    unsigned char reference_marking_done;
    unsigned char neighbours;
    unsigned char unknown_5a;
    unsigned char qp;
    unsigned char qp_div_6;
    unsigned char chroma_qp_div_6;
    unsigned char qp_mod_6;
    unsigned char chroma_qp_mod_6;
    unsigned char mbs_per_batch;
    unsigned char unknown_61[3];
    unsigned char nal_unit_type;
    unsigned char unknown_65[7];
    int mb_skip_run;
    signed char previous_mb_skipped;
    unsigned char unknown_71[3];
    unsigned short *slice_map;
    unsigned char unknown_78[4];
    short coefficient_count;
    unsigned char unknown_7e[6];
    int coefficient_position;
    unsigned char unknown_88[12];
    short *coefficients;
    unsigned char unknown_98[4];
    int unknown_9c;
    unsigned char unknown_a0[24];
    const struct CodecTables *tables;
    int chroma_counts[2];
    int saved_left_luma_counts[2];
    int saved_left_chroma_counts[2];
    unsigned char unknown_d4[16];
    int batch_index;
    unsigned char unknown_e8[16];
    void (*start_dma)(void *handle);
    unsigned char unknown_fc[180];
    unsigned char slice_type;
    unsigned char slice_type_seen;
    unsigned char slice_done;
    unsigned char unknown_1b3;
    int marking_bits;
    PicOrder previous_order;
    PicOrder order;
    unsigned char unknown_200[4];
    int poc_offset;
    unsigned char unknown_208[4];
    struct DeblockInfo *deblock_infos;
    unsigned char unknown_210[12];
    int *frame_luma_counts;
    struct BufferPool *buffers;
    FrameState *frame;
    unsigned char unknown_228[76];
    unsigned short slice_number;
    unsigned char unknown_276;
    unsigned char buf_id;
    unsigned char unknown_278[8];
    struct PictureBuffer **ref_lists[2];
    int *reference_ids;
    unsigned char unknown_28c[16];
    struct DpbManager *dpb;
    struct RefPicMarking *marking;
    struct MacroblockInfo *mb_infos;
    unsigned char unknown_2a8[40];
    unsigned char *dst_y;
    unsigned char *dst_cb;
    unsigned char *dst_cr;
    unsigned char unknown_2dc[20];
    struct BlockMotion *batch_motion;
    void *intra_modes[2];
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
    unsigned char unknown_365;
    unsigned short display_width;
    unsigned short display_height;
    unsigned short luma_crop_offset;
    unsigned short chroma_crop_offset;
    unsigned short previous_ref_frame_num;
    unsigned char unknown_370[4];
    void *motion_dma;
    void *dma[DMA_CHANNELS];
    int *error_env;
    unsigned char unknown_3f0[8];
    PocBufferId *poc_buf_id_map;
    unsigned char unknown_3fc[4];
    SideBorder side_border;
    LineBorder line_border;
    unsigned char picture_started;
    unsigned char unknown_421[31];
    unsigned char *decoded_mbs;
    unsigned short mb_count;
    unsigned char unknown_446[10];
    PictureState *picture;
    unsigned char one_reference;
    unsigned char unknown_455[19];
    MacroblockType *row_mb_types;
    unsigned char unknown_46c[8];
    unsigned char left_mb_type;
    unsigned char unknown_475;
    short first_mb_x;
    short first_mb_y;
    unsigned short batch_luma_stride;
    unsigned short batch_chroma_stride;
    unsigned char unknown_47e[14];
    int (*next_mb)(H264Decoder *decoder, unsigned short mb_addr, struct MacroblockInfo *mb, int first);
    const unsigned char *slice_group_map;
    unsigned char unknown_494[4];
    unsigned short max_width;
    unsigned short max_height;
    unsigned char unknown_49c[4];
    int unknown_4a0;
    unsigned char unknown_4a4[184];
    int frame_type;
    unsigned char unknown_560[124];
    unsigned char num_ref_idx_active;
    unsigned char unknown_5dd[3];
    struct BlockMotion *motion;
};
#endif

#endif
