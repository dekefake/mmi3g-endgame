/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb/gdmdb.h"

int GdmDb_ReadCallTable(struct GdmDb *db, void *bs) __asm__("FUN_080e5abc");

int GdmDb_Read5d38(struct GdmDb *db, void *bs) __asm__("FUN_080e5d38");

int GdmDb_Read5d38(struct GdmDb *db, void *bs)
{
    int ret = GdmDb_ReadCallTable(db, bs);

    if (ret == 15)
        return 13;
    return ret;
}
