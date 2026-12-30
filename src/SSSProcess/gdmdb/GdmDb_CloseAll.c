/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

int StarRec_BStrClose(void **bs);
int StarRec_IoMemClose(void **io);

void GdmDb_CloseAll(struct GdmDb **db, void **dict, void **data, void **dictio, void **dataio)
{
    if (dict != 0 && *dict != 0)
        StarRec_BStrClose(dict);
    if (data != 0 && *data != 0)
        StarRec_BStrClose(data);
    if (dictio != 0 && *dictio != 0)
        StarRec_IoMemClose(dictio);
    if (dataio != 0 && *dataio != 0)
        StarRec_IoMemClose(dataio);
    if (db != 0 && *db != 0)
        GdmDb_Free(db);
}
