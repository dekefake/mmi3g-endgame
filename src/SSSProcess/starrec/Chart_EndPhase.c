/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_EndPhase(struct Chart *chart)
{
    if (chart->tagPool != 0) {
        mempool_freepool(chart->tagPool);
        chart->tagPool = 0;
    }
    if (chart->symbolIds != 0) {
        internStarRec_PAL_free(chart->symbolIds);
        chart->symbolIds = 0;
    }
    if (chart->weights != 0) {
        internStarRec_PAL_free(chart->weights);
        chart->weights = 0;
    }
}
