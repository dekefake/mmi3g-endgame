/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_StartIter(struct Chart *chart, int from, int to, int key)
{
    chart->iterBlock = chart->blocks[(chart->size - from) * (chart->size - from + 1) / 2 + to - from];
    chart->iterPos = 0;
    chart->iterKey = key & 0xff0fffff;
}
