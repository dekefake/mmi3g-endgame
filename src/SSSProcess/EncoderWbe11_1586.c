/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec/segment.h"

void internStarRec_PAL_free(void *p);

int seg_DeInit(struct Segmenter **seg)
{
    if (seg != 0 && *seg != 0) {
        internStarRec_PAL_free((*seg)->data);
        (*seg)->data = 0;
        internStarRec_PAL_free((*seg)->frames);
        (*seg)->frames = 0;
        internStarRec_PAL_free(*seg);
        *seg = 0;
    }
    return 0;
}
