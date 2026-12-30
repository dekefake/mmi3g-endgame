/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int STTS_GetSampleRate(struct Stts *stts, int *value) __asm__("FUN_080dde58");

int STTS_GetSampleRate(struct Stts *stts, int *value)
{
    int ret = 4;

    if (stts != 0) {
        *value = stts->sampleRate;
        ret = 0;
    }
    return ret;
}

int STTS_GetSampleSize(struct Stts *stts, int *value) __asm__("FUN_080dde72");

int STTS_GetSampleSize(struct Stts *stts, int *value)
{
    int ret = 4;

    if (stts != 0) {
        *value = stts->sampleSize;
        ret = 0;
    }
    return ret;
}
