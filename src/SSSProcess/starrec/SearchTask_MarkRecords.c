/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "searchtask.h"

int SearchTask_MarkRecords(struct SearchTask *task, int count, const int *records)
{
    int i;
    int error;

    Chart_ClearMarks(task->chart);
    if (task->chart->error != 0) {
        Chart_TakeError(&error, &task->chart->error);
        return error;
    }
    for (i = 0; i < count; i++) {
        Chart_MarkRecord(task->chart, records[i]);
        if (task->chart->error != 0) {
            Chart_TakeError(&error, &task->chart->error);
            return error;
        }
    }
    return 0;
}
