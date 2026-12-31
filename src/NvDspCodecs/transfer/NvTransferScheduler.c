#line 1 "NvTransferScheduler.c"
#include <assert.h>
#include <string.h>
#include "NvTransferScheduler.h"

#define SCHEDULER_TIMEOUT 5000
#define TRANSFER_TIMEOUT 100
#define MIN_BURST_SIZE 64
#define TICKS_PER_SECOND 1000
#define DEBUG_MAGIC_0 0x53434844
#define DEBUG_MAGIC_1 0x4c524454
#ifdef IMPROVED
#define SCHEDULER_RUN pcipic_scheduler_run
#else
#define SCHEDULER_RUN transfer_scheduler_run
#endif

extern void pci_transfer_hook_interrupts(NVTS *pNvTS);
extern void debug_status_flush(void);

#line 46
int transfer_scheduler_init(NVTS *pNvTS, int number_of_channels, int period, U32 *remote_reads, U32 *remote_writes, U32 segment)
{
    assert(pNvTS != 0);
    assert(number_of_channels == 32);
    pci_transfer_hook_interrupts(pNvTS);
    memset(pNvTS, 0, sizeof(*pNvTS));
    pNvTS->number_of_channels = number_of_channels;
    pNvTS->segment = segment;
    ts_semaphore_init(&pNvTS->sem);
    ts_semaphore_post(&pNvTS->sem);
    pNvTS->period = period;
    pNvTS->remote_reads = remote_reads;
    pNvTS->remote_writes = remote_writes;
    return TS_OK;
}

#line 79
int transfer_scheduler_channel_at(NVTS *pNvTS, int index, NVTS_CHANNEL **pSCH)
{
    assert(pNvTS != 0);
    if (index < pNvTS->number_of_channels) {
        *pSCH = &pNvTS->channels[index];
        return TS_OK;
    } else {
        *pSCH = 0;
        return TS_ERROR;
    }
}

