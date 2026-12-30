/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

const char *GdmDb_GetSpeechConcept(struct GdmDb *db, const int id)
{
    if (db == 0)
        return 0;
    if (id >= 0 && id < db->n_addrs && db->addrs != 0 && db->addrs[id] != 0)
        return db->addrs[id]->name;
    return 0;
}
