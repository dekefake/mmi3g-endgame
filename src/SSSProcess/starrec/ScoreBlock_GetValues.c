/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scoreblock.h"

int *ScoreBlock_GetValues(struct ScoreBlock *block)
{
    return block->values;
}
