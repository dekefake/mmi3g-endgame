/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "convert.h"

int Spellm_SetParam(void *spellm, int param, int index, int value) __asm__("FUN_080d45d0");

int SPMConvertResetAbort(struct SPMConverter *converter)
{
    int ret = 0;

    if (converter != 0 && converter->abortMutex != 0 && StarRec_PAL_MutexWait(converter->abortMutex) == 0) {
        ret = Spellm_SetParam(converter->spellm, 28, 0, 0) == 0;
        if (StarRec_PAL_MutexSignal(converter->abortMutex) != 0)
            ret = 0;
    }
    return ret;
}
