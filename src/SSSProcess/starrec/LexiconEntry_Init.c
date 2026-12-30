/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "cart.h"

void LexiconEntry_Init(struct LexiconEntry *entry)
{
    if (entry != 0) {
        entry->context = 0;
        entry->out = 0;
        entry->classes = 0;
        entry->letters = 0;
    }
}
