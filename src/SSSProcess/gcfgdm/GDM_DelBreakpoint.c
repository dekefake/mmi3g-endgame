/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

void *stringpool_new(void);
const char *stringpool_add(void *pool, const char *s);
void stringpool_free(void *pool);
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
void internStarRec_PAL_free(void *p);

int GDM_DelBreakpoint(struct Gdm *g, const char *msg, char **out)
{
    struct GCFStruct *gcf = 0;
    struct GCFFV *node = 0;
    unsigned int n = 0;
    int rest = 0;
    int ret = 0;
    char *reply = 0;
    void *pool;
    const char *status;
    struct GCFFV *p;
    unsigned int *pos, *q;
    unsigned int i;

    if (g == 0 || msg == 0 || out == 0 || *out != 0) {
        ret = 7;
    } else if (GCFParse_Parse(g->parser, msg, &gcf) != 0) {
        ret = 18;
    } else {
        pool = stringpool_new();
        if (pool == 0) {
            ret = 1;
        } else {
            if (GdmDb_GetDebugCall(g->db) < 0) {
                ret = 10;
            } else if (GCFStruct_GetNextFV4Name(gcf->values, "positions", &node) != 0 || node == 0) {
                ret = 19;
            } else {
                p = node->value.list;
                if (p != 0) {
                    n = GcfGdmList_Count(node, 3, &rest);
                    if (n != 0) {
                        pos = internStarRec_PAL_calloc(n, 4);
                        for (i = 0; i < n; i++) {
                            while (p != 0 && p->type != 3)
                                p = p->next;
                            if (p != 0) {
                                pos[i] = p->value.number;
                                p = p->next;
                            }
                        }
                        if (GdmRes_ClearBreaks(g->res, n, pos) != 0)
                            ret = 16;
                        internStarRec_PAL_free(pos);
                    }
                    if (rest > 0) {
                        GDM_SetError(g, "positions");
                        ret = 18;
                        GDM_SetLastError(g, 21, 0);
                    }
                }
            }
            if (ret != 0)
                status = stringpool_add(pool, "ERROR");
            else
                status = stringpool_add(pool, "OK");
            if (GDM_BuildStatusReply(&reply, gcf, status) != 0) {
                ret = 25;
            } else {
                *out = reply;
                reply = 0;
            }
            if (reply != 0 && GCFCreator_FreeGCFMsg(reply) != 0)
                ret = 25;
            stringpool_free(pool);
        }
        if (GCFParse_FreeGCFStruct(g->parser, gcf) != 0)
            ret = 20;
    }
    return ret;
}
