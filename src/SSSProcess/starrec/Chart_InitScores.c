/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

#define LEFT(chart, from, to) \
    ((chart)->left[((chart)->length - (from)) * ((chart)->length - (from) - 1) / 2 + ((chart)->length - (to))])

int chartScores_once = 0;

void Chart_InitScores(struct Chart *chart, const struct ChartWords *words)
{
    int n;
    int i;
    int j;
    int k;
    int length;
    int best;

    chart->length = words->size;
    n = chart->length * (chart->length + 1) / 2;
    chart->left = internStarRec_PAL_calloc(4, n);
    if (chart->left == 0) {
        CHART_FAIL(chart, chartScores_once);
        return;
    }
    for (j = 0; j < n; j++)
        chart->left[j] = 0x7fffffff;
    for (j = 0; j < words->count; j++) {
        int *left = &LEFT(chart, words->words[j].from, words->words[j].to);

        if (*left > words->words[j].score)
            *left = words->words[j].score;
    }
    for (length = 2; length <= chart->length; length++) {
        for (i = 0; (j = i + length) <= chart->length; i++) {
            best = LEFT(chart, i, j);
            for (k = i + 1; k < j; k++)
                if (LEFT(chart, i, k) + LEFT(chart, k, j) < best)
                    best = LEFT(chart, i, k) + LEFT(chart, k, j);
            LEFT(chart, i, j) = best;
        }
    }
    chart->total = LEFT(chart, 0, chart->length);
}
