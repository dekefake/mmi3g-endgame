#ifndef H264_BUFFER_H
#define H264_BUFFER_H

#include "h264_decoder.h"

enum { BUFFER_RELEASE_REF = 7, BUFFER_GET_STATUS = 9 };

typedef struct {
    int size;
    int extended_error;
} BufferStatus;

typedef struct {
    unsigned char buf_id;
} BufferInput;

typedef struct {
    unsigned char unknown_0[8];
    int state;
} BufferOutput;

typedef struct {
    unsigned char unknown_0[4];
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
    unsigned char unknown_0[32];
    unsigned char is_short_term;
#ifdef H264_MAIN
    unsigned char unknown_21[23];
    int frame_num;
    unsigned char unknown_3c[12];
    unsigned char picture_type;
    unsigned char unknown_49;
#else
    unsigned char unknown_21[15];
    int frame_num;
    unsigned char unknown_34[12];
    unsigned char picture_type;
#endif
    unsigned char long_term_frame_idx;
} PictureBuffer;

#endif
