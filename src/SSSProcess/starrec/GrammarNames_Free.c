/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void GrammarNames_Free(struct GrammarNames *names)
{
    if (names != 0) {
        TextNode_FreeList(&names->head);
        names->count = 0;
    }
}
