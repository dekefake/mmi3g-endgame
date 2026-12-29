/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "searchtask.h"

void SearchTask_Free(struct SearchTask *task)
{
    if (task != 0) {
        if (task->info != 0) {
            Chart_ClearMarks(task->chart);
            Chart_FreeFlags(task->chart);
            internStarRec_PAL_free(task->info);
            task->info = 0;
        }
        if (task->records != 0) {
            internStarRec_PAL_free(task->records);
            task->records = 0;
        }
        if (task->chart != 0)
            Chart_Clear(task->chart);
    }
}
