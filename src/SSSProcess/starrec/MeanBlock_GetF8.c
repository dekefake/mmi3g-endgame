/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int MeanBlock_GetF8(struct MeanBlock *block)
{
    return block->f8;
}
