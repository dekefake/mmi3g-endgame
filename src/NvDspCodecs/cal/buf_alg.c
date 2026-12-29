#include "buf_alg.h"

extern const BufParams buf_default_params;

int buf_num_alloc(void)
{
    return 5;
}

int buf_init(IALG_Handle handle, const IALG_MemRec *memtab, IALG_Handle parent, const void *params)
{
    const BufParams *buf_params = params;
    FramePool *pool;

    if (buf_params == 0)
        buf_params = &buf_default_params;
    pool = memtab[1].base;
    buf_params->info->store->pool = pool;
    pool->references = memtab[2].base;
    pool->queued = memtab[3].base;
    pool->display_order = memtab[4].base;
    pool->buffers = buf_params->info->store->buffers;
    frame_pool_init(pool, buf_params->info->count);
    return IALG_EOK;
}

void buf_moved(IALG_Handle handle, const IALG_MemRec *memtab, IALG_Handle parent, const void *params)
{
}

int buf_alloc(const void *params, IALG_Fxns **parent, IALG_MemRec *memtab)
{
    const BufParams *buf_params = params;
    unsigned short count = buf_params->info->count;

    memtab[0].size = sizeof(BufObj);
    memtab[0].alignment = 128;
    memtab[0].space = 17;
    memtab[0].attrs = IALG_PERSIST;
    memtab[1].size = sizeof(FramePool);
    memtab[1].alignment = 128;
    memtab[1].space = 17;
    memtab[1].attrs = IALG_PERSIST;
    memtab[2].size = count;
    memtab[2].alignment = 128;
    memtab[2].space = 17;
    memtab[2].attrs = IALG_PERSIST;
    memtab[3].size = count;
    memtab[3].alignment = 128;
    memtab[3].space = 17;
    memtab[3].attrs = IALG_PERSIST;
    memtab[4].size = count * sizeof(int);
    memtab[4].alignment = 128;
    memtab[4].space = 17;
    memtab[4].attrs = IALG_PERSIST;
    return 5;
}

int buf_free(IALG_Handle handle, IALG_MemRec *memtab)
{
    BufObj *buf = (BufObj *)handle;
    const void *params = buf->params;
    FramePool *pool = ((const BufParams *)params)->info->store->pool;

    buf_alloc(params, 0, memtab);
    memtab[0].base = buf;
    memtab[1].base = pool;
    memtab[2].base = pool->references;
    memtab[3].base = pool->queued;
    memtab[4].base = pool->display_order;
    return 5;
}

void buf_version(IALG_Handle handle, char *version, int length)
{
}

void buf_unused(void)
{
}

int buf_control(IALG_Handle handle, int command, void *status)
{
    BufObj *buf = (BufObj *)handle;
    BufStatus *buf_status = status;
    FramePool *pool = buf->params->info->store->pool;
    int result;

    switch (command) {
    case 0:
    case 1:
        result = 0;
        break;
    case BUF_FIND_FREE:
        if ((buf->params->info->result->buffer = frame_pool_find_free(pool, &buf->params->info->result->index)) != 0)
            result = 0;
        else
            result = -1;
        break;
    case BUF_NEXT_SHOWN:
        if ((buf->params->info->result->buffer = frame_pool_next_shown(pool, &buf->params->info->result->index)) != 0)
            result = 0;
        else
            result = -1;
        break;
    case BUF_RELEASE:
        if (frame_pool_release(pool, buf->params->info->request->index) != -1)
            result = 0;
        else
            result = -1;
        break;
    case BUF_ADD_REFERENCE:
        if ((buf->params->info->result->buffer = frame_pool_add_reference(pool, buf->params->info->request->index)) != 0)
            result = 0;
        else
            result = -1;
        break;
    case BUF_STATE:
        buf->params->info->result->state = frame_pool_state(pool, buf->params->info->request->index);
        if (buf->params->info->result->state != FRAME_INVALID)
            result = 0;
        else
            result = -1;
        break;
    case BUF_QUEUE:
        if (frame_pool_queue(pool, buf->params->info->request->index, buf->params->info->request->references) != -1)
            result = 0;
        else
            result = -1;
        break;
    case BUF_SHOW:
        if (buf->params->info->request->index < pool->count) {
            pool->display_order[buf->params->info->request->index] = pool->written;
            pool->written++;
            result = 0;
        } else {
            result = -1;
        }
        break;
    case BUF_NEXT_QUEUED:
        buf->params->info->result->buffer = frame_pool_next_queued(pool, &buf->params->info->result->index);
        if (buf->params->info->result->buffer != 0)
            result = 0;
        else
            result = -1;
        break;
    default:
        result = -1;
        break;
    case BUF_RESET:
        frame_pool_reset(pool);
        result = 0;
        break;
    }
    buf_status->extendedError = result;
    return result;
}
