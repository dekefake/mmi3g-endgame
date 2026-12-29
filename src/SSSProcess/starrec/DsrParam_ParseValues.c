/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrParam_ParseValues(int handle, unsigned int no, ...)
{
    va_list args;

    va_start(args, no);
    return DsrParam_ParseValuesV(handle, no, args);
}
