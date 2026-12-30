/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

const char *GdmDb_GetSpeechParam(struct GdmDb *db, const int id, const int i)
{
    if (db == 0)
        return 0;
    if (id >= 0 && id < db->n_addrs && db->addrs != 0) {
        if (db->addrs[id] != 0 && i >= 0 && i < db->addrs[id]->n && db->addrs[id]->items != 0 && db->addrs[id]->items[i] != 0)
            return db->addrs[id]->items[i]->name;
    }
    return 0;
}