int transfer_scheduler_channel_create(NVTS *pNvTS, NVTS_BUFFER_TYPE type, U32 priority, int local_size, int remote_size,
                                      U32 remote_base, volatile U32 **pRead, volatile U32 **pWrite, NVTS_CALLBACK callback,
                                      void *callback_context, U32 low_level, U32 high_level, U32 max_delay, U32 burst_size,
#line 111
                                      NVTS_CHANNEL **pSCH, U32 id, U32 unknown_200)
{
    int i;
    int channel;
    int limit;
    U32 state;
    U32 buffer = 0;
    int size = remote_size;
    int other_size = local_size;

    assert(pNvTS != 0);
    assert(pSCH != 0);
    if (ts_semaphore_pend(&pNvTS->sem, 1000))
        return TS_ERROR;
    for (i = 0; i < pNvTS->number_of_channels; i++) {
        if (!pNvTS->channels[i].used)
            break;
    }
    channel = i;
    switch (type) {
    case NVTS_CBT_PUSH_BUFFER:
    case NVTS_CBT_CACHE_BUFFER:
        if (type == NVTS_CBT_PUSH_BUFFER) {
            size = local_size;
            other_size = remote_size;
        }
        buffer = (U32)ts_mem_alloc(pNvTS->segment, size, 128);
        if (buffer == 0) {
            ts_semaphore_post(&pNvTS->sem);
            return TS_NO_MEMORY;
        }
        break;
    default:
        return TS_BAD_TYPE;
    }
    switch (type) {
    case NVTS_CBT_PUSH_BUFFER:
        pNvTS->channels[channel].consumer.remote.base = remote_base;
        pNvTS->channels[channel].consumer.remote.read = &pNvTS->remote_reads[channel];
        *pNvTS->channels[channel].consumer.remote.read = 0;
        *pRead = pNvTS->channels[channel].consumer.remote.read;
        pNvTS->channels[channel].consumer.remote.write = &pNvTS->remote_writes[channel];
        *pNvTS->channels[channel].consumer.remote.write = 0;
        *pWrite = pNvTS->channels[channel].consumer.remote.write;
        pNvTS->channels[channel].consumer.remote.size = other_size;
        pNvTS->channels[channel].consumer.remote.is_remote = 1;
        pNvTS->channels[channel].consumer_copy.base = remote_base;
        pNvTS->channels[channel].consumer_copy.read = 0;
        pNvTS->channels[channel].consumer_copy.write = 0;
        pNvTS->channels[channel].consumer_copy.size = other_size;
        pNvTS->channels[channel].consumer_copy.is_remote = 1;
        pNvTS->channels[channel].producer.local.base = buffer;
        pNvTS->channels[channel].producer.local.read = 0;
        pNvTS->channels[channel].producer.local.write = 0;
        pNvTS->channels[channel].producer.local.size = size;
        pNvTS->channels[channel].producer.local.is_remote = 0;
        break;
    case NVTS_CBT_CACHE_BUFFER:
        pNvTS->channels[channel].producer.remote.base = remote_base;
        pNvTS->channels[channel].producer.remote.read = &pNvTS->remote_writes[channel];
        *pNvTS->channels[channel].producer.remote.read = 0;
        *pRead = pNvTS->channels[channel].producer.remote.read;
        pNvTS->channels[channel].producer.remote.write = &pNvTS->remote_reads[channel];
        *pNvTS->channels[channel].producer.remote.write = 0;
        *pWrite = pNvTS->channels[channel].producer.remote.write;
        pNvTS->channels[channel].producer.remote.size = other_size;
        pNvTS->channels[channel].producer.remote.is_remote = 1;
        pNvTS->channels[channel].producer_copy.base = remote_base;
        pNvTS->channels[channel].producer_copy.read = 0;
        pNvTS->channels[channel].producer_copy.write = 0;
        pNvTS->channels[channel].producer_copy.size = other_size;
        pNvTS->channels[channel].producer_copy.is_remote = 1;
        pNvTS->channels[channel].consumer.local.base = buffer;
        pNvTS->channels[channel].consumer.local.read = 0;
        pNvTS->channels[channel].consumer.local.write = 0;
        pNvTS->channels[channel].consumer.local.size = size;
        pNvTS->channels[channel].consumer.local.is_remote = 0;
        break;
    }
    pNvTS->channels[channel].local_size = size;
    pNvTS->channels[channel].NvTsBuffType = type;
    pNvTS->channels[channel].transfer_length = 0;
    pNvTS->channels[channel].waiting = 0;
    if (max_delay == 0)
        max_delay = 1;
    pNvTS->channels[channel].max_delay = max_delay * 4 / 5;
    if (max_delay > TICKS_PER_SECOND)
        pNvTS->channels[channel].burst_size = burst_size;
    else
        pNvTS->channels[channel].burst_size = burst_size / (TICKS_PER_SECOND / max_delay);
    if (pNvTS->channels[channel].burst_size < MIN_BURST_SIZE)
        pNvTS->channels[channel].burst_size = MIN_BURST_SIZE;
    pNvTS->channels[channel].transfer_start = 0;
    pNvTS->channels[channel].pNvTS = pNvTS;
    pNvTS->channels[channel].callback = callback;
    pNvTS->channels[channel].callback_context = callback_context;
    pNvTS->channels[channel].low_level = low_level;
    pNvTS->channels[channel].high_level = high_level;
    pNvTS->channels[channel].low_level_count = 0;
    pNvTS->channels[channel].high_level_count = 0;
    if (low_level < high_level && high_level < size)
        pNvTS->channels[channel].levels_enabled = 1;
    else
        pNvTS->channels[channel].levels_enabled = 0;
    pNvTS->channels[channel].priority = priority;
    pNvTS->channels[channel].notify = 0;
    pNvTS->channels[channel].free_queue = 0;
    pNvTS->channels[channel].ready_queue = 0;
    ts_semaphore_init(&pNvTS->channels[channel].sem);
    ts_cache_wbinv((void *)*pRead, sizeof(U32));
    ts_cache_wbinv((void *)*pWrite, sizeof(U32));
    state = ts_interrupts_disable();
    pNvTS->channels[channel].id = id;
    pNvTS->channels[channel].unknown_200 = unknown_200;
    pNvTS->channels[channel].index = channel;
    pNvTS->channels[channel].used = 1;
    pNvTS->priority_channels[priority]++;
    limit = 0;
    for (i = 0; i < pNvTS->number_of_channels; i++) {
        if (pNvTS->channels[i].used == 1)
            limit = i + 1;
    }
    pNvTS->channel_limit = limit;
    if (pNvTS->debug) {
        pNvTS->debug->channels[channel].used = 1;
        if (type == NVTS_CBT_PUSH_BUFFER)
            pNvTS->debug->channels[channel].flags |= NVTS_DEBUG_PUSH_BUFFER;
    }
    ts_interrupts_restore(state);
    *pSCH = &pNvTS->channels[channel];
    ts_semaphore_post(&pNvTS->sem);
    return TS_OK;
}

