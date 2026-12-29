/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

static inline int ConfNet_FreeData(struct ConfNet *bank)
{
    int ret = 0;

    if (bank == 0)
        ret = 1;
    if (ret == 0) {
        if (bank->owned != 0) {
            internStarRec_PAL_free(bank->weights);
            bank->weights = 0;
        }
    }
    return ret;
}

void ConfNet_Free(struct ConfNet **handle)
{
    struct ConfNet *bank;

    if (*handle != 0) {
        bank = *handle;
        ConfNet_FreeData(bank);
        internStarRec_PAL_free(bank);
    }
    *handle = 0;
}
