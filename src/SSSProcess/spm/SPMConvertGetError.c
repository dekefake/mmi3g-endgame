/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "convert.h"

int SPMConvertGetError(struct SPMConverter *converter)
{
    int ret = 6;

    if (converter != 0)
        ret = converter->error;
    return ret;
}

int SPMConvertSetState(struct SPMConverter *converter, int value)
{
    int ret = 0;

    if (converter != 0) {
        converter->state = value;
        ret = 1;
    }
    return ret;
}

int SPMConvertSetConfMatrix(struct SPMConverter *converter, void *value)
{
    int ret = 1;

    if (converter == 0)
        ret = 0;
    else
        converter->confMatrix = value;
    return ret;
}

void *SPMConvertGetAbortSema(struct SPMConverter *converter)
{
    void *ret = 0;

    if (converter != 0)
        ret = converter->abortSema;
    return ret;
}

void *SPMConvertGetDoneSema(struct SPMConverter *converter)
{
    void *ret = 0;

    if (converter != 0)
        ret = converter->doneSema;
    return ret;
}
