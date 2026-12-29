/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scoreblock.h"

int ScoreBlock_GetF24(struct ScoreBlock *block)
{
    int value = 0;

    if (block != 0)
        value = block->f24;
    return value;
}
