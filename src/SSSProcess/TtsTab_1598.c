/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/segment.h"

void seg_SetF112(struct Segmenter *seg) __asm__("FUN_080b272a");

void seg_SetF112(struct Segmenter *seg)
{
    seg->f108[1] = 1;
    seg->f108[2] = 2;
}
