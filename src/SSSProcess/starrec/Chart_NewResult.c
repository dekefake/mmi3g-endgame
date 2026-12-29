/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

extern int chartValue_once;

struct ChartResult *Chart_NewResult(struct Chart *chart, int from, int to)
{
    struct ChartResult *entry = mempool_calloc(chart->scorePool);
    const int *weight;
    int score;
    int i;

    if (entry == 0) {
        CHART_FAIL(chart, chartValue_once);
        return 0;
    }
    entry->from = from;
    entry->to = to;
    weight = &chart->weights[from];
    score = *weight++;
    for (i = from + 1; i < to; i++)
        score = (score * *weight++ + 500) / 1000;
    entry->score = score;
    return entry;
}
