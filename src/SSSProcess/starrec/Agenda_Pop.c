/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

int Agenda_Pop(struct Chart *chart, int *score, struct ChartEntry **item, unsigned int *from, unsigned int *to)
{
    char text[32];
    struct AgendaEntry *entry;

    if (chart->agenda.count == 0)
        return 0;
    entry = &chart->agenda.entries[chart->agenda.pos];
    *score = entry->score;
    *item = entry->entry;
    *from = (entry->span & 0xff00) >> 8;
    *to = entry->span & 255;
    chart->agenda.count--;
    chart->agenda.pos++;
    if (chart->agenda.pos >= chart->agenda.size)
        chart->agenda.pos -= chart->agenda.size;
    else if (chart->agenda.pos < 0)
        chart->agenda.pos += chart->agenda.size;
    return 1;
}
