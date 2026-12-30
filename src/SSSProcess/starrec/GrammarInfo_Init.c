/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void GrammarInfo_Init(struct GrammarInfo *info)
{
    info->f36 = info->f0 + info->f4 + info->f8;
    info->lastSymbol = info->f0 + info->f4 - 1;
    info->firstSymbol = info->f36 + info->f12;
    info->emptySymbol = info->firstSymbol;
    info->f52 = info->firstSymbol + 1;
}
