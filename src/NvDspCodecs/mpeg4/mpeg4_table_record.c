#include "mpeg4dec.h"

void mpeg4_table_record(void *base, unsigned size, unsigned alignment, IALG_MemRec *record)
{
    record->base = base;
    record->size = size;
    record->alignment = (unsigned char)alignment;
    record->space = IALG_SARAM;
    record->attrs = IALG_WRITEONCE;
}
