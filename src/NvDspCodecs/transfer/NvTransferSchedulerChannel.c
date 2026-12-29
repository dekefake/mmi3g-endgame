#line 1 "NvTransferSchedulerChannel.c"
#include <assert.h>
#include "NvTransferScheduler.h"

#define MAX_TRANSFER_LENGTH 65532
#define FLUSH_TIMEOUT 5000

extern U32 var_8081d240[];

extern int pci_transfer_start(U32 local, U32 remote, U32 length, U32 to_remote);
extern int pci_transfer_finish(void);

extern int fn_807d22c8(NVTS_CHANNEL *sch);
extern int fn_807d22f4(NVTS_CHANNEL *sch);
extern int fn_807d2320(NVTS_CHANNEL *sch);

#line 41
U32 ts_buffer_level(NVTS_BUFFER *pBuffer)
{
    U32 level = 0;
    U32 write;
    U32 read;

    assert(pBuffer != 0);
    write = pBuffer->write;
    read = pBuffer->read;
    if (write >= read)
        level = write - read;
    else
        level = write + pBuffer->size - read;
    return level;
}

#line 56
U32 ts_buffer_space(NVTS_BUFFER *pBuffer)
{
    U32 space = 0;

    assert(pBuffer != 0);
    space = pBuffer->size - ts_buffer_level(pBuffer) - sizeof(U32);
    return space;
}

#line 64
void ts_buffer_advance(U32 *pUpdate, U32 buffer_size, U32 length)
{
    U32 position = *pUpdate;

    assert(pUpdate != 0);
    assert(buffer_size != 0);
    position += length;
    if (position >= buffer_size)
        position -= buffer_size;
    *pUpdate = position;
}

#line 78
U32 ts_buffer_write_distance(NVTS_BUFFER *pPBuffer, NVTS_BUFFER *pCBuffer)
{
    U32 distance = 0;
    U32 produced;
    U32 consumed;

    assert(pPBuffer != 0);
    assert(pCBuffer != 0);
    produced = pPBuffer->write;
    consumed = pCBuffer->write;
    if (produced >= consumed)
        distance = produced - consumed;
    else
        distance = produced + pPBuffer->size - consumed;
    return distance;
}

#line 98
U32 ts_buffer_read_distance(NVTS_BUFFER *pPBuffer, NVTS_BUFFER *pCBuffer)
{
    U32 distance = 0;
    U32 produced;
    U32 consumed;

    assert(pPBuffer != 0);
    assert(pCBuffer != 0);
    produced = pPBuffer->read;
    consumed = pCBuffer->read;
    if (consumed >= produced)
        distance = consumed - produced;
    else
        distance = consumed + pPBuffer->size - produced;
    return distance;
}

U32 ts_cache_channel_empty(NVTS_CHANNEL *sch)
{
    if (sch->producer_copy.read == sch->producer_copy.write && sch->consumer.local.read == sch->consumer.local.write)
        return 1;
    else
        return 0;
}

U32 ts_push_channel_empty(NVTS_CHANNEL *sch)
{
    if (sch->consumer_copy.read == sch->consumer_copy.write && sch->producer.local.read == sch->producer.local.write)
        return 1;
    else
        return 0;
}

#line 168
U32 ts_channel_empty(NVTS_CHANNEL *sch)
{
    U32 empty = 0;

    assert(sch != 0);
    switch (sch->NvTsBuffType) {
    case NVTS_CBT_PUSH_BUFFER:
        empty = ts_push_channel_empty(sch);
        break;
    case NVTS_CBT_CACHE_BUFFER:
        empty = ts_cache_channel_empty(sch);
        break;
    }
    return empty;
}

