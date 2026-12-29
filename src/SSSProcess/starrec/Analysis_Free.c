/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void Analysis_Free(struct PreFilter **filter, struct Features **features)
{
    if (features != 0 && *features != 0) {
        internStarRec_PAL_free((*features)->data);
        internStarRec_PAL_free(*features);
        *features = 0;
    }
    if (filter != 0 && *filter != 0) {
        StarRec_PAL_FFTDeInit_Float(&(*filter)->fft);
        internStarRec_PAL_free((*filter)->state);
        internStarRec_PAL_free((*filter)->work);
        internStarRec_PAL_free(*filter);
        *filter = 0;
    }
}
