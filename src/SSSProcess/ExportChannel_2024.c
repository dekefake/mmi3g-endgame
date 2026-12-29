/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts/stts.h"

int ExportChannel_SetOps(struct ExportOps *exp, struct ChanOps *ops) __asm__("FUN_080e37e4");

int ExportChannel_SetOps(struct ExportOps *exp, struct ChanOps *ops)
{
    struct Chan *chan;
    int ret = 0;

    if (exp == 0 || ((chan = exp->chan) == 0) | (ops == 0))
        return 2;
    if (chan->state != 0)
        ret = 4;
    else {
        chan->ops = ops;
        chan->state = 1;
    }
    return ret;
}
