/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIPSrcData_SendToSRC(struct SAIPSrcData *src, short *data, int cnt, int *flag, void *dbg)
{
    int ret = 1;

    if (src == 0)
        ret = 5;
    else if (flag == 0)
        ret = 4;
    else if (dbg == 0)
        ret = 4;
    else {
        if (StarRec_CC_InputData(src->cc, data, flag) != 0)
            ret = 9;
        SAIPDbgData_Dump(dbg, 1, cnt * 2, data, "DEVICE", src->f20);
    }
    return ret;
}
