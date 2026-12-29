/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_StartPhase(struct Chart *chart)
{
    Chart_FreeBlocks(chart);
    Chart_FreeScores(chart);
    if (chart->symbolIds != 0) {
        internStarRec_PAL_free(chart->symbolIds);
        chart->symbolIds = 0;
    }
}