void ts_cache_channel_reset(NVTS_CHANNEL *sch)
{
    ts_cache_inv(sch->pNvTS->remote_reads, sch->pNvTS->number_of_channels * sizeof(U32));
    sch->producer_copy.read = sch->producer_copy.write = *sch->producer.remote.read = sch->consumer.local.read =
        sch->consumer.local.write = *sch->producer.remote.write;
    ts_cache_wbinv(sch->pNvTS->remote_writes, sch->pNvTS->number_of_channels * sizeof(U32));
}

void ts_push_channel_reset(NVTS_CHANNEL *sch)
{
    ts_cache_inv(sch->pNvTS->remote_reads, sch->pNvTS->number_of_channels * sizeof(U32));
    sch->consumer_copy.read = sch->consumer_copy.write = *sch->consumer.remote.write = sch->producer.local.read =
        sch->producer.local.write = *sch->consumer.remote.read;
    ts_cache_wbinv(sch->pNvTS->remote_writes, sch->pNvTS->number_of_channels * sizeof(U32));
}

#line 245
void ts_channel_reset(NVTS_CHANNEL *sch)
{
    assert(sch != 0);
    switch (sch->NvTsBuffType) {
    case NVTS_CBT_PUSH_BUFFER:
        ts_push_channel_reset(sch);
        break;
    case NVTS_CBT_CACHE_BUFFER:
        ts_cache_channel_reset(sch);
        break;
    }
    sch->waiting = 0;
}

void ts_channel_addresses(NVTS_CHANNEL *pChannel, NVTS_BUFFER *pPBuffer, NVTS_BUFFER *pCBuffer, U32 *pSourceAddress,
#line 268
                          U32 *pDestinationAddress, U32 *pLength)
{
    U32 end;
    U32 excess;

    assert(pPBuffer != 0);
    assert(pCBuffer != 0);
    assert(pSourceAddress != 0);
    assert(pDestinationAddress != 0);
    *pLength = ts_channel_transferable(pChannel);
    if (*pLength > MAX_TRANSFER_LENGTH)
        *pLength = MAX_TRANSFER_LENGTH;
    if (*pLength == 0)
        while (*pLength == 0)
            ;
    *pLength = *pLength;
    *pSourceAddress = pPBuffer->base + pPBuffer->read;
    *pDestinationAddress = pCBuffer->base + pCBuffer->write;
    end = *pSourceAddress + *pLength;
    if (end > pPBuffer->base + pPBuffer->size) {
        excess = end - (pPBuffer->base + pPBuffer->size);
        *pLength -= excess;
        *pLength = *pLength;
        if (*pLength == 0)
            while (*pLength == 0)
                ;
    }
    end = *pDestinationAddress + *pLength;
    if (end > pCBuffer->base + pCBuffer->size) {
        excess = end - (pCBuffer->base + pCBuffer->size);
        *pLength -= excess;
        *pLength = *pLength;
        if (*pLength == 0)
            while (*pLength == 0)
                ;
    }
}

#line 319
void ts_cache_channel_update(NVTS_CHANNEL *pChannel)
{
    U32 write;

    assert(pChannel != 0);
    write = *pChannel->producer.remote.write;
    if (pChannel->producer.remote.size <= write) {
        pChannel->bad_pointer = 1;
        return;
    }
    if (pChannel->producer_copy.write < pChannel->producer_copy.read) {
        if (write >= pChannel->producer_copy.read - 3) {
            pChannel->bad_pointer = 1;
            return;
        }
    }
    pChannel->producer_copy.write = write;
    if (pChannel->low_level < pChannel->high_level) {
        if (pChannel->level_armed == 1) {
            if (ts_buffer_level(&pChannel->producer_copy) <= pChannel->low_level) {
                pChannel->low_level_count++;
                pChannel->level_armed = 0;
                if (pChannel->callback)
                    pChannel->callback(pChannel, pChannel->callback_context);
            }
        } else {
            if (ts_buffer_level(&pChannel->producer_copy) >= pChannel->high_level) {
                pChannel->high_level_count++;
                pChannel->level_armed = 1;
            }
        }
    }
    if (pChannel->requested) {
        if (ts_buffer_level(&pChannel->consumer.local)) {
            if ((pChannel->notify == 1 && ts_time_elapsed(pChannel->request_start) >= pChannel->request_timeout) ||
                ts_buffer_level(&pChannel->consumer.local) >= pChannel->requested) {
                pChannel->requested = 0;
                if (pChannel->notify == 1)
                    fn_807d22c8(pChannel);
                ts_semaphore_post(&pChannel->sem);
            }
        } else if (pChannel->notify == 1 && ts_time_elapsed(pChannel->request_start) >= pChannel->empty_timeout) {
            if (pChannel->notify == 1)
                fn_807d22f4(pChannel);
            ts_semaphore_post(&pChannel->sem);
        }
    }
    *pChannel->producer.remote.read = pChannel->producer_copy.read;
}

