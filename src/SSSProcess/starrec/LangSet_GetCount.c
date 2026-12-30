/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "langset.h"

int LangSet_GetCount(struct LangSet *set)
{
    return set->num;
}
