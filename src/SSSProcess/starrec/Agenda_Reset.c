/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Agenda_Reset(struct Chart *chart)
{
    chart->agenda.count = 0;
    chart->agenda.pos = chart->agenda.size >> 1;
}
