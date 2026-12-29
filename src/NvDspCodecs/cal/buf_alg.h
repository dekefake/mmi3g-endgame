#ifndef BUF_ALG_H
#define BUF_ALG_H

#include "cal.h"
#include "frame_pool.h"

enum {
    BUF_FIND_FREE = 2, BUF_NEXT_SHOWN, BUF_RELEASE, BUF_ADD_REFERENCE, BUF_STATE, BUF_QUEUE, BUF_SHOW, BUF_NEXT_QUEUED,
    BUF_RESET
};

typedef struct {
    unsigned short index;
    int unknown_4;
    unsigned char references;
} BufRequest;

typedef struct {
    unsigned short index;
    void *buffer;
    int state;
} BufResult;

typedef struct {
    FramePool *pool;
    void **buffers;
} BufStore;

typedef struct {
    BufStore *store;
    BufRequest *request;
    BufResult *result;
    unsigned short count;
} BufInfo;

typedef struct {
    int size;
    BufInfo *info;
} BufParams;

typedef struct {
    int size;
    int extendedError;
} BufStatus;

typedef struct {
    IALG_Obj ialg;
    const BufParams *params;
} BufObj;

#endif
