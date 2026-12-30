/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "searchtask.h"

void *internStarRec_PAL_malloc(int size);

int SearchTask_LoadGrammar(int *data, int size, struct SearchTask *task, void *f136, const int f140,
                           const char *(*text)(struct Srec *srec, int index), struct Srec *srec)
{
    struct GrammarInfo *info = internStarRec_PAL_malloc(sizeof(struct GrammarInfo));
    int error;
    int nactions;
    int nrules;

    task->info = info;
    if (info == 0)
        return 0xc610;
    info->rules = (struct ChartRule *)data;
    data += size;
    nactions = *--data;
    nrules = *--data;
    info->nrules = *--data;
    info->f28 = *--data;
    info->f24 = *--data;
    info->f20 = *--data;
    info->nsymbols = *--data;
    info->f12 = *--data;
    info->f8 = *--data;
    info->f4 = *--data;
    info->f0 = *--data;
    info->actions = (unsigned int *)info->rules + nrules;
    info->records = (unsigned int *)info->rules + nrules + nactions;
    GrammarInfo_Init(info);
    if (task->chart->error != 0) {
        Chart_TakeError(&error, &task->chart->error);
        return error;
    }
    Chart_Start(task->chart, info, f136, f140, text, srec);
    if (task->chart->error != 0) {
        Chart_TakeError(&error, &task->chart->error);
        return error;
    }
    Chart_ClearMarks(task->chart);
    if (task->chart->error != 0) {
        Chart_TakeError(&error, &task->chart->error);
        return error;
    }
    return 0;
}
