/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scoreblock.h"

int *ScoreBlock_GetOld(struct ScoreBlock *block)
{
    return block->old;
}
