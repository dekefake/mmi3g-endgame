#ifndef H264_CODEC_H
#define H264_CODEC_H

#include "h264_buffer.h"
#include "h264_dma.h"
#include "h264_slice.h"

enum { FORMAT_PLANAR = 19, FORMAT_COPY = 20, FORMAT_COPY_INTERLEAVED = 22 };

enum { STATUS_NO_FRAME = 4096, STATUS_NO_DECODER = 12288, STATUS_UNSUPPORTED = 8192 };

#define NO_BUFFER 254

typedef struct {
    unsigned char valid;
    void *load;
    void *run;
    char *size;
} SectionRecord;

typedef struct {
    int bytes_consumed;
    int nal_units;
    int unknown_8[2];
    int frame_type;
} DecodeResult;

typedef struct {
    int unknown_0;
    int display_order;
    unsigned char unknown_8;
    unsigned char external;
    int format;
    int unknown_10;
    int unknown_14;
    unsigned short height;
    unsigned short width;
    unsigned char *planes[3];
    unsigned short luma_stride;
    unsigned short chroma_stride;
    int bottom_field;
    int field;
    int frames_left;
} DisplayFrame;

typedef struct {
    int height;
    int width;
    int frame_rate;
    int unknown_c;
    int unknown_10;
} DecoderStatus;

typedef struct {
    int unknown_0;
    void *data;
    int value;
} ControlArgs;

typedef struct {
    void *fxns;
    ControlArgs *args;
    H264Decoder *decoder;
} CodecHandle;

int setjmp(int *env);
void *memcpy(void *target, const void *source, unsigned size);
int fn_808f64e8(unsigned *data, int start, int length, DecodeResult *result);
int h264bp_nal_unit_length(unsigned *data, int start, int length, DecodeResult *result);
void fn_80927014(H264Decoder *decoder, DecodeResult *result);
int h264bp_decode_nal(H264Decoder *decoder);
void H264(reset_output)(H264Decoder *decoder);
void H264(prepare_output)(H264Decoder *decoder);
int H264(count_ready)(H264Decoder *decoder);
void H264(flush_output)(H264Decoder *decoder);
#ifdef H264_MAIN
void H264(add_pending)(H264Decoder *decoder, unsigned char buf_id, int poc, int frame_num, int unknown_c);
#else
void H264(add_pending)(H264Decoder *decoder, unsigned char buf_id, int poc, int frame_num);
#endif
void H264(output_next)(H264Decoder *decoder);
void H264(release_gap_entries)(H264Decoder *decoder);
#ifdef H264_MAIN
extern char h264mp_mb_load[], h264mp_mb_run[], h264mp_mb_size[];
extern char h264mp_filter_load[], h264mp_filter_run[], h264mp_filter_size[];
extern char h264mp_bits_load[], h264mp_bits_run[], h264mp_bits_size[];
#else
extern char h264bp_cavlc_load[], h264bp_cavlc_run[], h264bp_cavlc_size[];
extern char h264bp_mb_load[], h264bp_mb_run[], h264bp_mb_size[];
#endif

#endif