#line 402
void ts_push_channel_update(NVTS_CHANNEL *pChannel)
{
    U32 read;
    U32 write;

    assert(pChannel != 0);
    read = *pChannel->consumer.remote.read;
    if (pChannel->consumer.remote.size > read) {
        pChannel->consumer_copy.read = read;
        write = pChannel->consumer_copy.write;
        *pChannel->consumer.remote.write = write;
        if (pChannel->low_level < pChannel->high_level) {
            if (pChannel->level_armed == 1) {
                if (ts_buffer_level(&pChannel->consumer_copy) >= pChannel->high_level) {
                    pChannel->level_armed = 0;
                    if (pChannel->callback)
                        pChannel->callback(pChannel, pChannel->callback_context);
                }
            } else {
                if (ts_buffer_level(&pChannel->consumer_copy) <= pChannel->low_level)
                    pChannel->level_armed = 1;
            }
        }
        if (pChannel->requested) {
            if (ts_buffer_space(&pChannel->producer.local)) {
                if ((pChannel->notify == 1 && ts_time_elapsed(pChannel->request_start) >= pChannel->request_timeout) ||
                    ts_buffer_level(&pChannel->consumer.local) >= pChannel->requested) {
                    pChannel->requested = 0;
                    if (pChannel->notify == 1)
                        fn_807d22c8(pChannel);
                    ts_semaphore_post(&pChannel->sem);
                }
            }
        }
    }
}

#line 466
void ts_channel_update(NVTS_CHANNEL *pChannel)
{
    assert(pChannel != 0);
    switch (pChannel->NvTsBuffType) {
    case NVTS_CBT_PUSH_BUFFER:
        ts_push_channel_update(pChannel);
        break;
    case NVTS_CBT_CACHE_BUFFER:
        ts_cache_channel_update(pChannel);
        break;
    }
    if (pChannel->idle_requested != 0 && ts_channel_empty(pChannel) != 0) {
        pChannel->idle_requested = 0;
        pChannel->idle = 1;
        fn_807d2320(pChannel);
    }
}

U32 ts_push_channel_transferable(NVTS_CHANNEL *pChannel)
{
    U32 length = ts_buffer_level(&pChannel->producer.local);

    if (length) {
        U32 space = ts_buffer_space(&pChannel->consumer_copy);

        if (space < length)
            length = space;
    }
    return length;
}

U32 ts_cache_channel_transferable(NVTS_CHANNEL *pChannel)
{
    U32 length = ts_buffer_level(&pChannel->producer_copy);

    if (length) {
        U32 space = ts_buffer_space(&pChannel->consumer.local);

        if (space < length)
            length = space;
    }
    return length;
}

#line 534
U32 ts_channel_transferable(NVTS_CHANNEL *pChannel)
{
    U32 length = 0;

    assert(pChannel != 0);
    switch (pChannel->NvTsBuffType) {
    case NVTS_CBT_PUSH_BUFFER:
        length = ts_push_channel_transferable(pChannel);
        break;
    case NVTS_CBT_CACHE_BUFFER:
        length = ts_cache_channel_transferable(pChannel);
        break;
    }
    return length;
}

