/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Agenda_Free(struct Chart *chart)
{
    if (chart->agenda.entries != 0) {
        internStarRec_PAL_free(chart->agenda.entries);
        chart->agenda.entries = 0;
    }
}