int transfer_scheduler_channel_create_same_size(NVTS *pNvTS, NVTS_BUFFER_TYPE type, U32 priority, int size, U32 remote_base,
                                                volatile U32 **pRead, volatile U32 **pWrite, NVTS_CALLBACK callback,
                                                void *callback_context, U32 low_level, U32 high_level, U32 max_delay,
                                                U32 burst_size, NVTS_CHANNEL **pSCH, U32 id, U32 unknown_200)
{
    return transfer_scheduler_channel_create(pNvTS, type, priority, size, size, remote_base, pRead, pWrite, callback,
                                             callback_context, low_level, high_level, max_delay, burst_size, pSCH, id,
                                             unknown_200);
}

#line 339
int transfer_scheduler_channel_delete(NVTS_CHANNEL *sch)
{
    U32 state;
    U32 buffer;
    int limit;
    int i;
    NVTS *pNvTS;

    assert(sch != 0);
    assert(sch->pNvTS != 0);
    if (ts_semaphore_pend(&sch->pNvTS->sem, SCHEDULER_TIMEOUT))
        return TS_ERROR;
    ts_semaphore_pend(&sch->sem, 0);
    state = ts_interrupts_disable();
    if (sch->used) {
        pNvTS = sch->pNvTS;
        pNvTS->priority_channels[sch->priority]--;
        sch->low_level = 0;
        sch->high_level = 0;
        switch (sch->NvTsBuffType) {
        case NVTS_CBT_PUSH_BUFFER:
            buffer = sch->producer.local.base;
            break;
        case NVTS_CBT_CACHE_BUFFER:
            buffer = sch->consumer.local.base;
            break;
        default:
            buffer = 0;
            break;
        }
        if (buffer)
            ts_mem_free(pNvTS->segment, (void *)buffer, sch->local_size);
        sch->local_size = 0;
        memset(&sch->producer, 0, sizeof(sch->producer));
        memset(&sch->producer_copy, 0, sizeof(sch->producer_copy));
        memset(&sch->consumer, 0, sizeof(sch->consumer));
        memset(&sch->consumer_copy, 0, sizeof(sch->consumer_copy));
        if (pNvTS->debug)
            memset(&pNvTS->debug->channels[sch->index], 0, sizeof(NVTS_CHANNEL_DEBUG));
        sch->notify = 0;
        sch->requested = 0;
        sch->free_queue = 0;
        sch->ready_queue = 0;
        sch->used = 0;
        limit = 0;
        for (i = 0; i < pNvTS->number_of_channels; i++) {
            if (pNvTS->channels[i].used == 1)
                limit = i + 1;
        }
        pNvTS->channel_limit = limit;
    }
    ts_interrupts_restore(state);
    ts_semaphore_post(&sch->pNvTS->sem);
    return TS_OK;
}

int transfer_scheduler_channel_configure(NVTS_CHANNEL *sch, U32 priority, U32 max_delay, U32 burst_size, U32 low_level,
#line 435
                                         U32 high_level)
{
    U32 state;

    assert(sch != 0);
    if (ts_semaphore_pend(&sch->pNvTS->sem, SCHEDULER_TIMEOUT))
        return TS_ERROR;
    state = ts_interrupts_disable();
    if (priority != sch->priority) {
        sch->pNvTS->priority_channels[sch->priority]--;
        sch->priority = priority;
        sch->pNvTS->priority_channels[sch->priority]++;
    }
    if (max_delay == 0)
        max_delay = 1;
    sch->max_delay = max_delay * 4 / 5;
    if (max_delay > TICKS_PER_SECOND)
        sch->burst_size = burst_size;
    else
        sch->burst_size = burst_size / (TICKS_PER_SECOND / max_delay);
    sch->low_level = low_level;
    sch->high_level = high_level;
    sch->low_level_count = 0;
    sch->high_level_count = 0;
    if (low_level < high_level && high_level < sch->local_size)
        sch->levels_enabled = 1;
    else
        sch->levels_enabled = 0;
    ts_interrupts_restore(state);
    ts_semaphore_post(&sch->pNvTS->sem);
    return TS_OK;
}

