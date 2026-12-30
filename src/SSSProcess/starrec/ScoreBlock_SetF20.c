/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scoreblock.h"

void ScoreBlock_SetF20(struct ScoreBlock *block, int value)
{
    block->f20 = value;
}
