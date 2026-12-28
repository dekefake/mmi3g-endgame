/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "chart.h"

int agenda_once = 0;

void Agenda_Init(struct Chart *chart)
{
    chart->u.agenda.size = 256;
    chart->u.agenda.entries = internStarRec_PAL_calloc(sizeof(struct AgendaEntry), chart->u.agenda.size);
    if (chart->u.agenda.entries == 0)
        CHART_FAIL(chart, agenda_once);
}
