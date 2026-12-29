/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_ParseValue(struct Gdm *g, struct GCFFV *n, struct GdmResValue **out, int idx)
{
    int cnt = 0;
    int rest = 0;
    int entry;
    int ret = 0;
    int i, v, t;
    struct GCFFV *p;
    struct GdmResValue *arr;

    if (g == 0 || n == 0 || out == 0 || idx < 0) {
        ret = 7;
    } else if (n->type != 5) {
        ret = 21;
    } else {
        entry = GdmDict_GetEntry(g->db, idx);
        t = GdmDict_GetType(g->db, entry);
        p = n->value.list;
        switch (t) {
        case 1:
            if (p != 0) {
                cnt = GcfGdmList_Count(n, 3, &rest);
                if (cnt > 0) {
                    arr = GdmRes_AllocArray(g->res, cnt, 1);
                    *out = arr;
                    for (i = 0; i < cnt && ret == 0; i++) {
                        while (p != 0 && p->type != 3)
                            p = p->next;
                        if (p != 0) {
                            arr->u.ints[i] = p->value.number;
                            p = p->next;
                        }
                    }
                }
                if (rest > 0) {
                    GDM_SetLastError(g, 21, 0);
                    ret = 18;
                }
            }
            break;
        case 3:
            if (p != 0) {
                cnt = GcfGdmList_Count(n, 1, &rest);
                if (cnt > 0) {
                    arr = GdmRes_AllocArray(g->res, cnt, 1);
                    *out = arr;
                    for (i = 0; i < cnt && ret == 0; i++) {
                        while (p != 0 && p->type != 1)
                            p = p->next;
                        if (p != 0) {
                            v = GdmDict_FindEnum(g->db, entry, p->value.text);
                            if (v < 0) {
                                GDM_AppendError(g, " invalid enum->");
                                GDM_AppendError(g, p->value.text);
                                GDM_SetLastError(g, 22, 0);
                                ret = 18;
                            } else {
                                arr->u.ints[i] = v;
                                p = p->next;
                            }
                        }
                    }
                }
                if (rest > 0) {
                    GDM_SetLastError(g, 21, 0);
                    ret = 18;
                }
            }
            break;
        case 2:
            if (p != 0) {
                cnt = GcfGdmList_Count(n, 1, &rest);
                if (cnt > 0) {
                    arr = GdmRes_AllocArray(g->res, cnt, 1);
                    *out = arr;
                    for (i = 0; i < cnt && ret == 0; i++) {
                        while (p != 0 && p->type != 1)
                            p = p->next;
                        if (p != 0) {
                            v = ParseBool(p->value.text);
                            if (v > 0) {
                                arr->u.ints[i] = 1;
                            } else if (v == 0) {
                                arr->u.ints[i] = 0;
                            } else {
                                GDM_AppendError(g, " invalid bool->");
                                GDM_AppendError(g, p->value.text);
                                GDM_SetLastError(g, 22, 0);
                                ret = 18;
                            }
                            p = p->next;
                        }
                    }
                }
                if (rest > 0) {
                    GDM_SetLastError(g, 21, 0);
                    ret = 18;
                }
            }
            break;
        case 5:
            if (p != 0) {
                cnt = GcfGdmList_Count(n, 2, &rest);
                if (cnt > 0) {
                    arr = GdmRes_AllocArray(g->res, cnt, 0);
                    *out = arr;
                    for (i = 0; i < cnt && ret == 0; i++) {
                        while (p != 0 && p->type != 2)
                            p = p->next;
                        if (p != 0) {
                            ret = GDM_CreateString(g, &arr->u.values[i], p->value.text);
                            p = p->next;
                        }
                    }
                }
                if (rest > 0) {
                    GDM_SetLastError(g, 21, 0);
                    ret = 18;
                }
            }
            break;
        case 6:
            if (p != 0) {
                cnt = GcfGdmList_Count(n, 5, &rest);
                if (rest > 0) {
                    GDM_SetLastError(g, 21, 0);
                    ret = 18;
                } else if (cnt > 0) {
                    arr = GdmRes_AllocArray(g->res, cnt, 0);
                    *out = arr;
                    for (i = 0; i < cnt && ret == 0; i++) {
                        ret = GDM_ParseRanges(g, p, &arr->u.values[i]);
                        p = p->next;
                    }
                }
            }
            break;
        case 8:
            if (p != 0) {
                cnt = GcfGdmList_Count(n, 5, &rest);
                if (cnt > 0) {
                    arr = GdmRes_AllocArray(g->res, cnt, 0);
                    *out = arr;
                    for (i = 0; i < cnt && ret == 0; i++) {
                        while (p != 0 && p->type != 5)
                            p = p->next;
                        if (p != 0) {
                            ret = GDM_ParseValue(g, p, &arr->u.values[i], entry);
                            p = p->next;
                        }
                    }
                }
                if (rest > 0) {
                    GDM_SetLastError(g, 21, 0);
                    ret = 18;
                }
            }
            break;
        default:
            *out = GdmRes_AllocArray(g->res, 0, 0);
            GDM_SetError(g, "invalid result type");
            GDM_SetLastError(g, 11, 1);
            ret = 11;
            break;
        }
    }
    return ret;
}
