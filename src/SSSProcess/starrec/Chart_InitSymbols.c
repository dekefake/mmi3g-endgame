/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "chart.h"

int chartSymbols_once = 0;

void Chart_InitSymbols(struct Chart *chart)
{
    chart->symbols = bitarray_new(chart->info->nsymbols);
    if (chart->symbols == 0)
        CHART_FAIL(chart, chartSymbols_once);
}