#line 557
U32 ts_push_channel_ready(NVTS_CHANNEL *pChannel)
{
    U32 length;

    assert(pChannel != 0);
    length = ts_channel_transferable(pChannel);
    if (length >= pChannel->burst_size)
        return 1;
    if (length) {
        if (ts_channel_time_left(pChannel) == 0)
            return 1;
    }
    return 0;
}

#line 577
U32 ts_cache_channel_ready(NVTS_CHANNEL *pChannel)
{
    U32 length;

    assert(pChannel != 0);
    length = ts_channel_transferable(pChannel);
    if (length >= pChannel->burst_size)
        return 1;
    if (length) {
        if (ts_channel_time_left(pChannel) == 0)
            return 1;
    }
    return 0;
}

#line 596
U32 ts_channel_ready(NVTS_CHANNEL *pChannel)
{
    U32 ready = 0;

    assert(pChannel != 0);
    if (pChannel->waiting) {
        pChannel->waiting++;
        return 1;
    }
    switch (pChannel->NvTsBuffType) {
    case NVTS_CBT_PUSH_BUFFER:
        ready = ts_push_channel_ready(pChannel);
        break;
    case NVTS_CBT_CACHE_BUFFER:
        ready = ts_cache_channel_ready(pChannel);
        break;
    }
    if (ready)
        pChannel->waiting++;
    return ready;
}

#line 628
U32 ts_channel_weight(NVTS_CHANNEL *pChannel)
{
    U32 weight;

    assert(pChannel != 0);
    weight = var_8081d240[pChannel->priority];
    if (ts_channel_time_left(pChannel) < 16)
        weight += 16 - ts_channel_time_left(pChannel);
    switch (pChannel->NvTsBuffType) {
    case NVTS_CBT_PUSH_BUFFER:
    case NVTS_CBT_CACHE_BUFFER:
        weight += ts_channel_transferable(pChannel) / pChannel->burst_size;
        break;
    }
    weight += pChannel->waiting;
    return weight;
}

#line 657
U32 ts_channel_time_left(NVTS_CHANNEL *pChannel)
{
    U32 left;
    U32 elapsed;
    U32 length = 0;

    assert(pChannel != 0);
    switch (pChannel->NvTsBuffType) {
    case NVTS_CBT_PUSH_BUFFER:
    case NVTS_CBT_CACHE_BUFFER:
        length = ts_channel_transferable(pChannel);
        break;
    }
    if (length == 0) {
        left = pChannel->max_delay;
    } else {
        elapsed = ts_time_elapsed(pChannel->transfer_start);
        if (elapsed >= pChannel->max_delay)
            left = 0;
        else
            left = pChannel->max_delay - elapsed;
    }
    return left;
}

#line 694
int ts_channel_transfer_start(NVTS_CHANNEL *pChannel)
{
    U32 to_remote = 1;
    U32 local;
    U32 remote;
    U32 length;

    assert(pChannel != 0);
    switch (pChannel->NvTsBuffType) {
    case NVTS_CBT_PUSH_BUFFER:
        to_remote = 1;
        ts_channel_addresses(pChannel, &pChannel->producer.local, &pChannel->consumer_copy, &local, &remote, &length);
        break;
    case NVTS_CBT_CACHE_BUFFER:
        to_remote = 0;
        ts_channel_addresses(pChannel, &pChannel->producer_copy, &pChannel->consumer.local, &remote, &local, &length);
        break;
    }
    pChannel->transfer_start = ts_time_get();
    pChannel->transfer_length = length;
    pChannel->pNvTS->busy = 1;
    pci_transfer_start(local, remote, length, to_remote);
    return TS_OK;
}

