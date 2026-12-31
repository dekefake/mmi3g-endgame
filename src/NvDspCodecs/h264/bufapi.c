#include "h264_buffer_manager.h"

int H264(bufapi_num_alloc)(void)
{
    return 2;
}

int H264(bufapi_init)(BufferPool *pool, MemoryRecord *memory, BufferPool *parent, const BufferPoolParams *params)
{
    int i;
    BufferManager *manager;
    void *base = memory[1].base;

    if (params == NULL)
        params = &H264(bufapi_params);
    params->params->setup->manager = base;
    manager = base;
    for (i = 0; i < params->params->setup->count; i++)
        manager->buffers[i] = params->params->setup->buffers[i];
    manager->copy_buffer = params->params->setup->copy_buffer;
    H264(buffer_init)(manager, params->params->setup->count);
    return 0;
}

void H264(bufapi_moved)(void)
{
}

int H264(bufapi_free)(BufferPool *pool, MemoryRecord *memory)
{
    memory[0].base = pool;
    memory[1].base = pool->state->params->setup->manager;
    return 2;
}

void H264(bufapi_version)(char *text)
{
    char *source;
    char *target = text;
    char version[100] = "BufAPI(H264) $Revision: 1.1.1.1 $";
    char c;

    source = version;
    c = *source++;
    if (c) {
        do {
            *target++ = c;
            c = *source++;
        } while (c);
    }
    *target = c;
}

void H264(bufapi_deactivate)(void)
{
}

int H264(bufapi_control)(void *handle, unsigned command, void *status_handle)
{
    BufferPool *pool = (BufferPool *)handle;
    BufferStatus *status = (BufferStatus *)status_handle;
    int result;
    int i, count;
    void *buffer;
    void *manager_handle = pool->state->params->setup->manager;
    BufferManager *manager = manager_handle;

    if (command > 1) {
        switch (command) {
        case BUFFER_COUNT_QUEUED:
            count = 0;
            for (i = 0; i < manager->count; i++)
                count += manager->display_order[i] != -1;
            pool->state->params->out->queued = count;
            result = 0;
            break;
        case BUFFER_FIND_NEXT:
            buffer = H264(buffer_find_next)(manager, &pool->state->params->out->buf_id);
            pool->state->params->out->buffer = buffer;
            if (buffer)
                result = 0;
            else
                result = -1;
            break;
        case BUFFER_SET_DISPLAY_ORDER:
            if (pool->state->params->in->buf_id < manager->count) {
                manager->display_order[pool->state->params->in->buf_id] = pool->state->params->in->display_order;
                manager->next_display_order++;
                result = 0;
            } else {
                result = -1;
            }
            break;
        case BUFFER_QUEUE_DISPLAY:
            if (pool->state->params->in->buf_id < manager->count) {
                manager->display_order[pool->state->params->in->buf_id] = manager->next_display_order;
                manager->next_display_order++;
                result = 0;
            } else {
                result = -1;
            }
            break;
        case BUFFER_ACQUIRE:
            if (H264(buffer_acquire)(manager, pool->state->params->in->buf_id, pool->state->params->in->references) != -1)
                result = 0;
            else
                result = -1;
            break;
        case BUFFER_GET_STATUS:
            pool->state->params->out->state = H264(buffer_state)(manager, pool->state->params->in->buf_id);
            if (pool->state->params->out->state != 3)
                result = 0;
            else
                result = -1;
            break;
        case BUFFER_GET:
            buffer = H264(buffer_get)(manager, pool->state->params->in->buf_id);
            pool->state->params->out->buffer = buffer;
            if (buffer)
                result = 0;
            else
                result = -1;
            break;
        case BUFFER_RELEASE_REF:
            if (H264(buffer_release)(manager, pool->state->params->in->buf_id) != -1)
                result = 0;
            else
                result = -1;
            break;
        case BUFFER_RELEASE_FIELD:
            if (H264(buffer_release_field)(manager, pool->state->params->in->buf_id, pool->state->params->in->field) != -1)
                result = 0;
            else
                result = -1;
            break;
        case BUFFER_GET_DISPLAY_FIELD:
            buffer = H264(buffer_get_display_field)(manager, &pool->state->params->out->buf_id,
                                                    &pool->state->params->out->field);
            pool->state->params->out->buffer = buffer;
            if (buffer)
                result = 0;
            else
                result = -1;
            break;
        case BUFFER_ACQUIRE_FIELD:
            if (H264(buffer_acquire_field)(manager, pool->state->params->in->buf_id, pool->state->params->in->references,
                                           pool->state->params->in->displays, pool->state->params->in->field) != -1)
                result = 0;
            else
                result = -1;
            break;
        case BUFFER_GET_DISPLAY:
            buffer = H264(buffer_get_display)(manager, &pool->state->params->out->buf_id);
            pool->state->params->out->buffer = buffer;
            if (buffer)
                result = 0;
            else
                result = -1;
            break;
        case BUFFER_GET_FREE:
            buffer = H264(buffer_get_free)(manager, &pool->state->params->out->buf_id);
            pool->state->params->out->buffer = buffer;
            if (buffer)
                result = 0;
            else
                result = -1;
            break;
        default:
            result = -1;
            break;
        case BUFFER_RESET:
            H264(buffer_reset)(manager);
            result = 0;
            break;
        case BUFFER_COUNT_ACQUIRED:
            pool->state->params->out->acquired = manager->allocated;
            result = 0;
            break;
        }
    } else {
        result = 0;
    }
    status->extended_error = result;
    return result;
}

int H264(bufapi_alloc)(const BufferPoolParams *params, const void **parent, MemoryRecord *memory)
{
    memory[0].size = 8;
    memory[0].alignment = 128;
    memory[0].space = 17;
    memory[0].attributes = 1;
    memory[1].size = sizeof(BufferManager);
    memory[1].alignment = 128;
    memory[1].space = 17;
    memory[1].attributes = 1;
    return 2;
}
