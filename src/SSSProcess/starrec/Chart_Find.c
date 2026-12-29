/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

struct ChartEntry *Chart_Find(struct Chart *chart, int from, int to, struct ChartRule *rule,
                              unsigned int *symbol,
                              struct ChartEntry *left, struct ChartEntry *right)
{
    struct ChartBlock *block = chart->blocks[(chart->size - from) * (chart->size - from + 1) / 2 + to - from];
    struct ChartEntry *entry = block->entries;
    int i = 0;

    while (block != 0) {
        while (i < block->count) {
            i++;
            if (entry->rule == rule && entry->left == left && entry->right == right && entry->symbol == symbol)
                return entry;
            entry++;
        }
        block = block->next;
        i = 0;
        entry = block->entries;
    }
    return 0;
}
