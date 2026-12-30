/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

unsigned int GdmDb_GetNumGrd(struct GdmDb *db)
{
    unsigned int ret = -1;

    if (db != 0)
        ret = db->grammars_used;
    return ret;
}
