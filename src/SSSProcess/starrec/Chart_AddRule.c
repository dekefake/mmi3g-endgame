/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

int chartRule_once = 0;

void Chart_AddRule(struct Chart *chart, int from, int to, struct ChartRule *rule, unsigned int *symbol,
                   struct ChartEntry *left, struct ChartEntry *right, int score)
{
    char text[32];
    struct ChartEntry *entry;
    int leftWeight;
    int rest;

    if (symbol != 0) {
        while ((unsigned int)(symbol - (unsigned int *)&rule->count) <= rule->count && ((*symbol >> 22) & 1) != 0)
            symbol++;
        if (symbol != 0) {
            if ((unsigned int)(symbol - (unsigned int *)&rule->count) > rule->count)
                symbol = 0;
        }
    }
    if (Chart_Find(chart, from, to, rule, symbol, left, right) != 0)
        return;
    do {
        entry = Chart_AddEntry(chart, from, to);
        if (chart->error != 0)
            return;
    } while (chartRule_once);
    entry->symbol = symbol;
    entry->score = score;
    entry->rule = rule;
    entry->left = left;
    entry->right = right;
    entry->key = rule->id;
    leftWeight = entry->left != 0 ? entry->left->weight : 1000;
    entry->weight = ((entry->right != 0 ? leftWeight * entry->right->weight : leftWeight * 1000) + 500) / 1000;
    rest = 0;
    if (entry->left != 0)
        rest = entry->left->score;
    if (entry->right != 0)
        rest += entry->right->score;
    Agenda_Push(chart, Chart_GetRest(chart, from, to, rest), entry, from, to);
}
