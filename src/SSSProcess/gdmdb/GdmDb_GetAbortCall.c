/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

int GdmDb_GetAbortCall(struct GdmDb *db)
{
    int ret = -1;

    if (db != 0)
        ret = db->abortCall;
    return ret;
}
