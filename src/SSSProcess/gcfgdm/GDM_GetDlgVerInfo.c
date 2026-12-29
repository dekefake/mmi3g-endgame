/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int strcmp(const char *a, const char *b);
void *stringpool_new(void);
const char *stringpool_add(void *pool, const char *s);
void stringpool_free(void *pool);
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
void internStarRec_PAL_free(void *p);

int GDM_GetDlgVerInfo(const char *msg, char **out)
{
    void *parser = 0;
    struct GCFStruct *gcf = 0;
    struct GCFFV *node = 0;
    struct GdmDb *db = 0;
    void *pool;
    unsigned int ncpd;
    struct GdmVersionEntry *ent = 0;
    struct GdmVersionEntry **cpd = 0;
    struct GdmVersionEntry **grd = 0;
    unsigned int n2 = 0;
    struct GdmVersionEntry **list = 0;
    struct GdmVersionEntry **list2 = 0;
    int ret = 0;
    char *reply = 0;
    unsigned int n = 0;
    unsigned int ngrd;
    unsigned int nent = 1;
    unsigned int nent2 = 4;
    const char *info;
    const char *status;
    unsigned int i;
    int r;

    if (msg == 0 || out == 0 || *out != 0) {
        ret = 7;
    } else if (GCFParse_Init(&parser) != 0) {
        ret = 3;
    } else {
        if (GCFParse_Parse(parser, msg, &gcf) != 0) {
            ret = 18;
        } else {
            pool = stringpool_new();
            if (pool == 0) {
                ret = 1;
            } else {
                if (GCFStruct_GetNextFV4Name(gcf->values, "gddname", &node) != 0 || node == 0) {
                    ret = 19;
                } else if (strcmp(node->value.text, "") == 0) {
                    ret = 2;
                } else if ((r = GdmDb_OpenFile(&db, node->value.text)) != 0 || db == 0) {
                    if (r == 5 || r == 6)
                        ret = 8;
                    else if (r == 4)
                        ret = 9;
                    else
                        ret = 2;
                } else {
                    ncpd = GdmDb_GetNumCpd(db);
                    ngrd = GdmDb_GetNumGrd(db);
                    if ((ent = internStarRec_PAL_calloc(nent + nent2, 12)) == 0) {
                        ret = 1;
                    } else if ((list2 = internStarRec_PAL_calloc(ngrd + nent2, 4)) == 0) {
                        ret = 1;
                    } else if ((list = internStarRec_PAL_calloc(ncpd + nent, 4)) == 0) {
                        ret = 1;
                    } else if ((info = GdmDb_GetInfo(db)) == 0) {
                        ret = 11;
                    } else if (ncpd != 0 && (cpd = GdmDb_GetCpd(db)) == 0) {
                        ret = 11;
                    } else if (ngrd != 0 && (grd = GdmDb_GetGrd(db)) == 0) {
                        ret = 11;
                    } else {
                        ent[0].name = stringpool_add(pool, "ID_PROJ");
                        ent[0].version = stringpool_add(pool, info);
                        ent[1].name = stringpool_add(pool, "ID_CPD");
                        ent[1].version = 0;
                        ent[1].v[0] = info[6];
                        ent[1].v[1] = info[7];
                        ent[1].v[2] = 0;
                        ent[2].name = stringpool_add(pool, "ID_GRD");
                        ent[2].version = 0;
                        ent[2].v[0] = info[8];
                        ent[2].v[1] = info[9];
                        ent[2].v[2] = 0;
                        ent[3].name = stringpool_add(pool, "ID_GDM");
                        ent[3].version = 0;
                        ent[3].v[0] = info[10];
                        ent[3].v[1] = info[11];
                        ent[3].v[2] = info[12];
                        ent[4].name = stringpool_add(pool, "ID_GUID");
                        ent[4].version = stringpool_add(pool, GdmDb_GetGuid(db));
                        if (ngrd != 0 && grd != 0)
                            for (i = 0; i < ngrd; i++)
                                list2[i] = grd[i];
                        for (i = 0; i < nent2; i++)
                            list2[ngrd + i] = &ent[i];
                        if (ncpd != 0 && cpd != 0)
                            for (i = 0; i < ncpd; i++)
                                list[i] = cpd[i];
                        for (i = 0; i < nent; i++)
                            list[ncpd + i] = &ent[nent2 + i];
                        n2 = ngrd + nent2;
                        n = ncpd + nent;
                    }
                }
                if (ret != 0)
                    status = stringpool_add(pool, "SSS_ERROR");
                else
                    status = stringpool_add(pool, "SSS_OK");
                if (GDM_BuildVersionReply(&reply, gcf, list, n, list2, n2, status) != 0) {
                    ret = 25;
                } else {
                    *out = reply;
                    reply = 0;
                }
                if (reply != 0 && GCFCreator_FreeGCFMsg(reply) != 0)
                    ret = 25;
                if (list != 0)
                    internStarRec_PAL_free(list);
                if (list2 != 0)
                    internStarRec_PAL_free(list2);
                if (ent != 0)
                    internStarRec_PAL_free(ent);
                if (db != 0 && GdmDb_Free(&db) != 0)
                    ret = 11;
                stringpool_free(pool);
            }
            if (GCFParse_FreeGCFStruct(parser, gcf) != 0)
                ret = 20;
        }
        if (GCFParse_DeInit(&parser) != 0)
            ret = 20;
    }
    return ret;
}
