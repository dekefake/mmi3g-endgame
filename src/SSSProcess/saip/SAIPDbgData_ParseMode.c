/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIPDbgData_ParseMode(const char *name, int *mode)
{
    int ret = 1;

    if (name == 0 || mode == 0)
        ret = 4;
    else if (StarRec_PAL_strcmp(name, "SAIP_NO_DEBUG") == 0)
        *mode = 8;
    else if (StarRec_PAL_strcmp(name, "SAIP_DEVICE_DEBUG") == 0)
        *mode = 1;
    else if (StarRec_PAL_strcmp(name, "SAIP_CC_SRC_DEBUG") == 0)
        *mode = 2;
    else if (StarRec_PAL_strcmp(name, "SAIP_DEVICE_IN_DEBUG") == 0)
        *mode = 0;
    else if (StarRec_PAL_strcmp(name, "SAIP_SSE_DEBUG") == 0)
        *mode = 5;
    else if (StarRec_PAL_strcmp(name, "SAIP_SSE_INTERNAL_DEBUG") == 0)
        *mode = 6;
    else if (StarRec_PAL_strcmp(name, "SAIP_SSE_INTERNAL_DEBUG_OFF") == 0)
        *mode = 7;
    else if (StarRec_PAL_strcmp(name, "SAIP_AMX_DEBUG") == 0)
        *mode = 3;
    else if (StarRec_PAL_strcmp(name, "SAIP_CC_DEBUG") == 0)
        *mode = 4;
    else {
        *mode = 8;
        ret = 4;
    }
    return ret;
}
