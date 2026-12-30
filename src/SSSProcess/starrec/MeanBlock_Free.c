/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void MeanBlock_Free(struct MeanBlock **handle, int **extra)
{
    struct MeanBlock *block = *handle;

    if (block != 0) {
        SIG_FREE(block->means);
        SIG_FREE(block->old);
        SIG_FREE(*handle);
    }
    if (extra != 0)
        SIG_FREE(*extra);
}
