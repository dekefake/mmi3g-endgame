/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

#include <stdarg.h>

int DsrF_GetStarRecParam(int handle, int no, ...)
{
    int ret;
    va_list args;

    switch (no) {
    case 286:
    case 512:
    case 515:
    case 523:
        ret = DsrF_CheckState(handle, 1, DSR_ANY_STATE);
        break;
    case 516:
    case 517:
    case 518:
    case 519:
    case 520:
    case 521:
    case 522:
    case 524:
        ret = DsrF_CheckState(handle, 1, 2, DSR_ANY_STATE);
        break;
    default:
        ret = DsrF_CheckState(handle, DSR_ANY_STATE);
        break;
    }
    if (ret == 0) {
        va_start(args, no);
        ret = DsrParam_ScanValuesV(handle, no, args);
        DsrParam_MutexSignal(DSR_handles[handle]->mutex);
    }
    return ret;
}
