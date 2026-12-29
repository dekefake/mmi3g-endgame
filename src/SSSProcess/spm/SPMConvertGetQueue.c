/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "convert.h"

void *SPMConvertGetQueue(struct SPMConverter *converter)
{
    void *ret = 0;

    if (converter != 0)
        ret = converter->queue;
    return ret;
}
