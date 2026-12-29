/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "convert.h"

int SPMConvertSetAbortFlag(struct SPMConverter *converter, int value)
{
    int ret = 0;

    if (converter != 0) {
        converter->abort = value;
        ret = 1;
    }
    return ret;
}

int SPMConvertGetState(struct SPMConverter *converter)
{
    int ret = 0;

    if (converter != 0)
        ret = converter->state;
    return ret;
}
