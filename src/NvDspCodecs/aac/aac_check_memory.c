#include "aac_alg.h"

int aac_check_memory(const IALG_MemRec *records)
{
    IALG_MemRec needed[AAC_MEM_COUNT];
    int result = 0;
    int i;

    aac_alg_alloc(0, 0, needed);

    for (i = 0; i < AAC_MEM_COUNT; i++)
        if (records[i].base == 0 || (int)records[i].base % needed[i].alignment)
            return -1;

    return result;
}
