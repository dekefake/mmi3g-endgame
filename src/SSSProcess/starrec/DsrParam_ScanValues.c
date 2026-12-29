/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrParam_ScanValues(int handle, int no, ...)
{
    va_list args;

    va_start(args, no);
    return DsrParam_ScanValuesV(handle, no, args);
}
