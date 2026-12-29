/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

int GdmDb_GetF20(struct GdmDb *db)
{
    int ret = -1;

    if (db != 0)
        ret = db->f20;
    return ret;
}
