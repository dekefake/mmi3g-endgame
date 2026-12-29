/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int PartModel_ResetIds(struct PartModel *model)
{
    struct PartTable *table = model->table;

    if (table->f0 > 0)
        table->f4 = table->f0;
    table->f0 = 0;
    return 0;
}
