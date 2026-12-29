#include "mpeg2_decoder.h"

void mpeg2_table_record(void *base, unsigned size, int alignment, IALG_MemRec *memory)
{
    memory->base = base;
    memory->size = size;
    memory->alignment = (unsigned char)alignment;
    memory->space = IALG_SARAM;
    memory->attrs = IALG_WRITEONCE;
}
