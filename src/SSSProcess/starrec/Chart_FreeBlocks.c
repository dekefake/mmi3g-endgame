/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_FreeBlocks(struct Chart *chart)
{
    if (chart->blockPool != 0) {
        mempool_freepool(chart->blockPool);
        chart->blockPool = 0;
    }
    if (chart->blocks != 0) {
        internStarRec_PAL_free(chart->blocks);
        chart->blocks = 0;
    }
}
