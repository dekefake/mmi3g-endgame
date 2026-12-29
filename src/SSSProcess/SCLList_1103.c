/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saop/saop.h"

int SaopCore_GetIdleName(void *configMgr, char **name) __asm__("FUN_08090ca8");

int SaopCore_GetIdleName(void *configMgr, char **name)
{
    int ret = 0;
    const char *val;
    unsigned int len;

    len = 0;
    val = 0;
    if (configMgr == 0 || name == 0)
        ret = 1;
    else if (ConfigMgr_GetValueString(configMgr, "SAOP", "AmxIdleName", &val, &len) != 0)
        ret = 7;
    else {
        *name = internStarRec_PAL_calloc(len + 1, 1);
        if (*name == 0)
            ret = 2;
        else
            StarRec_PAL_memcpy(*name, val, len);
    }
    return ret;
}
