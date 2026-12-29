/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saop/saop.h"

int SaopDevice_GetChannelIds(struct SaopDevice *dev, int **ids) __asm__("FUN_08092624");

int SaopDevice_GetChannelIds(struct SaopDevice *dev, int **ids)
{
    int ret = 0;

    if (dev == 0)
        ret = 3;
    else if (ids == 0 || *ids != 0)
        return 1;
    else if (dev->ids == 0)
        ret = 7;
    else
        *ids = dev->ids;
    return ret;
}
