/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "memory.h"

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
