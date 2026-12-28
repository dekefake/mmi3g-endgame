/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIPConfData_GetSSEOperationMode(struct SAIPConfData *conf, int *value)
{
    int ret = 1;
    const char *str = 0;
    int len = 0;

    if (conf == 0)
        ret = 5;
    else if (value == 0)
        ret = 4;
    else {
        if (ConfigMgr_GetValueString(conf->configMgr, conf->section->str, "SSE_OperationMode", &str, &len) != 0)
            ret = 6;
        if (ret == 1) {
            if (StarRec_PAL_strncmp(str, "Recog", len) == 0)
                *value = 2;
            else if (StarRec_PAL_strncmp(str, "Handsfree", len) == 0)
                *value = 3;
            else
                ret = 6;
        }
    }
    return ret;
}