#line 729
int ts_channel_transfer_finish(NVTS_CHANNEL *pChannel)
{
    U32 elapsed;

    assert(pChannel != 0);
    elapsed = ts_time_elapsed(pChannel->transfer_start);
    if (pci_transfer_finish() == 1) {
        switch (pChannel->NvTsBuffType) {
        case NVTS_CBT_PUSH_BUFFER:
            ts_buffer_advance(&pChannel->consumer_copy.write, pChannel->consumer_copy.size, pChannel->transfer_length);
            ts_buffer_advance(&pChannel->producer.local.read, pChannel->producer.local.size, pChannel->transfer_length);
            if (pChannel->requested) {
                if (ts_buffer_space(&pChannel->producer.local)) {
                    if ((pChannel->notify == 1 && ts_time_elapsed(pChannel->request_start) >= pChannel->request_timeout) ||
                        ts_buffer_level(&pChannel->consumer.local) >= pChannel->requested) {
                        pChannel->requested = 0;
                        if (pChannel->notify == 1)
                            fn_807d22c8(pChannel);
                        ts_semaphore_post(&pChannel->sem);
                    }
                }
            }
            break;
        case NVTS_CBT_CACHE_BUFFER:
            ts_buffer_advance(&pChannel->consumer.local.write, pChannel->consumer.local.size, pChannel->transfer_length);
            ts_buffer_advance(&pChannel->producer_copy.read, pChannel->producer_copy.size, pChannel->transfer_length);
            if (pChannel->requested) {
                if (ts_buffer_level(&pChannel->consumer.local)) {
                    if ((pChannel->notify == 1 && ts_time_elapsed(pChannel->request_start) >= pChannel->request_timeout) ||
                        ts_buffer_level(&pChannel->consumer.local) >= pChannel->requested) {
                        pChannel->requested = 0;
                        if (pChannel->notify == 1)
                            fn_807d22c8(pChannel);
                        ts_semaphore_post(&pChannel->sem);
                    }
                } else if (pChannel->notify == 1 &&
                           ts_time_elapsed(pChannel->request_start) >= pChannel->empty_timeout) {
                    if (pChannel->notify == 1)
                        fn_807d22f4(pChannel);
                    ts_semaphore_post(&pChannel->sem);
                }
            }
            break;
        }
        if (elapsed > pChannel->pNvTS->max_transfer_time)
            pChannel->pNvTS->max_transfer_time = elapsed;
        pChannel->transfer_count++;
    } else {
        if (elapsed > pChannel->pNvTS->max_failed_time)
            pChannel->pNvTS->max_failed_time = elapsed;
        pChannel->pNvTS->failed_transfers++;
    }
    pChannel->transfer_length = 0;
    pChannel->pNvTS->busy = 0;
    pChannel->waiting = 0;
    return TS_OK;
}

#line 835
int transfer_channel_write(NVTS_CHANNEL *sch, U32 data, U32 length)
{
    U32 part;

    assert(sch != 0);
    assert(sch->NvTsBuffType == NVTS_CBT_PUSH_BUFFER);
    if (ts_buffer_space(&sch->producer.local) >= length) {
        if (sch->producer.local.size <= sch->producer.local.write + length) {
            part = sch->producer.local.size - sch->producer.local.write;
            ts_memcpy((void *)data, (void *)(sch->producer.local.write + sch->producer.local.base), part);
            sch->producer.local.write = 0;
            do {
                data = (U32)((U8 *)data + part);
                length -= part;
            } while (0);
        }
        if (length) {
            ts_memcpy((void *)data, (void *)(sch->producer.local.write + sch->producer.local.base), length);
            sch->producer.local.write += length;
            length = 0;
        }
    } else {
        return TS_ERROR;
    }
    return TS_OK;
}

int transfer_channel_write_word(NVTS_CHANNEL *sch, U32 word)
{
    return transfer_channel_write(sch, (U32)&word, sizeof(word));
}

