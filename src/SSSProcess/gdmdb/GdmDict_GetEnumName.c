/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

const char *GdmDict_GetEnumName(struct GdmDb *db, const int id, const int i)
{
    if (db == 0)
        return 0;
    if (id >= 0 && id < db->n_vars && db->vars != 0) {
        if (db->vars[id] != 0 && i >= 0 && i < db->vars[id]->n_enums && db->vars[id]->enums != 0)
            return db->vars[id]->enums[i];
    }
    return 0;
}
