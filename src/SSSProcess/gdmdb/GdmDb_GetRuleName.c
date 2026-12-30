/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

const char *GdmDb_GetRuleName(struct GdmDb *db, const int id, const int i)
{
    if (db == 0)
        return 0;
    if (id >= 0 && id < db->n_cmds && db->cmds != 0) {
        if (db->cmds[id] != 0 && i >= 0 && i < db->cmds[id]->n && db->cmds[id]->items != 0)
            return db->cmds[id]->items[i];
    }
    return 0;
}
