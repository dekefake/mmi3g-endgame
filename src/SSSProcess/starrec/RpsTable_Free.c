/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void RpsTable_Free(struct RpsTable **table)
{
    if (table != 0 && *table != 0) {
        SIG_FREE((*table)->values);
        SIG_FREE(*table);
    }
}
