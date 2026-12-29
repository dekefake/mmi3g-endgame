/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

const char *GdmDb_GetGuid(struct GdmDb *db)
{
    const char *ret = 0;

    if (db != 0)
        ret = db->guidname;
    return ret;
}
