/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

void internStarRec_PAL_free(void *p);
unsigned int StarRec_PAL_strlen(const char *s);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n);

static inline int GDM_IsInvalid(const char *s)
{
    return StarRec_PAL_strncmp("INVALID", s, StarRec_PAL_strlen("INVALID")) == 0;
}

static inline int GDM_Atoi(const char *s)
{
    int v = 0;
    int neg = 0;

    if (s != 0) {
        if (*s == '-') {
            neg = 1;
            s++;
        }
        while ((unsigned char)(*s - '0') <= 9) {
            v = v * 10 + (unsigned char)*s - '0';
            s++;
        }
    }
    return neg > 0 ? -v : v;
}

static inline int GDM_ResolveName(struct DynString *ds, struct GdmResNode *n, struct GdmDb *db)
{
    int ret = 0;
    char *str = 0;
    int num;
    const char *name;

    if (db == 0 || n == 0 || ds == 0) {
        ret = 2;
    } else if (GDM_ToUtf8(&str, n->name->u.str) != 0) {
        ret = 3;
    } else {
        num = GdmDb_HasGrammar(db);
        if (!GDM_IsInvalid(str) && num == 1) {
            name = GdmDb_GetEnumName(db, GDM_Atoi(str));
            if (name == 0)
                ret = 5;
            else if (dynstring_reset(ds) != 0)
                ret = 4;
            else if (dynstring_append(ds, name) != 0)
                ret = 4;
        } else if (dynstring_reset(ds) != 0) {
            ret = 4;
        } else if (dynstring_append(ds, str) != 0) {
            ret = 4;
        }
        if (str != 0) {
            internStarRec_PAL_free(str);
            str = 0;
        }
    }
    return ret;
}

int GDM_AppendFvList(struct GCFFV *list, struct GdmDb *db, struct GdmResNode *n)
{
    int ret = 0;
    char *str = 0;
    struct GCFFV *fv = 0;
    struct DynString *ds = 0;
    int i;
    int num;

    if (list == 0 || db == 0) {
        ret = 2;
    } else if (dynstring_init(&ds) != 0) {
        ret = 4;
    } else {
        while (n != 0 && ret == 0) {
            ret = GDM_ResolveName(ds, n, db);
            if (ret == 0) {
                if (GCFStruct_InitListFV(&fv, ds->text) != 0) {
                    ret = 4;
                } else {
                    if (GCFStruct_setFVAttribInteger(fv, n->confidence) != 0) {
                        GCFStruct_FreeFV(fv);
                        ret = 4;
                    } else {
                        switch (n->type) {
                        case 0:
                            if (n->value != 0) {
                                for (i = 0; i < n->value->len && ret == 0;) {
                                    if (dynstring_reset(ds) != 0) {
                                        GCFStruct_FreeFV(fv);
                                        ret = 4;
                                    } else {
                                        if (GDM_ToUtf8(&str, n->value->u.values[i]->u.str) != 0) {
                                            ret = 3;
                                            GCFStruct_FreeFV(fv);
                                        } else {
                                            num = GdmDb_HasGrammar(db);
                                            if (!GDM_IsInvalid(str) && num == 1
                                                && dynstring_append(ds, "#") != 0) {
                                                GCFStruct_FreeFV(fv);
                                                ret = 4;
                                            }
                                            if (ret == 0
                                                && (dynstring_append(ds, str) != 0
                                                    || GCFStruct_AppendIdentListFV(fv, ds->text) != 0)) {
                                                GCFStruct_FreeFV(fv);
                                                ret = 4;
                                            }
                                            if (str != 0) {
                                                internStarRec_PAL_free(str);
                                                str = 0;
                                            }
                                        }
                                        i++;
                                    }
                                }
                            }
                            break;
                        case 1:
                            if (n->value != 0) {
                                for (i = 0; i < n->value->len && ret == 0; i++) {
                                    if (GDM_ToUtf8(&str, n->value->u.values[i]->u.str) != 0) {
                                        ret = 3;
                                        GCFStruct_FreeFV(fv);
                                    } else if (GCFStruct_AppendStringListFV(fv, str) != 0) {
                                        GCFStruct_FreeFV(fv);
                                        ret = 4;
                                    }
                                    if (str != 0) {
                                        internStarRec_PAL_free(str);
                                        str = 0;
                                    }
                                }
                            }
                            break;
                        case 2:
                            if (GDM_AppendFvList(fv, db, n->child) != 0) {
                                GCFStruct_FreeFV(fv);
                                ret = 4;
                            }
                            break;
                        default:
                            ret = 6;
                            GCFStruct_FreeFV(fv);
                            break;
                        }
                    }
                    if (GCFStruct_AppendListFV(list, fv) != 0) {
                        GCFStruct_FreeFV(fv);
                        ret = 4;
                    }
                }
                n = n->next;
                fv = 0;
            }
        }
    }
    if (dynstring_deInit(&ds) != 0)
        ret = 4;
    return ret;
}
