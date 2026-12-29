/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "net.h"

void StarRecNet_SetF84(struct StarRecNet *net, int value)
{
    net->f84 = value;
}
