/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "memory.h"

void *mallocAligned(int size, int alignment)
{
    u8 *memory = auMalloc(size + alignment);
    u8 *aligned;
    u8 *result;
    int shift;

    if (memory == NULL || alignment < 4) {
        if (memory)
            auFree(memory);
        return NULL;
    }
    aligned = memory;
    shift = 0;
    while ((u32)alignment >> shift > 1)
        shift++;
    aligned += alignment;
    result = (u8 *)((u32)aligned & ~((1 << shift) - 1));
    result[-1] = result - memory;
    return result;
}

void freeAligned(void *memory)
{
    if (memory)
        free((u8 *)memory - ((u8 *)memory)[-1]);
}

int auMallocGetCount(void)
{
    return 0;
}

void auMallocSetState(int state, int count, int limit)
{
}

void *auMalloc(u32 size)
{
    return malloc(size);
}

void auFree(void *memory)
{
    free(memory);
}
