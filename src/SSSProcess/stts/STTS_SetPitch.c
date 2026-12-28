/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "stts.h"

int STTS_SetPitch(struct Stts *stts, int value)
{
    if (stts->type == STTS_TYPE_SVOX) {
        STTS_Clamp(&value, 50, 200);
        return Svox_SetPitch(stts->svox, value);
    }
    return STTS_Trace("STTS_SetPitch: unsupported tts_type");
}

