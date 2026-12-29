/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "segment.h"

int seg_Reset(struct Segmenter *seg)
{
    return seg_ResetUtterance(seg);
}
