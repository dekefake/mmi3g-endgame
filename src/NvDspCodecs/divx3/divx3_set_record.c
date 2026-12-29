#include "divx3/divx3.h"

void fn_8078fe20(void *base, int size, int alignment, IALG_MemRec *record)
{
    record->base = base;
    record->size = size;
    record->alignment = (unsigned char)alignment;
    record->space = 17;
    record->attrs = IALG_WRITEONCE;
}
