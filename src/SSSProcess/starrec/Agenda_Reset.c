/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Agenda_Reset(struct Chart *chart)
{
    chart->u.agenda.count = 0;
    chart->u.agenda.pos = chart->u.agenda.size >> 1;
}
