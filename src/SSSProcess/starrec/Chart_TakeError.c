/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "searchtask.h"

void Chart_TakeError(int *error, int *code)
{
    switch (*code) {
    case 0:
        *error = 0;
        break;
    case 1:
        *error = 0xc610;
        break;
    case 2:
        *error = 0xc682;
        break;
    case 3:
        *error = 0xc683;
        break;
    default:
        *error = 0xc688;
        break;
    }
    *code = 0;
}
