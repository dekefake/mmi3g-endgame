/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

const char *GdmDb_GetTextParam(struct GdmDb *db, const int id, const int i)
{
    if (db == 0)
        return 0;
    if (id >= 0 && id < db->n_names && db->names != 0) {
        if (db->names[id] != 0 && i >= 0 && i < db->names[id]->n && db->names[id]->items != 0 && db->names[id]->items[i] != 0)
            return db->names[id]->items[i]->name;
    }
    return 0;
}
