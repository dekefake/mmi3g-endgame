/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void RpsState_Free(struct RpsState **handle, struct RpsExtra **extra)
{
    if (handle != 0 && *handle != 0) {
        if ((*handle)->work != 0) {
            SIG_FREE((*handle)->work->window);
            SIG_FREE((*handle)->work->f8);
            SIG_FREE((*handle)->work->f4);
            SIG_FREE((*handle)->work->f36);
            SIG_FREE((*handle)->work->f44);
            SIG_FREE((*handle)->work->f40);
            SIG_FREE((*handle)->work);
        }
        SIG_FREE((*handle)->weights);
        SIG_FREE((*handle)->count);
        SIG_FREE((*handle)->first);
        SIG_FREE(*handle);
    }
    if (extra != 0 && *extra != 0) {
        SIG_FREE((*extra)->values);
        SIG_FREE(*extra);
    }
}
