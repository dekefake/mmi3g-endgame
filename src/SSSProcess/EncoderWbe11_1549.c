/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/dsr.h"

int DsrF_GetStarRecStatus(int handle, unsigned short *state) __asm__("FUN_080aee18");

int DsrF_GetStarRecStatus(int handle, unsigned short *state)
{
    struct Dsr *dsr;

    if ((unsigned int)handle > 63U || (dsr = DSR_handles[handle]) == 0)
        return 1;
    *state = dsr->state;
    return 0;
}

const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");

const char *DsrF_GetErrorText(int handle)
{
    if ((unsigned int)handle <= 63U && DSR_handles[handle] != 0)
        return DSR_handles[handle]->message;
    return "<invalid handle>";
}
