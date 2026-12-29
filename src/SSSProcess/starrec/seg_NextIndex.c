/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "segment.h"

short seg_NextIndex(struct Segmenter *seg, short index)
{
    if (index + 1 >= seg->ringSize)
        return 0;
    return index + 1;
}
