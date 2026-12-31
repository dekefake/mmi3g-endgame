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
    unsigned char errors;
    unsigned char unknown_3;
    unsigned recovery_frame_num;
    unsigned frame_num;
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
    unsigned char unknown_22[2];
    struct BlockMotion *motion;
    int poc;
    int pic_num;
    int frame_num;
    int top_field_order_cnt;
    int bottom_field_order_cnt;
    int pic_order_cnt;
    unsigned char picture_type;
    unsigned char unknown_41[3];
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
    void (*start_dma)(void *handle);
    unsigned unknown_10[11];
} MemoryParams;

typedef struct {
    int unknown_0[3];
} Setup5;

typedef struct {
    int unknown_0;
    int picture_decoded;
} PictureStatus;

typedef struct {
    int unknown_0[2];
} Setup7;

typedef struct {
    int unknown_0;
    unsigned (*extract)(unsigned *target, int *written, const unsigned char *data, unsigned size, int zeros, int unknown,
                        unsigned char position, unsigned word, const unsigned char **next);
} NalSetup;

typedef struct {
    int unknown_0[2];
    unsigned short stride;
    unsigned char *planes[3];
} OutputPlanes;

typedef struct {
    int unknown_0[2];
    unsigned short stride;
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
} OutputTarget;

typedef struct {
    unsigned char unknown_0[16];
    int max_output_delay;
    int unknown_14;
    int requested_format;
    unsigned char unknown_1c[12];
    MemoryParams memory;
    Setup5 setup5;
    Setup7 setup7;
    NalSetup nal_setup;
    OutputTarget output;
} DecoderSettings;

typedef struct {
    unsigned short width;
    unsigned short height;
} PictureSize;

typedef struct {
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
    PictureSize size;
} DisplayPicture;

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
    int buf_id;
    int poc;
    int frame_num;
#ifdef H264_MAIN
    int unknown_c;
#endif
} PocBufferId;

typedef struct {
    unsigned *data;
    unsigned length;
    int unknown_8[2];
    int last;
} NalBuffer;

typedef struct {
    unsigned length;
    unsigned zeros;
    int *running;
} PartialNal;

typedef struct {
    unsigned short width_in_mbs;
    unsigned short height_in_mbs;
    unsigned char frame_mbs_only_flag;
    unsigned char profile_idc;
    unsigned char level_idc;
    unsigned char direct_8x8_inference_flag;
    unsigned char access_unit_end;
    unsigned char one_reference;
    unsigned char unknown_a[2];
    PictureParameterSet *pps;
} SequenceFormat;

typedef struct {
    int pic_order_cnt_lsb;
    int pic_order_cnt_msb;
    int delta_pic_order_cnt_bottom;
    int delta_pic_order_cnt[2];
    int frame_num_offset;
    unsigned char has_mmco5;
    unsigned char bottom_field;
    unsigned short unknown_1a;
    int top_field_order_cnt;
    int bottom_field_order_cnt;
} PicOrder;

typedef struct {
    unsigned char mb_type;
    unsigned char unknown_1;
} MacroblockType;

typedef struct {
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
    int luma_step[2];
    int chroma_step[2];
    unsigned short luma_stride;
    unsigned short chroma_stride;
} PictureDma;

