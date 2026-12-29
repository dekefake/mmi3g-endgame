#include "divx3/divx3.h"

int divx3_alg_num_alloc(void)
{
    return divx3_memory_record_count() + 1;
}
