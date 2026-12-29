/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

int GdmDb_GetF28(struct GdmDb *db)
{
    int ret = -1;

    if (db != 0)
        ret = db->f28;
    return ret;
}
