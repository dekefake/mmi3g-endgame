/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

int GrammarList_CheckF44(struct GrammarList *list)
{
    struct Grammar *grammar = list->head;

    if (grammar->f44[0] != 2500000)
        return 0;
    bitarray_set(grammar->flags, 1);
    return 0xce83;
}
