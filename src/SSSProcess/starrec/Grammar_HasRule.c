/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

int Grammar_HasRule(struct Grammar *grammar, int rule)
{
    return bitarray_tst(grammar->flags, rule + 5);
}
