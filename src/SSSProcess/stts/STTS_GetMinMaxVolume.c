/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

int STTS_GetMinMaxVolume(struct Stts *stts, int *min, int *max)
{
    if (stts == 0)
        return 4;
    if (stts->type == STTS_TYPE_SVOX) {
        *min = 0;
        *max = 100;
        return 0;
    }
    return STTS_Trace("STTS_GetMinMaxVolume: unsupported tts_type");
}

