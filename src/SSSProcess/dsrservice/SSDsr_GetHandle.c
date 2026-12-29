/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsrservice.h"

int SSDsr_GetHandle(struct SSDsr *dsr) __asm__("FUN_080e6468");

int SSDsr_GetHandle(struct SSDsr *dsr)
{
    int handle = -1;

    if (dsr != 0)
        handle = dsr->handle;
    return handle;
}
