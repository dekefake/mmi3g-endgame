/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIPConfData_GetSSESampleRate(struct SAIPConfData *conf, int *value)
{
    int ret = 1;

    if (conf == 0)
        ret = 5;
    else if (value == 0)
        ret = 4;
    else {
        if (ConfigMgr_GetValueIntegerElemDef(conf->configMgr, conf->section->str, "SSE_SampleRate", 0, 0, 49152, 11025,
                                             value) != 0)
            ret = 6;
    }
    return ret;
}

