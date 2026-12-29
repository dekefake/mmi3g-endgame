/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Chart_ClearEntry(struct Chart *chart, struct ChartEntry *entry)
{
    if (entry != 0) {
        if (entry->left != 0)
            Chart_ClearEntry(chart, entry->left);
        if (entry->right != 0)
            Chart_ClearEntry(chart, entry->right);
        entry->score = -4;
    }
}
