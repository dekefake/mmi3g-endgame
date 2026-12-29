/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmdb.h"

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
void *mempool_newpool(int size, int count, int grow, const char *name);
void *stringpool_new(void);
int GdmDb_OpenMem(void **out, void *buf, unsigned int size) __asm__("FUN_08052bdc");
int GdmDb_OpenBStr(void **out, void *io, int a, int version) __asm__("FUN_08052c58");
int GdmDb_Free(struct GdmDb **pdb) __asm__("FUN_08052d1c");
void GdmDb_CloseAll(struct GdmDb **db, void **dict, void **data, void **dictio, void **dataio) __asm__("FUN_08053098");
int GdmDb_ReadVersion(struct GdmDb *db, void *bs) __asm__("FUN_080e4fc4");
int GdmDb_ReadConfig(struct GdmDb *db, void *bs) __asm__("FUN_080e51cc");
int GdmDb_Read5d38(struct GdmDb *db, void *bs) __asm__("FUN_080e5d38");
int GdmDb_ReadDialogs(struct GdmDb *db, void *bs) __asm__("FUN_080e5d58");
int GdmDb_CheckVersion(struct GdmDb *db, void *bs) __asm__("FUN_080e5f54");
int GdmDb_ReadCallTable(struct GdmDb *db, void *bs) __asm__("FUN_080e5abc");
int GdmDb_ReadTypes(struct GdmDb *db, void *bs) __asm__("FUN_080e529c");
int GdmDb_ReadEvents(struct GdmDb *db, void *bs) __asm__("FUN_080e5484");
int GdmDb_ReadGrammar(struct GdmDb *db, void *bs) __asm__("FUN_080e5580");
int GdmDb_ReadComponents(struct GdmDb *db, void *bs) __asm__("FUN_080e5888");

int GdmDb_OpenBuffers(struct GdmDb **out, void *dictbuf, void *databuf, unsigned int dictlen,
                      unsigned int datalen) __asm__("FUN_08053134");

static inline int GdmDb_OpenStreams(void **dict, void **data, void **dictio, void **dataio, int *separate,
                                    void *dictbuf,
                                    void *databuf, unsigned int dictlen, unsigned int datalen)
{
    int ret;

    if (data == 0 || *data != 0 || dict == 0 || *dict != 0 || dictio == 0 || *dictio != 0 || dataio == 0
        || *dataio != 0 || separate == 0 || dictbuf == 0)
        return 2;
    if (databuf == 0) {
        *separate = 0;
        ret = GdmDb_OpenMem(dictio, dictbuf, dictlen);
        if (ret == 0)
            ret = GdmDb_OpenBStr(dict, *dictio, 0x47444420, 4);
    } else {
        *separate = 1;
        ret = GdmDb_OpenMem(dictio, dictbuf, dictlen);
        if (ret == 0)
            ret = GdmDb_OpenBStr(dict, *dictio, 0x47444420, 3);
        if (ret == 0)
            ret = GdmDb_OpenMem(dataio, databuf, datalen);
        if (ret == 0)
            ret = GdmDb_OpenBStr(data, *dataio, 0x47444230, 1);
    }
    return ret;
}

int GdmDb_OpenBuffers(struct GdmDb **out, void *dictbuf, void *databuf, unsigned int dictlen, unsigned int datalen)
{
    void *dict = 0;
    void *data = 0;
    void *dictio = 0;
    void *dataio = 0;
    struct GdmDb *p = 0;
    struct GdmDb *db = p;
    int ret = 0;
    void *bs;

    if (out == 0 || *out != 0 || dictbuf == 0)
        return 2;
    p = internStarRec_PAL_calloc(1, 240);
    db = p;
    if (p == 0)
        return 1;
    p->mem = mempool_newpool(32, 1000, 1, "pMpStructurePool");
    if (db->mem == 0 || (db->strings = stringpool_new(), db->strings == 0)) {
        GdmDb_Free(&db);
        return 1;
    }
    ret = GdmDb_OpenStreams(&dict, &data, &dictio, &dataio, &db->separate, dictbuf, databuf, dictlen, datalen);
    if (ret == 0) {
        bs = dict;
        ret = GdmDb_ReadVersion(db, bs);
        if (ret == 0)
            ret = GdmDb_ReadConfig(db, bs);
        if (ret == 0) {
            if (db->separate == 0) {
                ret = GdmDb_Read5d38(db, bs);
                if (ret == 0)
                    ret = GdmDb_ReadDialogs(db, bs);
            } else {
                bs = data;
                ret = GdmDb_CheckVersion(db, bs);
                if (ret == 0)
                    ret = GdmDb_ReadCallTable(db, bs);
            }
        }
        if (ret == 0)
            ret = GdmDb_ReadTypes(db, bs);
        if (ret == 0)
            ret = GdmDb_ReadEvents(db, bs);
        if (ret == 0)
            ret = GdmDb_ReadGrammar(db, bs);
        if (ret == 0)
            ret = GdmDb_ReadComponents(db, bs);
    }
    if (ret != 0) {
        GdmDb_CloseAll(&db, &dict, &data, &dictio, &dataio);
        return ret;
    }
    *out = db;
    db = 0;
    GdmDb_CloseAll(&db, &dict, &data, &dictio, &dataio);
    return 0;
}
