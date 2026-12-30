/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

int GdmDb_GetParamCount(struct GdmDb *db, const int id)
{
    if (db == 0)
        return -1;
    if (id >= 0 && id < db->n_calls && db->calls != 0 && db->calls[id] != 0)
        return db->calls[id]->params_used;
    return -1;
}
