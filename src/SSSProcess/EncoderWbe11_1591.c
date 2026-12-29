/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/segment.h"

void seg_SetSearchRange(struct Segmenter *seg, int from, int to) __asm__("FUN_080b26a0");

void seg_SetSearchRange(struct Segmenter *seg, int from, int to)
{
    seg->f80 = from;
    seg->f88 = to;
}

void seg_SetSearchRange2(struct Segmenter *seg, int from, int to) __asm__("FUN_080b26b4");

void seg_SetSearchRange2(struct Segmenter *seg, int from, int to)
{
    seg->f84 = from;
    seg->f92 = to;
}
