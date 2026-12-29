/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/segment.h"

void seg_SetF56(struct Segmenter *seg, int value) __asm__("FUN_080b26e8");

void seg_SetF56(struct Segmenter *seg, int value)
{
    if (seg == 0)
        return;
    seg->f56[0] = value;
}

void seg_SetF160(struct Segmenter *seg, int value) __asm__("FUN_080b26fc");

void seg_SetF160(struct Segmenter *seg, int value)
{
    if (seg == 0)
        return;
    seg->f160 = value;
}