#line 878
int transfer_channel_space_available(NVTS_CHANNEL *sch, U32 *space)
{
    assert(sch != 0);
    assert(sch->NvTsBuffType == NVTS_CBT_PUSH_BUFFER);
    *space = ts_buffer_space(&sch->producer.local);
    return TS_OK;
}

#line 889
int transfer_channel_wait_space(NVTS_CHANNEL *sch, U32 length, U32 timeout)
{
    assert(sch != 0);
    assert(sch->NvTsBuffType == NVTS_CBT_PUSH_BUFFER);
    if (ts_buffer_space(&sch->producer.local) >= length)
        return TS_OK;
    ts_semaphore_pend(&sch->sem, 0);
    sch->requested = length;
    if (ts_buffer_space(&sch->producer.local) >= length) {
        sch->requested = 0;
        ts_semaphore_pend(&sch->sem, 0);
        return TS_OK;
    }
    if (ts_semaphore_pend(&sch->sem, timeout) == TS_OK)
        return TS_OK;
    sch->requested = 0;
    ts_semaphore_pend(&sch->sem, 0);
    return TS_TIMEOUT;
}

#line 920
int transfer_channel_request_space(NVTS_CHANNEL *sch, U32 length)
{
    assert(sch != 0);
    assert(sch->NvTsBuffType == NVTS_CBT_PUSH_BUFFER);
    if (sch->notify != 1)
        return TS_ERROR;
    if (ts_buffer_space(&sch->producer.local) >= length) {
        fn_807d22c8(sch);
    } else {
        sch->request_timeout = 0x80000000;
        sch->request_start = ts_time_get();
        sch->requested = length;
    }
    return TS_OK;
}

#line 948
int transfer_channel_request_space_timed(NVTS_CHANNEL *sch, U32 length, U32 timeOut)
{
    assert(sch != 0);
    assert(sch->NvTsBuffType == NVTS_CBT_PUSH_BUFFER);
    if (sch->notify != 1)
        return TS_ERROR;
    if (ts_buffer_space(&sch->producer.local) >= length) {
        fn_807d22c8(sch);
    } else {
        sch->request_timeout = timeOut;
        sch->request_start = ts_time_get();
        sch->requested = length;
    }
    return TS_OK;
}

#line 978
int transfer_channel_wait_contiguous(NVTS_CHANNEL *sch, U32 length, U32 timeout, U32 filler, U32 last)
{
    int status = TS_OK;
    U32 part;
    U32 fillLength;

    assert(sch != 0);
    assert(sch->NvTsBuffType == NVTS_CBT_PUSH_BUFFER);
    if (sch->producer.local.size < sch->producer.local.write + length) {
        status = transfer_channel_wait_space(sch, sch->producer.local.size - sch->producer.local.write, timeout);
        if (status == TS_OK) {
            fillLength = sch->producer.local.size - sch->producer.local.write;
#line 997
            assert(fillLength > (sizeof(U32)-1));
            fillLength -= sizeof(U32);
            part = fillLength & 3;
            if (part)
                part = 4 - part;
            fillLength &= ~3;
            if (part)
                status = transfer_channel_write(sch, (U32)((U8 *)&filler + (4 - part)), part);
            while (fillLength != 0 && status == TS_OK) {
                status = transfer_channel_write(sch, (U32)&filler, sizeof(filler));
                fillLength -= sizeof(U32);
            }
            if (status == TS_OK)
                status = transfer_channel_write(sch, (U32)&last, sizeof(last));
        }
    }
    if (status == TS_OK)
        status = transfer_channel_wait_space(sch, length, timeout);
    return status;
}

