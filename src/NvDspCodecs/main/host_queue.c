#include "cache.h"
#include "host_interrupt.h"
#include "host_queue.h"

#define FOREVER (~0U)

extern void *memset(void *address, int value, unsigned size);
extern unsigned HWI_disable(void);
extern void HWI_restore(unsigned state);
extern void *fn_8097a9a0(void *attrs);
extern int fn_8097a1cc(void *lock, unsigned timeout);
extern void fn_8097a1a0(void *lock);

void host_queue_init(HostQueue *queue, HostQueueMemory *memory)
{
    queue->messages = memory->messages;
    queue->length = HOST_QUEUE_LENGTH;
    queue->read_index = &memory->read_index;
    queue->write_index = &memory->write_index;
    queue->lock = fn_8097a9a0(0);
    *queue->read_index = 0;
    *queue->write_index = 0;
    nv_cache_wbinv((unsigned)queue->write_index, sizeof(unsigned));
    nv_cache_wbinv((unsigned)queue->read_index, sizeof(unsigned));
    memset(queue->messages, 0, queue->length * sizeof(HostMessage));
    nv_cache_wbinv((unsigned)queue->messages, queue->length * sizeof(HostMessage));
}

int host_queue_write(HostQueue *queue, HostMessage *message)
{
    unsigned index;
    unsigned state;

    state = HWI_disable();
    nv_cache_inv((unsigned)queue->write_index, sizeof(unsigned));
    nv_cache_inv((unsigned)queue->read_index, sizeof(unsigned));
    if ((*queue->write_index + 1) % HOST_QUEUE_LENGTH == *queue->read_index) {
        HWI_restore(state);
        return 1;
    }
    index = *queue->write_index;
    queue->messages[index] = *message;
    *queue->write_index = (*queue->write_index + 1) % HOST_QUEUE_LENGTH;
    nv_cache_wbinv((unsigned)&queue->messages[index], sizeof(HostMessage));
    nv_cache_wbinv((unsigned)queue->write_index, sizeof(unsigned));
    HWI_restore(state);
    host_interrupt_raise();
    return 0;
}

int host_queue_read(HostQueue *queue, HostMessage *message)
{
    unsigned index;

    nv_cache_inv((unsigned)queue->write_index, sizeof(unsigned));
    nv_cache_inv((unsigned)queue->read_index, sizeof(unsigned));
    if (*queue->write_index == *queue->read_index) {
        return 1;
    }
    fn_8097a1cc(queue->lock, FOREVER);
    index = *queue->read_index;
    nv_cache_inv((unsigned)&queue->messages[index], sizeof(HostMessage));
    *message = queue->messages[index];
    *queue->read_index = (*queue->read_index + 1) % HOST_QUEUE_LENGTH;
    fn_8097a1a0(queue->lock);
    nv_cache_wbinv((unsigned)queue->read_index, sizeof(unsigned));
    return 0;
}
