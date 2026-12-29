/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

int GrammarList_SetRule(struct GrammarList *list, int rule)
{
    struct Grammar *grammar = list->head;

    while (grammar != 0) {
        bitarray_set(grammar->flags, rule + 5);
        grammar = grammar->next;
    }
    return 0;
}
