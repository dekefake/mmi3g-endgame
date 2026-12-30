/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

int GdmDb_FindEvent(struct GdmDb *db, const char *name)
{
    int i = 0;

    if (db == 0 || name == 0)
        return -1;
    if (db->events != 0) {
        for (; i < db->n_events; i++) {
            if (db->events[i] != 0 && StarRec_PAL_strcmp(db->events[i], name) == 0)
                return i;
        }
    }
    return -1;
}
