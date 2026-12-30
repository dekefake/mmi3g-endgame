/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"
#include "framescore.h"

int FrameScore_Free(struct FrameScore **handle)
{
    if (*handle == 0)
        return 0;
    SIG_FREE(*handle);
    return 0;
}
