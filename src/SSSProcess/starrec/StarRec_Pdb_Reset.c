/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pdb.h"

int StarRec_Pdb_Reset(struct Pdb *pdb)
{
    int i;

    if (pdb == 0)
        return 1;
    for (i = 0; i < 16; i++)
        pdb->sizes[i] = 0;
    pdb->count = 0;
    pdb->size = 8;
    return 0;
}
