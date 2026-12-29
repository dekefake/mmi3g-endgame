/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

const char *GdmDb_GetCommandName(struct GdmDb *db, const int id)
{
    if (db == 0)
        return 0;
    if (id >= 0 && id < db->n_calls && db->calls != 0 && db->calls[id] != 0)
        return db->calls[id]->name;
    return 0;
}
