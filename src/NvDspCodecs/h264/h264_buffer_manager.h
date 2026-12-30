#ifndef H264_BUFFER_MANAGER_H
#define H264_BUFFER_MANAGER_H

#include "h264_buffer.h"

#define MAX_BUFFERS 32
#ifdef H264_MAIN
#define MAX_POOL_BUFFERS 30
#else
#define MAX_POOL_BUFFERS 32
#endif

typedef struct {
    int size;
    int alignment;
    int space;
    int attributes;
    void *base;
} MemoryRecord;

typedef struct BufferManager {
    int next_display_order;
    int last_display_order;
    signed char next;
    signed char last;
    unsigned char count;
    signed char allocated;
    int display_order[MAX_BUFFERS];
    void *buffers[MAX_BUFFERS];
    signed char references[MAX_BUFFERS];
    signed char in_use[MAX_BUFFERS];
    signed char field;
    signed char field_references[MAX_BUFFERS][2];
    signed char field_displays[MAX_BUFFERS][2];
    int displayed[2];
    signed char field_in_use[MAX_BUFFERS][2];
    unsigned char unknown_218[12];
    int (*release)(struct BufferManager *manager, unsigned char index);
    unsigned char unknown_228[12];
    void (*copy_buffer)(void *buffer);
} BufferManager;

typedef struct BufferSetup {
    BufferManager *manager;
    unsigned char count;
    void *buffers[MAX_POOL_BUFFERS];
    void (*copy_buffer)(void *buffer);
} BufferSetup;

typedef struct {
    int size;
    BufferParams *params;
} BufferPoolParams;

extern const BufferPoolParams H264(bufapi_params);
extern const char H264(buffer_count_error)[];

int H264(buffer_acquire)(BufferManager *manager, unsigned char index, unsigned char references);
int H264(buffer_acquire_field)(BufferManager *manager, unsigned char index, unsigned char references, unsigned char displays,
                               unsigned char field);
int H264(buffer_release)(BufferManager *manager, unsigned char index);
signed char H264(buffer_release_field)(BufferManager *manager, unsigned char index, unsigned char field);
void H264(buffer_init)(BufferManager *manager, unsigned char count);
void H264(buffer_reset)(BufferManager *manager);
int H264(buffer_count_acquired)(BufferManager *manager);
void *H264(buffer_get_free)(BufferManager *manager, unsigned char *index);
void *H264(buffer_get_display)(BufferManager *manager, unsigned char *index);
void *H264(buffer_find_next)(BufferManager *manager, unsigned char *index);
void *H264(buffer_get)(BufferManager *manager, unsigned char index);
int H264(buffer_state)(BufferManager *manager, unsigned char index);
void *H264(buffer_get_display_field)(BufferManager *manager, unsigned char *index, unsigned char *field);
int printf(const char *format, ...);

#endif