int transfer_scheduler_channel_set_callback(NVTS_CHANNEL *sch, void *free_queue, void *ready_queue)
{
    if (sch) {
        sch->free_queue = free_queue;
        sch->ready_queue = ready_queue;
        sch->notify = 1;
        return TS_OK;
    } else {
        return TS_ERROR;
    }
}

int transfer_scheduler_channel_clear_queues(NVTS_CHANNEL *sch)
{
    U32 state;

    if (sch == 0)
        return TS_ERROR;
    state = ts_interrupts_disable();
    sch->free_queue = 0;
    sch->ready_queue = 0;
    ts_interrupts_restore(state);
    return TS_OK;
}

NVTS_CHANNEL *transfer_scheduler_channel_get(NVTS *pNvTS, int index)
{
    NVTS_CHANNEL *sch = 0;

    if (index < pNvTS->number_of_channels) {
        if (pNvTS->channels[index].used)
            sch = &pNvTS->channels[index];
    }
    return sch;
}

NVTS_CHANNEL *transfer_scheduler_channel_find(NVTS *pNvTS, U32 id)
{
    NVTS_CHANNEL *sch = 0;
    int i;

    for (i = 0; i < pNvTS->number_of_channels; i++) {
        if (pNvTS->channels[i].used) {
            if (pNvTS->channels[i].id == id) {
                sch = &pNvTS->channels[i];
                break;
            }
        }
    }
    return sch;
}

int transfer_scheduler_channel_index(NVTS_CHANNEL *sch)
{
    int index = -1;

    if (sch->used)
        index = sch->index;
    return index;
}

#line 564
int transfer_scheduler_tick(NVTS *pNvTS)
{
    assert(pNvTS != 0);
    if (pNvTS->timer_running) {
        if (pNvTS->busy)
            pNvTS->busy_ticks++;
        SCHEDULER_RUN(pNvTS, 1);
    }
    return TS_OK;
}

#line 580
int transfer_scheduler_transfer_done(NVTS *pNvTS)
{
    assert(pNvTS != 0);
    pNvTS->done_interrupts++;
    SCHEDULER_RUN(pNvTS, 1);
    return TS_OK;
}

#line 589
int transfer_scheduler_transfer_error(NVTS *pNvTS)
{
    assert(pNvTS != 0);
    pNvTS->error_interrupts++;
    SCHEDULER_RUN(pNvTS, 1);
    return TS_OK;
}

#line 599
int transfer_scheduler_kick(NVTS *pNvTS)
{
    assert(pNvTS != 0);
    if (ts_semaphore_pend(&pNvTS->sem, SCHEDULER_TIMEOUT))
        return TS_ERROR;
    if (!pNvTS->busy)
        SCHEDULER_RUN(pNvTS, 0);
    ts_semaphore_post(&pNvTS->sem);
    return TS_OK;
}

