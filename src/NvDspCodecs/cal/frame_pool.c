#include "frame_pool.h"

int frame_pool_queue(FramePool *pool, unsigned short index, int references)
{
    if (index < pool->count && pool->queued[index] == 0) {
        pool->references[index] += references;
        pool->queued_count++;
        pool->queued[index] = 1;
        pool->last_queued = index;
        return 0;
    }
    return -1;
}

void frame_pool_reset(FramePool *pool)
{
    unsigned short i;

    pool->queued_count = 0;
    pool->last_queued = -1;
    pool->last_read = -1;
    pool->written = 0;
    pool->shown = -1;
    for (i = 0; i < pool->count; i++) {
        pool->references[i] = 0;
        pool->queued[i] = 0;
        pool->display_order[i] = -1;
    }
}

int frame_pool_release(FramePool *pool, unsigned short index)
{
    if (index < pool->count && pool->queued[index] > 0) {
        pool->references[index]--;
        if (pool->references[index] == 0) {
            pool->queued[index] = 0;
            pool->queued_count--;
        }
        return 0;
    }
    return -1;
}

void frame_pool_init(FramePool *pool, int count)
{
    unsigned short i;

    pool->count = count;
    pool->queued_count = 0;
    pool->last_queued = -1;
    pool->written = 0;
    pool->last_read = -1;
    pool->shown = -1;
    for (i = 0; i < pool->count; i++) {
        pool->references[i] = 0;
        pool->queued[i] = 0;
        pool->display_order[i] = -1;
    }
}

int frame_pool_queued_count(FramePool *pool)
{
    return pool->queued_count;
}

void *frame_pool_find_free(FramePool *pool, unsigned short *index)
{
    unsigned short n;
    unsigned short i;
    unsigned short slot;

    slot = pool->last_queued + 1;
    if (slot == pool->count)
        slot = 0;
    for (n = 0; n < pool->count; n++) {
        i = slot == pool->count ? 0 : slot > pool->count ? slot - pool->count : slot;
        if (pool->references[i] == 0 && pool->queued[i] == 0) {
            *index = i;
            pool->references[i] = 1;
            return pool->buffers[i];
        }
        slot++;
    }
    return 0;
}

void *frame_pool_next_shown(FramePool *pool, unsigned short *index)
{
    unsigned short i;
    int next;

    next = pool->shown + 1;
    for (i = 0; i < pool->count; i++) {
        if (next == pool->display_order[i]) {
            *index = i;
            pool->shown++;
            return pool->buffers[i];
        }
    }
    return 0;
}

void *frame_pool_next_queued(FramePool *pool, unsigned short *index)
{
    unsigned short i;

    if (pool->last_read + 1 == pool->count)
        i = 0;
    else
        i = pool->last_read + 1;
    if (pool->queued[i] == 1) {
        *index = i;
        pool->last_read = i;
        return pool->buffers[i];
    }
    return 0;
}

void *frame_pool_add_reference(FramePool *pool, unsigned short index)
{
    if (index < pool->count) {
        pool->references[index]++;
        return pool->buffers[index];
    }
    return 0;
}

int frame_pool_state(FramePool *pool, unsigned short index)
{
    if (index < pool->count) {
        if (pool->queued[index] == 1)
            return FRAME_QUEUED;
        if (pool->references[index] > 0)
            return FRAME_DECODING;
        return FRAME_FREE;
    }
    return FRAME_INVALID;
}
