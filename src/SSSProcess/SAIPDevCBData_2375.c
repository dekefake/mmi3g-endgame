/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "srec/srec.h"

void internStarRec_PAL_free(void *p);

void SrecFeatures_Free(struct SrecFeatures **features) __asm__("FUN_08100c94");

void SrecFeatures_Free(struct SrecFeatures **features)
{
    if (*features == 0)
        return;
    internStarRec_PAL_free(*features);
    *features = 0;
}
