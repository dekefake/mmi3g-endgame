/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "netservices.h"

typedef struct {
    byte next;
    word start;
    word size;
} Block;

typedef struct {
    List *free;
    word shortLimit;
    word longLimit;
    word longUsed;
    word shortUsed;
} BufferPool;

typedef struct {
    BufferPool *pool;
    List *list;
    Buffer *buffers;
    word count;
    word shortLimit;
    word longLimit;
} BufferSetup;

#define BLOCKS 42

extern BufferSetup bufferSetup[1] __asm__("d_09a26a04");
extern BufferPool bufferPool __asm__("d_09da5c98");
extern byte blockMemory[16000] __asm__("d_09da5ca4");
extern Block blocks[BLOCKS] __asm__("d_09da9b24");
extern Block blockFree __asm__("d_09da9c20");

void bufferPoolInit(BufferCallbacks *callbacks)
{
    word count;
    Buffer *buffer;
    byte i;

    bufferCallbacks = callbacks;
    callbacks->exhausted = 0;
    lockEnter(0);
    blocks[0].next = 1;
    blocks[0].start = 0;
    blocks[0].size = 0;
    blocks[1].next = 0;
    blocks[1].start = 0;
    blocks[1].size = 4000;
    blockFree.next = 0;
    blockFree.size = 0;
    for (i = 2; i < BLOCKS; i++) {
        blocks[i].next = blockFree.next;
        blockFree.next = i;
    }
    count = bufferSetup[0].count;
    buffer = bufferSetup[0].buffers;
    listInit(bufferSetup[0].list, 0);
    bufferSetup[0].pool->free = bufferSetup[0].list;
    bufferSetup[0].pool->shortLimit = bufferSetup[0].shortLimit;
    bufferSetup[0].pool->longLimit = bufferSetup[0].longLimit;
    bufferSetup[0].pool->longUsed = 0;
    bufferSetup[0].pool->shortUsed = 0;
    while (count--) {
        buffer->memory = 0;
        buffer->data = 0;
        buffer->tail = 0;
        listAppend(bufferSetup[0].list, &(buffer++)->node);
    }
    lockLeave(0);
}

void bufferFreeMemory(Buffer *buffer)
{
    word units;
    word start;
    word end;
    byte index;
    byte previous;

    if (buffer->memory == 0 || buffer->units == 0)
        return;
    units = (buffer->units + 3) >> 2;
    start = ((buffer->memory - blockMemory + 3) / 4) % 65536;
    end = start + units;
    previous = 0;
    lockEnter(0);
    index = blocks[0].next;
    while (index != 0 && start > blocks[index].start + blocks[index].size) {
        previous = index;
        index = blocks[index].next;
    }
    if (index != 0 && start == blocks[index].start + blocks[index].size) {
        blocks[index].size += units;
        previous = blocks[index].next;
        if (previous != 0 && blocks[previous].start == end) {
            blocks[index].size += blocks[previous].size;
            blocks[index].next = blocks[previous].next;
            blocks[previous].next = blockFree.next;
            blockFree.next = previous;
        }
    } else if (index != 0 && blocks[index].start == end) {
        blocks[index].size += units;
        blocks[index].start -= units;
    } else {
        index = blockFree.next;
        blockFree.next = blocks[index].next;
        blocks[index].start = start;
        blocks[index].size = units;
        blocks[index].next = blocks[previous].next;
        blocks[previous].next = index;
    }
    lockLeave(0);
    buffer->memory = buffer->data = buffer->tail = 0;
    buffer->units = buffer->dataLength = buffer->tailLength = 0;
}

void bufferFree(Buffer *buffer)
{
    bufferFreeMemory(buffer);
    lockEnter(0);
    listAppend(bufferPool.free, &buffer->node);
    if (buffer->type & 1)
        bufferPool.longUsed--;
    else
        bufferPool.shortUsed--;
    lockLeave(0);
}

static __inline__ byte *blockAllocate(word *size)
{
    word units;
    byte *memory;
    byte index;
    byte previous;

    if (*size != 0) {
        units = (*size + 3) >> 2;
        previous = 0;
        index = blocks[0].next;
        while (index != 0 && blocks[index].size < units) {
            previous = index;
            index = blocks[index].next;
        }
        if (index != 0) {
            memory = &blockMemory[blocks[index].start * 4];
            blocks[index].size -= units;
            blocks[index].start += units;
            if (blocks[index].size <= 1) {
                units += blocks[index].size;
                blocks[index].size = 0;
            }
            if (blocks[index].size == 0) {
                blocks[previous].next = blocks[index].next;
                blocks[index].next = blockFree.next;
                blockFree.next = index;
            }
            *size = units *= 4;
        } else {
            memory = 0;
        }
    } else {
        memory = 0;
    }
    return memory;
}

Buffer *bufferAllocate(word size, word headroom, byte type)
{
    Buffer *buffer = 0;
    word reserved;
    word used;
    word *counter;

    lockEnter(0);
    if (type & 1) {
        reserved = bufferPool.longLimit;
        counter = &bufferPool.longUsed;
        used = bufferPool.shortUsed;
    } else {
        reserved = bufferPool.shortLimit;
        counter = &bufferPool.shortUsed;
        used = bufferPool.longUsed;
    }
    if (used < reserved)
        reserved -= used;
    else
        reserved = 0;
    if (bufferPool.free->count != reserved) {
        buffer = (Buffer *)listTakeFirst(bufferPool.free);
        if (buffer != 0) {
            word wanted = size;
            byte *memory = blockAllocate(&size);

            buffer->memory = memory;
            if (memory != 0 || wanted == 0) {
                buffer->units = size;
                buffer->type = type;
                bufferReset(buffer, headroom);
                (*counter)++;
            } else {
                listAppend(bufferPool.free, &buffer->node);
                buffer = 0;
            }
        }
    }
    lockLeave(0);
    return buffer;
}
