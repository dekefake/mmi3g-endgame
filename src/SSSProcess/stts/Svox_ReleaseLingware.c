/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int Svox_ReleaseLingware(struct SvoxEngine *engine, struct SvoxLingware **item)
{
    int ret = 0;

    if (engine == 0 || item == 0 || *item == 0 || engine->lingwares == 0 || StarRec_PAL_MutexWait(engine->lingwareListMutex) != 0) {
        ret = 1;
    } else {
        if ((*item)->refs == 0) {
            ret = 1;
        } else {
            (*item)->refs--;
            if ((*item)->refs == 0) {
                if (StarRec_LL_remove(engine->lingwares, *item) != 0)
                    ret = 1;
                if (Svox_FreeLingware(engine->system, item) != 0)
                    ret = 1;
            }
        }
        if (StarRec_PAL_MutexSignal(engine->lingwareListMutex) != 0)
            ret = 1;
    }
    return ret;
}

