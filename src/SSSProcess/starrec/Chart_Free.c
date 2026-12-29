/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_Free(struct Chart *chart)
{
    if (chart != 0) {
        if (chart->info != 0)
            Chart_FreeFlags(chart);
        Chart_Clear(chart);
        if (chart->valuePool != 0) {
            mempool_freepool(chart->valuePool);
            chart->valuePool = 0;
        }
        if (chart->scorePool != 0) {
            mempool_freepool(chart->scorePool);
            chart->scorePool = 0;
        }
        if (chart->results != 0) {
            internStarRec_PAL_free(chart->results);
            chart->results = 0;
            chart->nresults = 0;
        }
        Agenda_Free(chart);
        Chart_EndPhase(chart);
        internStarRec_PAL_free(chart);
        chart = 0;
    }
}
