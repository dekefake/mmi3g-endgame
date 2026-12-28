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

extern BufferSetup bufferSetup __asm__("d_09a26a04");
extern BufferPool bufferPool __asm__("d_09da5c98");
extern byte blockMemory[16000] __asm__("d_09da5ca4");
extern Block blocks[BLOCKS] __asm__("d_09da9b24");
extern byte blockFree __asm__("d_09da9c20");
extern word blockState __asm__("d_09da9c24");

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
    byte *memory = 0;
    word units;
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
                blocks[index].next = blockFree;
                blockFree = index;
            }
            *size = units << 2;
        }
    }
    return memory;
}
