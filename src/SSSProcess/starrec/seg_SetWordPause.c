/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "segment.h"

int seg_SetWordPause(struct Segmenter *seg, int pause)
{
    seg->wordPause = pause >= 33 ? pause : 33;
    return 0;
}
