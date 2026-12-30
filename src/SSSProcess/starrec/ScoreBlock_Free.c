/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"
#include "scoreblock.h"

int ScoreBlock_Free(struct ScoreBlock **handle)
{
    struct ScoreBlock *block;

    if (handle != 0 && (block = *handle) != 0) {
        SIG_FREE(block->counts);
        SIG_FREE(block->sums);
        SIG_FREE(block->old);
        SIG_FREE(block->values);
        SIG_FREE(*handle);
    }
    return 0;
}
