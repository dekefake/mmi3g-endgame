/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"
#include "starrecfront.h"

#define FRONT_FREE(p) (internStarRec_PAL_free(p), (p) = 0)

void StarRecFront_Free(struct StarRecFront **handle)
{
    struct StarRecFront *front = *handle;

    if (StarRecRef_Release(StarRecFront_refs, front) >= 0 && front != 0) {
        FRONT_FREE(front->means);
        FRONT_FREE(front->gamma);
        FRONT_FREE(front->lda);
        FRONT_FREE(front->ldaSorted);
        FRONT_FREE(front->covar.matrices);
        FRONT_FREE(front->covar.shared);
        FRONT_FREE(front->kmb);
        FRONT_FREE(front->itemClass);
        FRONT_FREE(front->classItems);
        FRONT_FREE(front->dct);
        ConfNet_Free(&front->confidence[0]);
        ConfNet_Free(&front->confidence[1]);
        ConfNet_Free(&front->confidence[2]);
        internStarRec_PAL_free(front);
        *handle = 0;
    }
}
