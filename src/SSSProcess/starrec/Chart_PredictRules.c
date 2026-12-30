/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

extern int chartRule_once;

void Chart_PredictRules(struct Chart *chart, int from, int to, struct ChartEntry *left)
{
    char text[32];
    int found = 0;
    struct ChartRule *rule = chart->info->rules;
    int i;

    if (left->symbol != 0) {
        do {
            if (chart->error == 0)
                chart->error = 2;
        } while (chartRule_once);
        return;
    }
    for (i = 0; i < chart->info->nrules; i++) {
        if (bitarray_tst(chart->used, rule->id) != 0) {
            if ((rule->symbols[0] & 0xff0fffff) == (unsigned int)left->key) {
                if (Chart_HasSymbols(chart, rule) != 0) {
                    if ((rule->symbols[0] & 0xf00000) == 0x100000) {
                        do {
                            Chart_AddRule(chart, from, to, rule, &rule->symbols[0], 0, left, -3);
                            if (chart->error != 0)
                                return;
                        } while (chartRule_once);
                    }
                    do {
                        Chart_AddRule(chart, from, to, rule, &rule->symbols[1], 0, left, -3);
                        if (chart->error != 0)
                            return;
                    } while (chartRule_once);
                }
                found = 1;
            } else if (found) {
                return;
            }
        }
        rule = (struct ChartRule *)&rule->symbols[rule->count];
    }
}
