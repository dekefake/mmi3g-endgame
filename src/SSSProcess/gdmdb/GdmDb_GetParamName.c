/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

const char *GdmDb_GetParamName(struct GdmDb *db, const int id, const int i)
{
    if (db == 0)
        return 0;
    if (id >= 0 && id < db->n_calls && db->calls != 0) {
        if (db->calls[id] != 0 && i >= 0 && i < db->calls[id]->n_params && db->calls[id]->params != 0 && db->calls[id]->params[i] != 0)
            return db->calls[id]->params[i]->name;
    }
    return 0;
}
