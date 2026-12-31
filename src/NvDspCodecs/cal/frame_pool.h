#ifndef FRAME_POOL_H
#define FRAME_POOL_H

enum { FRAME_DECODING, FRAME_QUEUED, FRAME_FREE, FRAME_INVALID };

typedef struct {
    int written;
    int shown;
    short last_read;
    short last_queued;
    unsigned short count;
    short queued_count;
    int *display_order;
    void **buffers;
    char *references;
    char *queued;
} FramePool;

extern int frame_pool_queue(FramePool *pool, unsigned short index, int references);
extern void frame_pool_reset(FramePool *pool);
extern int frame_pool_release(FramePool *pool, unsigned short index);
extern void frame_pool_init(FramePool *pool, int count);
extern int frame_pool_queued_count(FramePool *pool);
extern void *frame_pool_find_free(FramePool *pool, unsigned short *index);
extern void *frame_pool_next_shown(FramePool *pool, unsigned short *index);
extern void *frame_pool_next_queued(FramePool *pool, unsigned short *index);
extern void *frame_pool_add_reference(FramePool *pool, unsigned short index);
extern int frame_pool_state(FramePool *pool, unsigned short index);

#endif
