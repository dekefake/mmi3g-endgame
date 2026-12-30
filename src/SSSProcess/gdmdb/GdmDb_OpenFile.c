/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
void *mempool_newpool(int size, int count, int grow, const char *name);
void *stringpool_new(void);
int StarRec_IoFileInit(void **file, const char *name, int mode, int flags);
int StarRec_IoFileClose(void **file);
int StarRec_BStrClose(void **bs);

int GdmDb_OpenFile(struct GdmDb **out, const char *path)
{
    void *bs = 0;
    void *io = 0;
    struct GdmDb *db = 0;
    int ret = 0;

    if (out == 0 || *out != 0 || path == 0) {
        ret = 2;
    } else {
        db = internStarRec_PAL_calloc(1, sizeof(*db));
        if (db == 0) {
            ret = 1;
        } else {
            if ((db->mem = mempool_newpool(32, 1000, 1, "pMpStructurePool")) == 0
                || (db->strings = stringpool_new()) == 0) {
                ret = 1;
            } else {
                db->separate = 0;
                ret = 18;
                if (StarRec_IoFileInit(&io, path, 0, 0) == 0) {
                    ret = GdmDb_OpenBStr(&bs, io, 0x47444420, 4);
                    if (ret == 0) {
                        ret = GdmDb_ReadVersion(db, bs);
                        if (ret == 0)
                            ret = GdmDb_ReadDialogs(db, bs);
                    }
                }
                if (bs != 0 && StarRec_BStrClose(&bs) != 0)
                    ret = 18;
                if (io != 0 && StarRec_IoFileClose(&io) != 0)
                    ret = 18;
            }
            if (ret != 0)
                GdmDb_Free(&db);
            else
                *out = db;
        }
    }
    return ret;
}