#line 1024
int transfer_channel_align(NVTS_CHANNEL *sch, U32 sizeAlign, U32 timeout, U32 filler)
{
    int status = TS_OK;
    U32 fillLength;
    U32 part;

    assert(sch != 0);
    assert(sizeAlign != 0);

    assert(sch->NvTsBuffType == NVTS_CBT_PUSH_BUFFER);
    if (sch->producer.local.write % sizeAlign) {
        part = 0;
        fillLength = sizeAlign - sch->producer.local.write % sizeAlign;
        status = transfer_channel_wait_space(sch, fillLength, timeout);
        part = fillLength & 3;
        if (part) {
            part = 4 - part;
            fillLength &= ~3;
            if (status == TS_OK)
                status = transfer_channel_write(sch, (U32)((U8 *)&filler + (4 - part)), part);
        }
        while (fillLength != 0 && status == TS_OK) {
            status = transfer_channel_write(sch, (U32)&filler, sizeof(filler));
            fillLength -= sizeof(U32);
        }
    }
    return status;
}

#line 1062
int transfer_channel_read(NVTS_CHANNEL *sch, U32 data, U32 length)
{
    U32 part;

    assert(sch != 0);
    assert(sch->NvTsBuffType == NVTS_CBT_CACHE_BUFFER);
    if (ts_buffer_level(&sch->consumer.local) >= length) {
        if (sch->consumer.local.size <= sch->consumer.local.read + length) {
            part = sch->consumer.local.size - sch->consumer.local.read;
            ts_memcpy((void *)(sch->consumer.local.read + sch->consumer.local.base), (void *)data, part);
            sch->consumer.local.read = 0;
            do {
                data = (U32)((U8 *)data + part);
                length -= part;
            } while (0);
        }
        if (length) {
            ts_memcpy((void *)(sch->consumer.local.read + sch->consumer.local.base), (void *)data, length);
            sch->consumer.local.read += length;
            length = 0;
        }
    } else {
        return TS_ERROR;
    }
    return TS_OK;
}

#line 1096
int transfer_channel_bytes_available(NVTS_CHANNEL *sch, U32 *length)
{
    assert(sch != 0);
    assert(sch->NvTsBuffType == NVTS_CBT_CACHE_BUFFER);
    *length = ts_buffer_level(&sch->consumer.local);
    return TS_OK;
}

#line 1108
int transfer_channel_wait(NVTS_CHANNEL *sch, U32 length, U32 timeout)
{
    assert(sch != 0);
    assert(sch->NvTsBuffType == NVTS_CBT_CACHE_BUFFER);
    if (ts_buffer_level(&sch->consumer.local) >= length)
        return TS_OK;
    ts_semaphore_pend(&sch->sem, 0);
    sch->requested = length;
    if (ts_buffer_level(&sch->consumer.local) >= length) {
        sch->requested = 0;
        ts_semaphore_pend(&sch->sem, 0);
        return TS_OK;
    }
    if (ts_semaphore_pend(&sch->sem, timeout) == TS_OK)
        return TS_OK;
    sch->requested = 0;
    ts_semaphore_pend(&sch->sem, 0);
    return TS_TIMEOUT;
}

#line 1147
int transfer_channel_request_untimed(NVTS_CHANNEL *sch, U32 length)
{
    assert(sch != 0);
    assert(sch->NvTsBuffType == NVTS_CBT_CACHE_BUFFER);
    if (sch->notify != 1)
        return TS_ERROR;
    if (ts_buffer_level(&sch->consumer.local) >= length) {
        fn_807d22c8(sch);
    } else {
        sch->request_timeout = 0x08000000;
        sch->empty_timeout = sch->request_timeout;
        sch->request_start = ts_time_get();
        sch->requested = length;
    }
    return TS_OK;
}

#line 1180
int transfer_channel_request(NVTS_CHANNEL *sch, U32 length, U32 timeOut)
{
    assert(sch != 0);
    assert(timeOut != 0);
    assert(sch->NvTsBuffType == NVTS_CBT_CACHE_BUFFER);
    if (sch->notify != 1)
        return TS_ERROR;
    if (ts_buffer_level(&sch->consumer.local) >= length) {
        fn_807d22c8(sch);
    } else {
        sch->request_timeout = timeOut;
        sch->empty_timeout = timeOut;
        if (sch->empty_timeout == 0)
            sch->empty_timeout = 1;
        sch->request_start = ts_time_get();
        sch->requested = length;
    }
    return TS_OK;
}

