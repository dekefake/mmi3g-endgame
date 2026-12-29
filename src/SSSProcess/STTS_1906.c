/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts/stts.h"

int STTS_CheckHandle(void *handle, struct Stts *stts) __asm__("FUN_080dd196");

int STTS_CheckHandle(void *handle, struct Stts *stts)
{
    struct SttsEngine *engine = handle;
    int ret = 0;

    if (stts == 0 || (struct SttsEngine *)stts->f0[0] != engine
        || engine->magic != 193 || stts->f0[1] != 193)
        ret = 3;
    return ret;
}
