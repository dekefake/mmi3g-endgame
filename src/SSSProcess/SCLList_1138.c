/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saop/saop.h"

int SaopDevice_ReleaseBuffers(struct SaopDevice *dev) __asm__("FUN_080929e8");

int SaopDevice_ReleaseBuffers(struct SaopDevice *dev)
{
    int ret = 0;

    if (dev == 0)
        ret = 3;
    else if (dev->audioOut == 0 || dev->q.chunks == 0
        || dev->q.chunks[dev->q.index] == 0
        || SaopChunk_Clear(dev->q.chunks[dev->q.index]) != 0)
        ret = 7;
    return ret;
}
