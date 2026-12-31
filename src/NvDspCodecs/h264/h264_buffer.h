#ifndef H264_BUFFER_H
#define H264_BUFFER_H

#include "h264_decoder.h"

enum {
    BUFFER_GET_FREE = 2,
    BUFFER_GET_DISPLAY = 3,
    BUFFER_ACQUIRE_FIELD = 4,
    BUFFER_GET_DISPLAY_FIELD = 5,
    BUFFER_RELEASE_FIELD = 6,
    BUFFER_RELEASE_REF = 7,
    BUFFER_GET = 8,
    BUFFER_GET_STATUS = 9,
    BUFFER_ACQUIRE = 10,
    BUFFER_QUEUE_DISPLAY = 11,
    BUFFER_SET_DISPLAY_ORDER = 12,
    BUFFER_FIND_NEXT = 13,
    BUFFER_COUNT_ACQUIRED = 14,
    BUFFER_COUNT_QUEUED = 15,
    BUFFER_RESET = 16
};

typedef struct {
    int size;
    int extended_error;
} BufferStatus;

struct BufferSetup;

typedef struct {
    unsigned char buf_id;
    unsigned char references;
    unsigned char displays;
    unsigned char unknown_3[5];
    int display_order;
    unsigned char field;
} BufferInput;

typedef struct {
    unsigned char buf_id;
    void *buffer;
    int state;
    unsigned char acquired;
    unsigned char queued;
    unsigned char field;
} BufferOutput;

typedef struct {
    struct BufferSetup *setup;
    BufferInput *in;
    BufferOutput *out;
} BufferParams;

typedef struct {
    unsigned char unknown_0[4];
    BufferParams *params;
} BufferState;

typedef struct BufferPool {
    struct {
        unsigned char unknown_0[12];
        int (*control)(struct BufferPool *pool, int command, BufferStatus *status);
    } *fxns;
    BufferState *state;
} BufferPool;

typedef struct {
    unsigned char *reference;
    unsigned char alignment;
    unsigned char fraction;
    unsigned char width;
    unsigned char height;
    unsigned char stride;
    unsigned char fetch_width;
    unsigned char fetch_height;
    unsigned char block;
} PredictionInfo;

typedef struct PictureBuffer {
    unsigned char *luma;
    unsigned char *cb;
    unsigned char *cr;
#ifdef H264_MAIN
    unsigned char unknown_c[8];
    unsigned short luma_stride;
    unsigned short chroma_stride;
    unsigned char unknown_18[8];
    unsigned char is_short_term;
    unsigned char unknown_21;
    unsigned char buf_id;
    unsigned char unknown_23[5];
    unsigned char *unknown_28;
    struct MotionRecord *motion;
    int poc;
    int pic_num;
    int frame_num;
    int top_field_order_cnt;
    int bottom_field_order_cnt;
    int avg_poc;
    unsigned char picture_type;
    unsigned char unknown_49;
#else
    unsigned char unknown_c[20];
    unsigned char is_short_term;
    unsigned char marking;
    unsigned char buf_id;
    unsigned char unknown_23;
    struct BlockMotion *motion;
    unsigned char unknown_28[4];
    int pic_num;
    int frame_num;
    unsigned char unknown_34[12];
    unsigned char picture_type;
#endif
    unsigned char long_term_frame_idx;
    unsigned char long_term_pic_num;
#ifdef H264_MAIN
    unsigned char unknown_4c[8];
#else
    unsigned char unknown_43[9];
#endif
} PictureBuffer;

#endif
