/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

int Grammar_Clear(struct Grammar *grammar)
{
    int n = 0;

    while (grammar != 0) {
        bitarray_clr(grammar->flags, 0);
        grammar = grammar->next;
        n++;
    }
    return n;
}
