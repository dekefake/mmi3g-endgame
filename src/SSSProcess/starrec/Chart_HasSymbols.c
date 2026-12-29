/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

int Chart_HasSymbols(struct Chart *chart, struct ChartRule *rule)
{
    char text[32];
    int first = chart->info->firstSymbol;
    int n = rule->count;
    const unsigned int *symbol = rule->symbols;
    int i = 0;
    int id;

    for (; i < n; symbol++, i++) {
        if (((*symbol >> 22) & 1) != 0)
            continue;
        id = *symbol & 0xff0fffff;
        if (id >= chart->info->firstSymbol && bitarray_tst(chart->symbols, id - first) == 0)
            return 0;
    }
    return 1;
}
