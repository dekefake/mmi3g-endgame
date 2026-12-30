/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

int Chart_GetRest(struct Chart *chart, int from, int to, int score)
{
    int n = chart->length;

    return chart->total - (chart->left[(n - from) * (n - from - 1) / 2 + (n - to)] - score);
}
