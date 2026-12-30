/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"

const char *StarRecNet_GetRuleName(struct StarRecNet *net, int rule)
{
    int text = net->names[rule].text;

    return net->text + text;
}
