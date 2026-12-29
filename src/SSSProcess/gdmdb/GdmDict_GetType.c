/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

int GdmDict_GetType(struct GdmDb *db, const int id)
{
    if (db == 0)
        return 0;
    if (id >= 0 && id < db->n_vars && db->vars != 0 && db->vars[id] != 0)
        return db->vars[id]->type;
    return 0;
}
