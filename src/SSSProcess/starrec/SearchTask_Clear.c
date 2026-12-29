/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "searchtask.h"

int SearchTask_Clear(struct SearchTask *task)
{
    task->pending = 0;
    if (task->chart != 0)
        Chart_Clear(task->chart);
    return 0;
}
