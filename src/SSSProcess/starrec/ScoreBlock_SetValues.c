/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"
#include "scoreblock.h"

int ScoreBlock_SetValues(struct ScoreBlock *block, const int *values)
{
    int count = ScoreBlock_GetValueCount(block);
    int i;

    if (values != 0) {
        for (i = 0; i < count; i++)
            block->values[i] = values[i];
    } else {
        for (i = 0; i < count; i++)
            block->values[i] = 0;
    }
    return 0;
}
