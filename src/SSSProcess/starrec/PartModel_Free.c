/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void PartModel_Free(struct PartModel **handle, int **map)
{
    struct PartModel *model = *handle;

    if (model != 0) {
        SIG_FREE(model->table);
        SIG_FREE(*handle);
    }
    SIG_FREE(*map);
}
