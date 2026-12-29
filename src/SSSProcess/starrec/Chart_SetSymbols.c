/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_SetSymbols(struct Chart *chart, struct ChartWords *words)
{
    int first = chart->info->firstSymbol;
    int i;

    bitarray_clearall(chart->symbols);
    for (i = 0; i < words->count; i++)
        bitarray_set(chart->symbols, words->words[i].symbol - first);
}
