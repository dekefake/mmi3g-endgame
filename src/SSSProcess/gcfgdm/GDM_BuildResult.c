/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_BuildResult(struct Gdm *g, struct GCFFV *n, struct GdmResNode **out)
{
    int i;
    int ret = 0;
    int rest = 0;
    int id = 0;
    const char *name;
    struct GdmResNode **link;
    struct GdmResNode *o;
    struct GCFFV *p, *list;
    int cnt, v;

    if (g == 0 || n == 0 || out == 0 || *out != 0) {
        ret = 7;
    } else if (n->type != 5) {
        GDM_AppendError(g, " | ");
        GDM_AppendError(g, n->name);
        ret = 18;
        GDM_SetLastError(g, 21, 0);
    } else {
        name = n->name;
        ret = 1;
        o = GdmRes_AllocResult(g->res);
        if (o != 0) {
            *out = o;
            if (GdmDb_HasGrammar(g->db) == 0) {
                ret = GDM_CreateString(g, &o->name, n->name);
            } else {
                v = GdmDb_GetEnumValue(g->db, n->name);
                if (v < 0) {
                    g->pendingError = 29;
                    GDM_SetError(g, n->name);
                    GDM_SetLastError(g, 29, 1);
                    ret = GDM_CreateString(g, &o->name, "INVALID");
                    o->type = 3;
                } else {
                    ret = GDM_IntToString(g, &o->name, v);
                }
            }
            if (ret == 0) {
                o->confidence = n->attribType == 3 ? n->attrib : 1000;
                list = n->value.list;
                if (list == 0) {
                    o->value = GdmRes_AllocArray(g->res, 0, 0);
                } else {
                    p = list;
                    v = p->type;
                    link = &o->child;
                    switch (v) {
                    case 2:
                        cnt = GcfGdmList_Count(n, 2, &rest);
                        o->value = GdmRes_AllocArray(g->res, cnt, 0);
                        o->type = 1;
                        for (i = 0; i < cnt && ret == 0; i++) {
                            while (p != 0 && p->type != 2)
                                p = p->next;
                            if (p != 0) {
                                ret = GDM_CreateString(g, &o->value->u.values[i], p->value.text);
                                p = p->next;
                            }
                        }
                        if (rest > 0) {
                            GDM_AppendError(g, " | ");
                            GDM_AppendError(g, name);
                            ret = 18;
                            GDM_SetLastError(g, 21, 0);
                        }
                        break;
                    case 3:
                        cnt = GcfGdmList_Count(n, 3, &rest);
                        o->value = GdmRes_AllocArray(g->res, cnt, 0);
                        o->type = 0;
                        for (i = 0; i < cnt && ret == 0; i++) {
                            while (p != 0 && p->type != 3)
                                p = p->next;
                            if (p != 0) {
                                ret = GDM_IntToString(g, &o->value->u.values[i], p->value.number);
                                p = p->next;
                            }
                        }
                        if (rest > 0) {
                            GDM_AppendError(g, " | ");
                            GDM_AppendError(g, name);
                            ret = 18;
                            GDM_SetLastError(g, 21, 0);
                        }
                        break;
                    case 4:
                        cnt = GcfGdmList_Count(n, 4, &rest);
                        o->value = GdmRes_AllocArray(g->res, cnt, 0);
                        o->type = 0;
                        for (i = 0; i < cnt && ret == 0; i++) {
                            while (p != 0 && p->type != 4)
                                p = p->next;
                            if (p != 0) {
                                ret = GDM_IntToString(g, &o->value->u.values[i], p->value.number);
                                p = p->next;
                            }
                        }
                        if (rest > 0) {
                            GDM_AppendError(g, " | ");
                            GDM_AppendError(g, name);
                            ret = 18;
                            GDM_SetLastError(g, 21, 0);
                        }
                        break;
                    case 1:
                        cnt = GcfGdmList_Count(n, 1, &rest);
                        o->value = GdmRes_AllocArray(g->res, cnt, 0);
                        o->type = 0;
                        for (i = 0; i < cnt && ret == 0; i++) {
                            while (p != 0 && p->type != 1)
                                p = p->next;
                            if (p != 0) {
                                if (GdmDb_HasGrammar(g->db) == 1) {
                                    id = 0;
                                    if (GdmDb_GetId(g->db, p->value.text, &id) == 0) {
                                        g->pendingError = 29;
                                        GDM_SetError(g, p->value.text);
                                        GDM_SetLastError(g, 29, 1);
                                        ret = GDM_CreateString(g, &o->value->u.values[i], "INVALID");
                                    } else {
                                        ret = GDM_IntToString(g, &o->value->u.values[i], id);
                                    }
                                } else {
                                    ret = GDM_CreateString(g, &o->value->u.values[i], p->value.text);
                                }
                                p = p->next;
                            }
                        }
                        if (rest > 0) {
                            GDM_AppendError(g, " | ");
                            GDM_AppendError(g, name);
                            ret = 18;
                            GDM_SetLastError(g, 21, 0);
                        }
                        break;
                    case 5:
                        cnt = GcfGdmList_Count(n, 5, &rest);
                        o->type = 2;
                        for (i = 0; i < cnt && ret == 0; i++) {
                            while (p != 0 && p->type != 5)
                                p = p->next;
                            if (p != 0) {
                                ret = GDM_BuildResult(g, p, link);
                                if (ret != 0) {
                                    GDM_AppendError(g, "<-");
                                    GDM_AppendError(g, name);
                                } else {
                                    p = p->next;
                                    link = &(*link)->next;
                                }
                            }
                        }
                        if (rest > 0) {
                            GDM_AppendError(g, " | ");
                            GDM_AppendError(g, name);
                            ret = 18;
                            GDM_SetLastError(g, 21, 0);
                        }
                        break;
                    default:
                        ret = 24;
                        break;
                    }
                }
            }
        }
    }
    return ret;
}
