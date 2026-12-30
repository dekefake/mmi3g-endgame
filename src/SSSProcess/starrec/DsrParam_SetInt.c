/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

int DsrParam_SetInt(int value, int min, int max, void *dst, unsigned int size, int handle, int no)
{
    int ret = 0;

    if (value >= min && value <= max) {
        switch (size) {
        case 4:
            *(int *)dst = value;
            break;
        case 2:
            *(short *)dst = value;
            break;
        case 1:
            *(char *)dst = value;
            break;
        }
    } else {
        ret = 5;
        DsrF_ReportParam(handle, no, "out of range");
    }
    return ret;
}
