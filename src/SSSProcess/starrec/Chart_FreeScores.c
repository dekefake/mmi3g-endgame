/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_FreeScores(struct Chart *chart)
{
    if (chart->left != 0) {
        internStarRec_PAL_free(chart->left);
        chart->left = 0;
    }
}
