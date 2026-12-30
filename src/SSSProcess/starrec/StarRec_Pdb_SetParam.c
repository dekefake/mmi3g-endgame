/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "pdb.h"

int StarRec_Pdb_SetParam(struct Pdb *pdb, unsigned short type, unsigned short count)
{
    int ret;

    if (pdb == 0) {
        ret = 1;
    } else if (type > 15 || pdb->sizes[type] != 0 || (type == 1 && count == 0) || (type == 2 && count != 1) ||
               (type == 3 && count != 1) || (type == 4 && count != 1) || (type == 5 && count != 1)) {
        ret = 3;
    } else {
        pdb->sizes[type] = count;
        pdb->count++;
        pdb->size += 4;
        if (type == 1 || type == 3)
            pdb->size += count * 2;
        else if (type == 2)
            pdb->size += count * 4;
        else if (type == 4 || type == 5)
            pdb->size += count * 4;
        ret = 0;
    }
    return ret;
}
