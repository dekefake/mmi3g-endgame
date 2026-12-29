/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "segment.h"

struct SegFrame *seg_RingPrev(struct SegFrame *frame, struct Segmenter *seg, int n)
{
    struct SegFrame *first = seg->frames;

    while (n != 0) {
        n--;
        if (frame == first)
            frame += seg->nframes;
        frame--;
    }
    return frame;
}
