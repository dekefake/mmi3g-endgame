/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

struct GdmVersionEntry **GdmDb_GetGrd(struct GdmDb *db)
{
    struct GdmVersionEntry **ret = 0;

    if (db != 0)
        ret = db->grammars;
    return ret;
}