#line 1215
int transfer_channel_flush(NVTS_CHANNEL *sch)
{
    U32 state;
    U32 priority;

    assert(sch != 0);
    if (ts_semaphore_pend(&sch->pNvTS->sem, FLUSH_TIMEOUT))
        return TS_ERROR;
    state = ts_interrupts_disable();
    priority = sch->priority;
    if (!ts_channel_empty(sch)) {
        if (sch->pNvTS->busy != 0 && sch->index == sch->pNvTS->current_channel) {
            sch->priority = 0;
            do {
                ts_interrupts_restore(state);
                ts_sleep(sch->pNvTS->period);
                state = ts_interrupts_disable();
            } while (sch->pNvTS->busy != 0 && sch->index == sch->pNvTS->current_channel);
        }
    }
    ts_channel_reset(sch);
    sch->priority = priority;
    ts_interrupts_restore(state);
    ts_semaphore_post(&sch->pNvTS->sem);
    return TS_OK;
}

#line 1261
int transfer_channel_request_idle(NVTS_CHANNEL *sch)
{
    U32 state;

    assert(sch != 0);
    state = ts_interrupts_disable();
    if (ts_channel_empty(sch)) {
        sch->idle = 1;
        sch->idle_requested = 0;
        ts_interrupts_restore(state);
        fn_807d2320(sch);
    } else {
        sch->idle_requested = 1;
        ts_interrupts_restore(state);
    }
    return TS_OK;
}

#line 1290
void transfer_channel_update_status(NVTS_CHANNEL *pChannel, NVTS_CHANNEL_DEBUG *pChannelDebug)
{
    assert(pChannel != 0);
    assert(pChannelDebug != 0);
    pChannelDebug->transfer_count = pChannel->transfer_count;
    pChannelDebug->unknown_8 = pChannel->unknown_248;
    if (pChannel->bad_pointer)
        pChannelDebug->flags |= NVTS_DEBUG_BAD_POINTER;
    if (pChannel->requested)
        pChannelDebug->flags |= NVTS_DEBUG_REQUESTED;
    else
        pChannelDebug->flags &= ~NVTS_DEBUG_REQUESTED;
    switch (pChannel->NvTsBuffType) {
    case NVTS_CBT_PUSH_BUFFER:
        pChannelDebug->producer_level = ts_buffer_level(&pChannel->producer.local);
        pChannelDebug->producer_write = pChannel->producer.local.write;
        pChannelDebug->producer_read = pChannel->producer.local.read;
        pChannelDebug->consumer_level = ts_buffer_level(&pChannel->consumer_copy);
        pChannelDebug->consumer_write = pChannel->consumer_copy.write;
        pChannelDebug->consumer_read = pChannel->consumer_copy.read;
        pChannelDebug->remote_write = *pChannel->consumer.remote.write;
        pChannelDebug->remote_read = *pChannel->consumer.remote.read;
        break;
    case NVTS_CBT_CACHE_BUFFER:
        pChannelDebug->producer_level = ts_buffer_level(&pChannel->producer_copy);
        pChannelDebug->producer_write = pChannel->producer_copy.write;
        pChannelDebug->producer_read = pChannel->producer_copy.read;
        pChannelDebug->consumer_level = ts_buffer_level(&pChannel->consumer.local);
        pChannelDebug->consumer_write = pChannel->consumer.local.write;
        pChannelDebug->consumer_read = pChannel->consumer.local.read;
        pChannelDebug->remote_write = *pChannel->producer.remote.write;
        pChannelDebug->remote_read = *pChannel->producer.remote.read;
        break;
    }
    pChannelDebug->transferable = ts_channel_transferable(pChannel);
}
