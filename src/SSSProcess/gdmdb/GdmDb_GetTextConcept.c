/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

const char *GdmDb_GetTextConcept(struct GdmDb *db, const int id)
{
    if (db == 0)
        return 0;
    if (id >= 0 && id < db->n_names && db->names != 0 && db->names[id] != 0)
        return db->names[id]->name;
    return 0;
}
