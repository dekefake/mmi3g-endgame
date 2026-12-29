/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SAIPEvent_SendEvent(struct SaipEventLists *lists, struct Saip *saip, int mode, unsigned int active)
{
    int ret = 1;

    if (lists == 0 || saip == 0)
        ret = 3;
    else {
        switch (mode) {
        case 0:
            if (active > 1 && SaipEventLists_SendSSEParamEvents(lists, saip, 0) != 1)
                ret = 3;
            break;
        case 1:
            ret = 10;
            break;
        default:
            ret = 3;
            break;
        }
    }
    return ret;
}
