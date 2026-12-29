/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_ClearMarks(struct Chart *chart)
{
    if (chart != 0) {
        if (chart->active != 0)
            bitarray_clearall(chart->active);
        if (chart->used != 0)
            bitarray_clearall(chart->used);
    }
}
