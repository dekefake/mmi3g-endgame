/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "searchtask.h"

static inline void SearchTask_SetWords(struct SearchTask *task, int count, int *symbols, int *f12, int *f16, int *scores)
{
    struct GrammarInfo *info = task->info;
    int k = 0;
    int i;
    struct ChartWord *word = task->items;

    task->words.words = word;
    for (i = 0; i < count; i++) {
        int symbol = symbols[i];
        int value = f12[i];

        symbol--;
        if (symbol != task->pending) {
            word[k].symbol = symbol;
            word[k].f12 = value;
            word[k].f16 = f16[i];
        } else {
            word[k].symbol = info->f52;
        }
        word[k].from = k;
        word[k].to = k + 1;
        word[k].score = 1;
        word[k].weight = scores[i];
        k++;
    }
    task->words.count = k;
    task->words.size = k;
}

int SearchTask_Run(struct SearchTask *task, int count, int *symbols, int *f12, int *f16, int *scores,
                   struct ChartResult **result, unsigned short index)
{
    int error;
    struct ChartResult *head;

    *result = 0;
    head = 0;
    SearchTask_SetWords(task, count, symbols, f12, f16, scores);
    error = 0;
    if (task->words.count == 0)
        return 0x4686;
    head = Chart_Parse(task->chart, &task->words, index);
    if (task->chart->error != 0) {
        Chart_TakeError(&error, &task->chart->error);
        return error;
    }
    *result = head;
    return 0;
}
