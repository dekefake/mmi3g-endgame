/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

void StarRecSession_Close(struct Dsr *dsr)
{
    dsr->lastState = 1;
}
