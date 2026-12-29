/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

int GdmDict_FindVar(struct GdmDb *db, const char *name)
{
    int i = 0;

    if (db == 0 || name == 0)
        return -1;
    if (db->vars != 0) {
        for (; i < db->n_vars; i++) {
            if (db->vars[i] != 0 && db->vars[i]->name != 0 && StarRec_PAL_strcmp(db->vars[i]->name, name) == 0)
                return i;
        }
    }
    return -1;
}
