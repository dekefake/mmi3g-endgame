#ifndef WMADEC_MEMORY_H
#define WMADEC_MEMORY_H

#include "types.h"

void *mallocAligned(int size, int alignment);
void freeAligned(void *memory);
int auMallocGetCount(void);
void auMallocSetState(int state, int count, int limit);
void *auMalloc(u32 size);
void auFree(void *memory);

#endif
