/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int Svox_GetChannelCount(struct SvoxEngine *engine, int *count)
{
    int ret = 0;

    if (engine == 0 || count == 0)
        ret = 1;
    else
        *count = engine->channelCount;
    return ret;
}
