/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_FreeFlags(struct Chart *chart)
{
    if (chart->info != 0)
        chart->info = 0;
    if (chart->used != 0) {
        bitarray_free(chart->used);
        chart->used = 0;
    }
    if (chart->active != 0) {
        bitarray_free(chart->active);
        chart->active = 0;
    }
    if (chart->symbols != 0) {
        Chart_FreeSymbols(chart);
        chart->symbols = 0;
    }
}
