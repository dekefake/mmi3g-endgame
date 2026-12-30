/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

static int GDM_ParseResultParams(struct Gdm *g, struct GCFStruct *gcf)
{
    union GdmResSlot *vals = 0;
    union GdmResSlot *p;
    struct GCFFV *node = 0;
    int ret = 0;
    int i, idx, n, r, e, v, rc;
    const char *name;

    if (g == 0) {
        ret = 7;
    } else if (gcf == 0) {
        GDM_SetLastError(g, 7, 0);
        ret = 7;
    } else if ((rc = GdmRes_GetResult(g->res, gcf->id, &vals)) != 0) {
        GDM_SetLastError(g, rc, 2);
        ret = 14;
    } else if ((idx = GdmDb_FindCall(g->db, *gcf->from)) < 0) {
        GDM_SetError(g, *gcf->from);
        GDM_SetLastError(g, 11, 1);
        ret = 11;
    } else {
        p = vals;
        n = GdmDb_GetParamCount(g->db, idx);
        for (i = 0; i < n && ret == 0; i++) {
            name = GdmDb_GetParamName(g->db, idx, i);
            if (name == 0) {
                GDM_SetError(g, *gcf->from);
                GDM_SetLastError(g, 11, 1);
                ret = 11;
            } else {
                r = GCFStruct_GetNextFV4Name(gcf->values, name, &node);
                if (r != 0 || node == 0) {
                    GDM_SetError(g, name);
                    if (r == 4)
                        GDM_SetLastError(g, 19, 4);
                    else
                        GDM_SetLastError(g, r, 4);
                    ret = 18;
                } else {
                    e = GdmDb_GetParamEntry(g->db, idx, i);
                    switch (GdmDict_GetType(g->db, e)) {
                    case 1:
                        if (node->type == 3) {
                            p->value = node->value.number;
                        } else {
                            GDM_SetError(g, node->name);
                            GDM_SetLastError(g, 21, 0);
                            ret = 18;
                        }
                        p++;
                        break;
                    case 2:
                        if (node->type == 1) {
                            v = ParseBool(node->value.text);
                            if (v > 0) {
                                p->value = 1;
                            } else if (v == 0) {
                                p->value = 0;
                            } else {
                                GDM_SetError(g, node->name);
                                GDM_AppendError(g, " invalid bool->");
                                GDM_AppendError(g, node->value.text);
                                GDM_SetLastError(g, 22, 0);
                                ret = 18;
                            }
                        } else {
                            GDM_SetError(g, node->name);
                            GDM_SetLastError(g, 21, 0);
                            ret = 18;
                        }
                        p++;
                        break;
                    case 3:
                        if (node->type == 1) {
                            v = GdmDict_FindEnum(g->db, e, node->value.text);
                            if (v >= 0) {
                                p->value = v;
                            } else {
                                GDM_SetError(g, node->name);
                                GDM_AppendError(g, " invalid enum->");
                                GDM_AppendError(g, node->value.text);
                                GDM_SetLastError(g, 22, 0);
                                ret = 18;
                            }
                        } else {
                            GDM_SetError(g, node->name);
                            GDM_SetLastError(g, 21, 0);
                            ret = 18;
                        }
                        p++;
                        break;
                    case 5:
                        if (node->type == 2) {
                            GDM_SetError(g, node->name);
                            ret = GDM_CreateString(g, &p->ref, node->value.text);
                        } else {
                            GDM_SetError(g, node->name);
                            GDM_SetLastError(g, 21, 0);
                            ret = 18;
                        }
                        p++;
                        break;
                    case 6:
                        if (node->type == 5) {
                            GDM_SetError(g, node->name);
                            ret = GDM_ParseRanges(g, node, &p->ref);
                        } else {
                            GDM_SetError(g, node->name);
                            GDM_SetLastError(g, 21, 0);
                            ret = 18;
                        }
                        p++;
                        break;
                    case 8:
                        if (node->type == 5) {
                            GDM_SetError(g, node->name);
                            ret = GDM_ParseValue(g, node, &p->ref, e);
                        } else {
                            GDM_SetError(g, node->name);
                            GDM_SetLastError(g, 21, 0);
                            ret = 18;
                        }
                        p++;
                        break;
                    default:
                        GDM_SetError(g, "invalid result type");
                        GDM_SetLastError(g, 11, 1);
                        ret = 11;
                        break;
                    }
                }
            }
            node = 0;
        }
        if (ret == 0 && g->pendingError != 0) {
            ret = g->pendingError;
            g->pendingError = 0;
        }
    }
    return ret;
}

static int GDM_ParseResultEvent(struct Gdm *g, const char *event)
{
    int ret = 0;
    int idx, r;

    if (g == 0) {
        ret = 7;
    } else if (event == 0) {
        GDM_SetLastError(g, 7, 0);
        ret = 7;
    } else if ((idx = GdmDb_FindEvent(g->db, event)) < 0) {
        GDM_SetError(g, event);
        GDM_SetLastError(g, 11, 1);
        ret = 11;
    } else if ((r = GdmRes_SetEvent(g->res, idx)) != 0) {
        GDM_SetLastError(g, r, 2);
        ret = 13;
    }
    return ret;
}

int GDM_ParseResult(struct Gdm *g, const char *msg, int *id)
{
    int ret = 0;
    struct GCFStruct *gcf = 0;
    int r;

    if (g == 0 || msg == 0 || id == 0)
        return 7;
    *id = -1;
    r = GCFParse_Parse(g->parser, msg, &gcf);
    if (r != 0) {
        GDM_SetParseError(g, g->parser, gcf);
        GDM_SetLastError(g, r, 4);
        ret = 18;
    } else {
        switch (gcf->type) {
        case GCF_RESP:
            *id = gcf->id;
            ret = GDM_ParseResultParams(g, gcf);
            break;
        case GCF_EVNT:
            ret = GDM_ParseResultEvent(g, gcf->name);
            break;
        default:
            GDM_SetLastError(g, 7, 0);
            ret = 7;
            break;
        }
        r = GCFParse_FreeGCFStruct(g->parser, gcf);
        if (r != 0) {
            ret = 20;
            GDM_SetParseError(g, g->parser, gcf);
            GDM_SetLastError(g, r, 4);
        }
    }
    return ret;
}
