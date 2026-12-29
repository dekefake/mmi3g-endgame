/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saip/saipmodule.h"

int SAIP_GetName(struct Saip *saip, const char **name) __asm__("FUN_08094234");

int SAIP_GetName(struct Saip *saip, const char **name)
{
    int ret = 1;

    if (saip == 0)
        ret = 5;
    else if (name == 0)
        ret = 4;
    else
        *name = saip->name;
    return ret;
}
