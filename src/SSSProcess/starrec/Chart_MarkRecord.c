/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_MarkRecord(struct Chart *chart, int index)
{
    const unsigned int *p = chart->info->records;
    int i;
    int n;

    for (i = 0; i < index; i++)
        p += *p + 1;
    n = *p++;
    while (n-- != 0)
        bitarray_set(chart->used, *p++);
    bitarray_set(chart->active, index);
}
