/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts/stts.h"

int SVOX_ResetAbort(void *engine, void *channel);

int Svox_Finish(struct Svox *svox) __asm__("FUN_080e2db0");

int Svox_Finish(struct Svox *svox)
{
    int ret = 0;

    if (svox == 0 || SVOX_ResetAbort(svox->engine, svox->channel) != 0)
        ret = 1;
    return ret;
}
