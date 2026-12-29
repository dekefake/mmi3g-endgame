/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saop/saop.h"

int StarRec_PAL_AudioOut_EndOfStream(void *audioOut);

int SaopDevice_Stop(struct SaopDevice *dev) __asm__("FUN_08092938");

int SaopDevice_Stop(struct SaopDevice *dev)
{
    int ret = 0;

    if (dev == 0)
        ret = 3;
    else if (dev->audioOut == 0)
        ret = 7;
    else {
        dev->q.running = 0;
        if (StarRec_PAL_AudioOut_EndOfStream(dev->audioOut) != 0)
            ret = 7;
    }
    return ret;
}
