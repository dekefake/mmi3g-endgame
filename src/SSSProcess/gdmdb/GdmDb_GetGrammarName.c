/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

const char *GdmDb_GetGrammarName(struct GdmDb *db, const int id)
{
    if (db == 0)
        return 0;
    if (id >= 0 && id < db->n_cmds && db->cmds != 0 && db->cmds[id] != 0)
        return db->cmds[id]->name;
    return 0;
}
