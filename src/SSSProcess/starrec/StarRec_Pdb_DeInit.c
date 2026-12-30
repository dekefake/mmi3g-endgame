/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pdb.h"

void internStarRec_PAL_free(void *p);

int StarRec_Pdb_DeInit(struct Pdb **pdb)
{
    if (pdb != 0) {
        internStarRec_PAL_free(*pdb);
        *pdb = 0;
    }
    return 0;
}