struct DpbManager;
struct RefPicMarking;
struct MacroblockInfo;
struct BlockMotion;
struct DeblockInfo;
struct CodecTables;
struct ConcealBuffers;
struct PictureBuffer;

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
    unsigned char unknown_61[2];
    signed char previous_qp_delta;
    unsigned char nal_unit_type;
    signed char sub_mb_count;
    unsigned char unknown_66[2];
    struct BlockMotion *current_motion;
    int mb_skip_run;
    signed char previous_mb_skipped;
    unsigned char unknown_71[3];
    unsigned short *slice_map;
    unsigned char *unknown_78;
    short coefficient_count;
    unsigned char unknown_7e[2];
    unsigned char *coefficient_bytes;
    unsigned coefficient_position;
    unsigned char *row_y;
    unsigned char *row_cb;
    unsigned char *row_cr;
    short *coefficients;
    int unknown_98;
    int unknown_9c;
    const void *cavlc_tables[6];
    const struct CodecTables *tables;
    int chroma_counts[2];
    int saved_left_luma_counts[2];
    int saved_left_chroma_counts[2];
    unsigned char unknown_d4[16];
    int batch_index;
    struct BlockMotion *mb_motion;
    struct BlockMotion *above_mb_motion;
    struct BlockMotion *next_above_motion;
    const unsigned char **display_counts;
    void (*start_dma)(void *handle);
    unsigned char unknown_fc[12];
    PictureDma picture_dma;
    unsigned char unknown_128[136];
    unsigned char slice_type;
    unsigned char slice_type_seen;
    unsigned char slice_done;
    unsigned char unknown_1b3;
    int marking_bits;
    PicOrder previous_order;
    PicOrder order;
    int display_order;
    int poc_offset;
    int max_poc;
    struct DeblockInfo *deblock_infos;
    unsigned char unknown_210[4];
    void *unknown_214;
    void *unknown_218;
    int *frame_luma_counts;
    struct BufferPool *buffers;
    FrameState *frame;
    FrameState current;
    unsigned short slice_number;
    unsigned char unknown_276;
    unsigned char buf_id;
    unsigned char unknown_278[2];
    unsigned char num_buffers;
    unsigned char unknown_27b;
    void *unknown_27c;
    struct PictureBuffer **ref_lists[2];
    int *reference_ids;
    unsigned char unknown_28c[16];
    struct DpbManager *dpb;
    struct RefPicMarking *marking;
    struct MacroblockInfo *mb_infos;
    unsigned char *unknown_2a8;
    unsigned char *unknown_2ac;
    unsigned char *unknown_2b0;
    unsigned char *batch_planes[3][2];
    unsigned char batch_toggle;
    unsigned char unknown_2cd;
    unsigned char unknown_2ce[2];
    unsigned char *dst_y;
    unsigned char *dst_cb;
    unsigned char *dst_cr;
    int unknown_2dc;
    int unknown_2e0;
    int unknown_2e4;
    unsigned char unknown_2e8[8];
    struct BlockMotion *batch_motion;
    void *intra_modes[2];
    unsigned *top_y[2];
    unsigned *top_cb[2];
    unsigned *top_cr[2];
    unsigned char *output_lines[9];
    void *row_motion[2];
    void *row_ref[2];
    struct DeblockInfo *row_deblock_infos;
    void *unknown_34c;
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
    void *memory_records;
    void *motion_dma;
    void *dma[DMA_CHANNELS];
    int *error_env;
    unsigned char unknown_3f0[4];
    signed char output_delay;
    unsigned char unknown_3f5[3];
    int (*poc_buf_id_map)[3];
    signed char num_pending;
    unsigned char unknown_3fd[3];
    SideBorder side_border;
    LineBorder line_border;
    unsigned char picture_started;
    unsigned char unknown_421[3];
    SequenceFormat format;
    unsigned char **pcm_samples;
    unsigned char pcm_index;
    unsigned char unknown_439[3];
    unsigned char *unknown_43c;
    unsigned char *decoded_mbs;
    unsigned short mb_count;
    unsigned char unknown_446[2];
    struct BlockMotion *above_motion;
    unsigned unknown_44c;
    PictureState *picture;
    unsigned char one_reference;
    unsigned char batch_columns;
    unsigned char unknown_456[2];
    struct BlockMotion *last_motion_row;
    struct BlockMotion *last_above_motion;
    unsigned short motion_mb_y;
    unsigned char unknown_462[2];
    void *unknown_464;
    MacroblockType *row_mb_types;
    unsigned char unknown_46c[8];
    unsigned char left_mb_type;
    unsigned char unknown_475;
    short first_mb_x;
    short first_mb_y;
    unsigned short batch_luma_stride;
    unsigned short batch_chroma_stride;
    unsigned short saved_luma_stride;
    unsigned short saved_chroma_stride;
    unsigned short unknown_482;
    void (*unknown_484)(void);
    void (*copy_block)(const unsigned char *source, unsigned char *target, int width, int height, int source_stride,
                       int target_stride);
    int (*next_mb)(H264Decoder *decoder, unsigned short mb_addr, struct MacroblockInfo *mb, int first);
    const unsigned char *slice_group_map;
    NalBuffer *nal;
    unsigned short max_width;
    unsigned short max_height;
    PictureStatus status;
    DecoderSettings settings;
    unsigned char unknown_53c[10];
    unsigned char mid_frame;
    unsigned char unknown_547[21];
    unsigned frame_type;
    void *unknown_560;
    unsigned unknown_564;
    struct ConcealBuffers *conceal;
    DisplayState display;
    int output_format;
    int frame_rate;
    PartialNal partial_nal;
    unsigned char find_start;
    unsigned char unknown_5d9[3];
    unsigned char num_ref_idx_active;
    unsigned char unknown_5dd[3];
    struct BlockMotion *motion;
};
#endif

#endif
