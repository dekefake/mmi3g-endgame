/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "recogfile.h"

int RecogFile_Create(struct RecogFile **file)
{
    struct RecogFile *f;
    int ok = 1;

    if (file == 0 || (f = *file = internStarRec_PAL_malloc(sizeof(*f))) == 0) {
        ok = 0;
    } else {
        f->bs = 0;
        f->io = 0;
        f->count = 0;
        f->index = 0;
        f->names = 0;
        f->buf = 0;
    }
    return ok;
}
