/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

int GdmDb_HasGrammar(struct GdmDb *db)
{
    int ret = 0;

    if (db != 0)
        ret = db->hasGrammar;
    return ret;
}
