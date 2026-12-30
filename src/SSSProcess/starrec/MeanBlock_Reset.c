/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int MeanBlock_Reset(struct MeanBlock *block)
{
    block->f20 = block->f4;
    return 0;
}
