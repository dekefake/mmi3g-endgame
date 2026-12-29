/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pnet.h"

void PNet_SetQuotes(struct PNet *net, int quotes)
{
    net->quotes = quotes;
}
