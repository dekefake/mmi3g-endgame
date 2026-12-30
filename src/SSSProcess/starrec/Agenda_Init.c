/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

int agenda_once = 0;

void Agenda_Init(struct Chart *chart)
{
    chart->agenda.size = 256;
    chart->agenda.entries = internStarRec_PAL_calloc(sizeof(struct AgendaEntry), chart->agenda.size);
    if (chart->agenda.entries == 0)
        CHART_FAIL(chart, agenda_once);
}
