/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "chart.h"

int chart_once = 0;

void Chart_Init(struct Chart *chart, int size)
{
    chart->size = size;
    chart->blocks = internStarRec_PAL_calloc(4, (size + 1) * (size + 2) / 2);
    chart->blockPool = mempool_newpool(sizeof(struct ChartBlock), 20, 1, "mp_chartblocks");
    if (chart->blocks == 0 || chart->blockPool == 0)
        CHART_FAIL(chart, chart_once);
}
