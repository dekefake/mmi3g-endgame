/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/segment.h"

void seg_SetAdaptiveParams(struct Segmenter *seg, int f4, int f8, int f12) __asm__("FUN_080b265c");

void seg_SetAdaptiveParams(struct Segmenter *seg, int f4, int f8, int f12)
{
    seg->f24 = f12;
}

void seg_GetAdaptiveParams(struct Segmenter *seg, int *f4, int *f8, int *f12) __asm__("FUN_080b266c");

void seg_GetAdaptiveParams(struct Segmenter *seg, int *f4, int *f8, int *f12)
{
    *f4 = 0;
    *f8 = 0;
    *f12 = seg->f24;
}
