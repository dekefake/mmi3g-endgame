/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/segment.h"

void internStarRec_PAL_free(void *p);

int seg_DeInit(struct Segmenter **seg) __asm__("FUN_080b24dc");

int seg_DeInit(struct Segmenter **seg)
{
    if (seg != 0 && *seg != 0) {
        internStarRec_PAL_free((void *)(*seg)->f4[1]);
        (*seg)->f4[1] = 0;
        internStarRec_PAL_free((*seg)->frames);
        (*seg)->frames = 0;
        internStarRec_PAL_free(*seg);
        *seg = 0;
    }
    return 0;
}
