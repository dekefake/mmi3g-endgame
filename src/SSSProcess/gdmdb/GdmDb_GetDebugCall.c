/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

int GdmDb_GetDebugCall(struct GdmDb *db)
{
    int ret = -1;

    if (db != 0)
        ret = db->debugCall;
    return ret;
}