#line 616
int transfer_scheduler_run(NVTS *pNvTS, int in_interrupt)
{
    U32 i;
    U32 remaining;
    U32 ready = 0;
    int best = -1;
    int best_weight = -1;
    int weight;
    int priority;
    U32 state;
    int delay;
    int left;

    assert(pNvTS != 0);
    if (!in_interrupt)
        state = ts_interrupts_disable();
    ts_timer_stop();
    pNvTS->timer_running = 0;
    if (pNvTS->busy)
        ts_channel_transfer_finish(&pNvTS->channels[pNvTS->current_channel]);
    if (pNvTS->debug) {
        pNvTS->debug->transfers = pNvTS->transfers;
        pNvTS->debug->errors = pNvTS->failed_transfers + pNvTS->error_interrupts;
        pNvTS->debug->busy_ticks = pNvTS->busy_ticks;
        pNvTS->debug->time = ts_time_get();
        pNvTS->debug->transferring = 0;
    }
    if (!in_interrupt)
        ts_interrupts_restore(state);
    ts_cache_inv(pNvTS->remote_reads, pNvTS->number_of_channels * sizeof(U32));
    for (i = 0; i < pNvTS->channel_limit; i++) {
        if (pNvTS->channels[i].used) {
            ts_channel_update(&pNvTS->channels[i]);
            if (pNvTS->debug)
                transfer_channel_update_status(&pNvTS->channels[i], &pNvTS->debug->channels[i]);
        }
    }
    ts_cache_wbinv(pNvTS->remote_writes, pNvTS->number_of_channels * sizeof(U32));
    if (pNvTS->debug)
        ts_cache_wbinv(pNvTS->debug, sizeof(NVTS_DEBUG));
    debug_status_flush();
    ready = 0;
    for (priority = 1; ready == 0 && priority < NVTS_PRIORITIES; priority++) {
        for (i = 0, remaining = pNvTS->priority_channels[priority]; i < pNvTS->channel_limit && remaining != 0; i++) {
            if (pNvTS->channels[i].used != 0 && pNvTS->channels[i].priority == priority) {
                remaining--;
                if (ts_channel_ready(&pNvTS->channels[i]) == 1) {
                    pNvTS->ready[ready] = i;
                    ready++;
                }
            }
        }
    }
    if (ready) {
        for (i = 0; i < ready; i++) {
            weight = ts_channel_weight(&pNvTS->channels[pNvTS->ready[i]]);
            if (weight > best_weight) {
                best_weight = weight;
                best = pNvTS->ready[i];
            }
        }
        if (!in_interrupt)
            state = ts_interrupts_disable();
        pNvTS->transfers++;
        pNvTS->current_channel = best;
        ts_channel_transfer_start(&pNvTS->channels[pNvTS->current_channel]);
        ts_timer_start(TRANSFER_TIMEOUT);
        pNvTS->timer_running = 1;
        if (pNvTS->debug) {
            pNvTS->debug->transferring = 1;
            ts_cache_wbinv(pNvTS->debug, sizeof(NVTS_DEBUG));
        }
        if (!in_interrupt)
            ts_interrupts_restore(state);
    } else {
        delay = pNvTS->period;
        for (i = 0; i < pNvTS->channel_limit && delay >= 0; i++) {
            if (pNvTS->channels[i].used != 0 && pNvTS->channels[i].priority != 0) {
                left = ts_channel_time_left(&pNvTS->channels[i]);
                if (left < delay)
                    delay = left;
            }
        }
        if (delay == 0)
            delay = 1;
        if (!in_interrupt)
            state = ts_interrupts_disable();
        ts_timer_start(delay);
        pNvTS->timer_running = 1;
        if (!in_interrupt)
            ts_interrupts_restore(state);
    }
    return TS_OK;
}

#line 782
int transfer_scheduler_update_status(NVTS *pNvTS, NVTS_DEBUG *pDebugStatus)
{
    U32 state;
    U32 i;

    assert(pNvTS != 0);
    assert(pDebugStatus != 0);
    state = ts_interrupts_disable();
    memset(pDebugStatus, 0, sizeof(*pDebugStatus));
    for (i = 0; i < pNvTS->number_of_channels; i++) {
        if (pNvTS->channels[i].used) {
            pDebugStatus->channels[i].used = pNvTS->channels[i].used;
            if (pNvTS->channels[i].NvTsBuffType == NVTS_CBT_PUSH_BUFFER)
                pDebugStatus->channels[i].flags |= NVTS_DEBUG_PUSH_BUFFER;
        }
    }
    pNvTS->debug = pDebugStatus;
    pNvTS->debug->magic[0] = DEBUG_MAGIC_0;
    pNvTS->debug->magic[1] = DEBUG_MAGIC_1;
    ts_cache_wbinv(pNvTS->debug, sizeof(NVTS_DEBUG));
    ts_interrupts_restore(state);
    return TS_OK;
}
