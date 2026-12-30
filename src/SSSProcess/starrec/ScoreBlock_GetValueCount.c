/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scoreblock.h"

int ScoreBlock_GetValueCount(struct ScoreBlock *block)
{
    if (block == 0)
        return 0;
    return block->voices->nvalues;
}
