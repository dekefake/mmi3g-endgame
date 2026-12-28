/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIPConfData_GetAmxDataInputName(struct SAIPConfData *conf, char **name)
{
    int ret = 1;
    unsigned int instLen;
    unsigned int len;

    if (conf == 0)
        ret = 5;
    else if (name == 0)
        ret = 4;
    else {
        instLen = StarRec_PAL_strlen(conf->instName);
        len = StarRec_PAL_strlen("AmxDataInput");
        *name = internStarRec_PAL_calloc(len + instLen + 2, 1);
        if (*name == 0)
            ret = 2;
        else {
            StarRec_PAL_memcpy(*name, conf->instName, instLen);
            StarRec_PAL_memcpy(*name + instLen, "_", 1);
            StarRec_PAL_memcpy(*name + instLen + 1, "AmxDataInput", len);
        }
    }
    return ret;
}

