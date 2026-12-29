/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"

void *SPMMatchGetQueue(struct SPMMatcher *matcher)
{
    void *ret = 0;

    if (matcher != 0)
        ret = matcher->queue;
    return ret;
}
