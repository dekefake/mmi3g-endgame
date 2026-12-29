/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_FreeSymbols(struct Chart *chart)
{
    if (chart->symbols != 0) {
        bitarray_free(chart->symbols);
        chart->symbols = 0;
    }
}
