#include "gracenote.h"

void store_toc(gn_toc *toc, gn_result *result)
{
    gnmem_memcpy(result->recog->offsets, toc->offsets, toc->count * sizeof(int));
}
