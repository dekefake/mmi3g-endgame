/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts/stts.h"

int STTS_Release(struct SttsEngine *engine, struct Stts *stts) __asm__("FUN_080dd3bc");

int STTS_Fail(int error, const char *text, struct Stts **stts) __asm__("FUN_080dd594");

int STTS_Fail(int error, const char *text, struct Stts **stts)
{
    if (stts != 0 && *stts != 0)
        STTS_Release((struct SttsEngine *)(*stts)->f0[0], *stts);
    *stts = 0;
    return error;
}
