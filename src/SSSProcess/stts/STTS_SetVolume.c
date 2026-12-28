/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

int STTS_SetVolume(struct Stts *stts, int value)
{
    if (stts->type == STTS_TYPE_SVOX) {
        STTS_Clamp(&value, 0, 100);
        return Svox_SetVolume(stts->svox, value);
    }
    return STTS_Trace("STTS_SetVolume: unsupported tts_type");
}

