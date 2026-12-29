/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saop/saop.h"

int SaopChain_GetName(struct SaopChain *chain, const char **name) __asm__("FUN_08090854");

int SaopChain_GetName(struct SaopChain *chain, const char **name)
{
    int ret = 0;

    if (chain == 0)
        ret = 3;
    else if (name == 0 || *name != 0)
        ret = 1;
    else if (chain->name == 0 || chain->mutex == 0 || StarRec_PAL_MutexWait(chain->mutex) != 0)
        ret = 7;
    else {
        *name = chain->name->str;
        if (StarRec_PAL_MutexSignal(chain->mutex) != 0)
            ret = 7;
    }
    return ret;
}
