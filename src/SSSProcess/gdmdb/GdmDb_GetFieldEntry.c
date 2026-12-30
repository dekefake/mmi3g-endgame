/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

int GdmDb_GetFieldEntry(struct GdmDb *db, const int id, const int i)
{
    if (db == 0)
        return -1;
    if (id >= 0 && id < db->n_calls && db->calls != 0) {
        if (db->calls[id] != 0 && i >= 0 && i < db->calls[id]->n_fields && db->calls[id]->fields != 0 && db->calls[id]->fields[i] != 0)
            return db->calls[id]->fields[i]->value;
    }
    return -1;
}
