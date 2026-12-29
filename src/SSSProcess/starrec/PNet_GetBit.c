/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

unsigned short PNet_GetBit(int bit)
{
    return 1 << bit;
}
