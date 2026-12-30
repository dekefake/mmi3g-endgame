/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

int GdmDb_ReadCalls(struct GdmDb *db, void *bs)
{
    int ret = GdmDb_ReadCallTable(db, bs);

    if (ret == 15)
        return 13;
    return ret;
}
