/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrF_IsBusy(int handle)
{
    int state = DSR_handles[handle]->state;
    int ret = 0;

    if (state == 14 || state == 11 || state == 13 || state == 10 || state == 12)
        ret = 1;
    return ret;
}
