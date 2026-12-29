/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm.h"

struct SPMResultInfo {
    int f0[3];
    unsigned flags;
    int f16;
};

struct SPMResBuff {
    void *mutex;
    int f4[4];
    struct SPMResultInfo *info;
    int f24[6];
    int count;
    void *entries;
};

int SPMResBuffSetIndex(struct SPMResBuff *result, int index) __asm__("FUN_08081e50");

int SPMResBuffSetIndex(struct SPMResBuff *result, int index)
{
    int ret = 1;

    if (result == 0 || index == 0 || index < 0 || StarRec_PAL_MutexWait(result->mutex) != 0) {
        ret = 0;
    } else {
        if (result->info == 0) {
            ret = 0;
        } else {
            result->info->flags = index | 0x80000000;
            result->info->f16 = 0;
        }
        if (StarRec_PAL_MutexSignal(result->mutex) != 0)
            ret = 0;
    }
    return ret;
}
