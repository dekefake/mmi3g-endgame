/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/dsr.h"

void StarRecSession_Close(struct Dsr *dsr) __asm__("FUN_080a90d0");

void StarRecSession_Close(struct Dsr *dsr)
{
    dsr->lastState = 1;
}
