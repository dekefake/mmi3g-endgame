/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

extern int chartRule_once;

void Chart_Start(struct Chart *chart, struct GrammarInfo *info, void *f136, int f140,
                 const char *(*text)(struct Srec *srec, int index), struct Srec *srec)
{
    if (chart->info != 0) {
        do {
            if (chart->error == 0)
                chart->error = 3;
        } while (chartRule_once);
        return;
    }
    chart->info = info;
    chart->used = bitarray_new(info->firstSymbol);
    if (chart->used == 0) {
        CHART_FAIL(chart, chartRule_once);
        return;
    }
    chart->active = bitarray_new(info->f0);
    if (chart->active == 0) {
        CHART_FAIL(chart, chartRule_once);
        return;
    }
    chart->f136 = f136;
    chart->f140 = f140;
    chart->text = text;
    chart->srec = srec;
    do {
        Chart_InitSymbols(chart);
        if (chart->error != 0)
            return;
    } while (chartRule_once);
}
