/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pdb.h"

int StarRec_Pdb_GetBlockSize(struct Pdb *pdb, int *size)
{
    int ret;

    if (pdb == 0 || size == 0) {
        ret = 1;
    } else {
        *size = pdb->size;
        ret = 0;
    }
    return ret;
}
