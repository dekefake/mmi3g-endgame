/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"

int Spellm_SetParam(void *spellm, int param, int index, int value) __asm__("FUN_080d45d0");

int SPMMatchResetAbort(struct SPMMatcher *matcher)
{
    int ret = 0;

    if (matcher != 0 && matcher->abortMutex != 0 && StarRec_PAL_MutexWait(matcher->abortMutex) == 0) {
        ret = Spellm_SetParam(matcher->handle, 28, 0, 0) == 0;
        if (StarRec_PAL_MutexSignal(matcher->abortMutex) != 0)
            ret = 0;
    }
    return ret;
}
