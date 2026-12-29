/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

unsigned int GdmDb_GetNumCpd(struct GdmDb *db)
{
    unsigned int ret = -1;

    if (db != 0)
        ret = db->dialogs_used;
    return ret;
}
