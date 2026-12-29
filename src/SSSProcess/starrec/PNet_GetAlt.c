/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

int *PNet_GetAlt(struct PNet *net, int index) __asm__("FUN_0810816e");

int *PNet_GetAlt(struct PNet *net, int index)
{
    return &net->alts[index];
}
