/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

static int CountNodes(struct GCFFV *l)
{
    int n = 0;
    struct GCFFV *e;

    if (l == 0)
        n = -1;
    else
        for (e = l->value.list; e != 0; e = e->next)
            n++;
    return n;
}

int GDM_ParseRanges(struct Gdm *g, struct GCFFV *msg, struct GdmResValue **out)
{
    int ret = 0;
    struct GCFFV *node = 0;
    int cnt, i, r;
    struct GCFFV *e, *p;
    struct GdmResValue *o;
    struct GdmResField *it;
    struct GdmResNode **link;

    if (g == 0) {
        ret = 7;
    } else if (msg == 0 || out == 0) {
        GDM_SetLastError(g, 7, 0);
        ret = 7;
    } else {
        cnt = CountNodes(msg);
        if (cnt > 0) {
            e = msg->value.list;
            if (e->type == 5 && e->value.list->type != 5) {
                o = GdmRes_AllocRanges(g->res, cnt);
                if (o == 0) {
                    ret = 1;
                } else {
                    *out = o;
                    for (i = 0; i < cnt && ret == 0; i++, e = e->next) {
                        it = &o->u.fields[i];
                        ret = GDM_GetIntField(g, "start", &it->begin, e);
                        if (ret == 0)
                            ret = GDM_GetIntField(g, "end", &it->end, e);
                        if (ret == 0)
                            ret = GDM_GetIntField(g, "conf", &it->confidence, e);
                        if (ret == 0) {
                            node = 0;
                            r = GCFStruct_GetNextFV4Name(e->value.list, "fv", &node);
                            if (r != 0) {
                                GDM_AppendError(g, "->fv");
                                if (r == 4)
                                    GDM_SetLastError(g, 19, 4);
                                else
                                    GDM_SetLastError(g, r, 4);
                                ret = 18;
                            } else {
                                link = &it->tree;
                                if (node->type != 5) {
                                    GDM_AppendError(g, "->fv");
                                    GDM_SetLastError(g, 21, 0);
                                    ret = 18;
                                } else {
                                    for (p = node->value.list; p != 0 && ret == 0; ) {
                                        ret = GDM_BuildResult(g, p, link);
                                        if (ret != 0) {
                                            GDM_AppendError(g, "<-fv");
                                            ret = 24;
                                        } else {
                                            link = &(*link)->next;
                                            p = p->next;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                GDM_AppendError(g, " (list error)");
                GDM_SetLastError(g, 21, 0);
                ret = 18;
            }
        }
    }
    return ret;
}
