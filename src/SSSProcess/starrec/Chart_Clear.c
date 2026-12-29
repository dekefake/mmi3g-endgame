/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_Clear(struct Chart *chart)
{
    int i = (unsigned short)chart->nresults;
    struct ChartResult *result;

    while (--i >= 0) {
        for (result = chart->results[i]; result != 0; result = result->next)
            ChartValue_Free(result->values);
        chart->results[i] = 0;
    }
    mempool_clear(chart->valuePool);
    mempool_clear(chart->scorePool);
    Chart_StartPhase(chart);
}
