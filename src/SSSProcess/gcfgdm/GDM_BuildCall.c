/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

struct GdmPromptArgs {
    int concept;
    int nparams;
    int outputtype;
    struct GdmResValue **params;
};

struct GdmRecogArgs {
    int from;
    int to;
    int init_timeout;
    int fin_timeout;
    int max_timeout;
    int f20;
    int max_results;
    int grammar;
    int nrules;
    int *rules;
};

struct GdmRecogExArgs {
    struct GdmResValue *from;
    struct GdmResValue *to;
    int init_timeout;
    int fin_timeout;
    int max_timeout;
    int max_results;
    struct GdmResValue *grammar;
    struct GdmResValue *rules;
};

int StarRec_PAL_strcmp(const char *a, const char *b);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n);
void internStarRec_PAL_free(void *p);

static int GDM_SetHeader(struct GCFStruct *gs, const char *to, const char *from, int id)
{
    int ret = 0;

    if (gs == 0 || id < 1 || to == 0 || from == 0)
        ret = 2;
    else if (GCFStruct_AddGCFAddr(&gs->to, to) != 0 || GCFStruct_AddGCFAddr(&gs->from, from) != 0)
        ret = 4;
    else {
        gs->type = GCF_CALL;
        gs->id = id;
    }
    return ret;
}

static int GDM_AppendPromptParams(struct GCFFV *list, struct GdmDb *db, struct GdmPromptArgs *a, int text)
{
    int ret = 0;
    char *str = 0;
    struct GCFFV *fv = 0;
    int i, j;
    const char *name;
    int ok;

    if (list == 0 || db == 0 || a == 0) {
        ret = 2;
    } else {
        for (i = 0; i < a->nparams && ret == 0;) {
            if (text == 0)
                name = GdmDb_GetSpeechParam(db, a->concept, i);
            else
                name = GdmDb_GetTextParam(db, a->concept, i);
            if (name == 0) {
                ret = 5;
            } else {
                if (a->params[i] == 0) {
                    if (GCFStruct_InitFV(&fv, name) != 0 || GCFStruct_setFVValueIdentifier(fv, "EMPTY") != 0)
                        ret = 4;
                } else {
                    switch (a->params[i]->type) {
                    case 0:
                        if (GCFStruct_InitFV(&fv, name) != 0 || GCFStruct_setFVValueIdentifier(fv, "EMPTY") != 0)
                            ret = 4;
                        break;
                    case 1:
                        if (GCFStruct_InitFV(&fv, name) != 0
                            || GCFStruct_setFVValueInteger(fv, a->params[i]->u.number) != 0)
                            ret = 4;
                        break;
                    case 2:
                        if (GDM_ToUtf8(&str, a->params[i]->u.str) != 0) {
                            ret = 3;
                        } else if (GCFStruct_InitFV(&fv, name) != 0 || GCFStruct_setFVValueString(fv, str) != 0) {
                            ret = 4;
                        }
                        if (str != 0) {
                            internStarRec_PAL_free(str);
                            str = 0;
                        }
                        break;
                    case 3:
                        if (GCFStruct_InitListFV(&fv, name) != 0) {
                            ret = 4;
                        } else {
                            for (j = 0; j < a->params[i]->len && ret == 0; j++)
                                if (GCFStruct_AppendIntListFV(fv, a->params[i]->u.ints[j]) != 0)
                                    ret = 4;
                        }
                        break;
                    case 4:
                        if (GCFStruct_InitListFV(&fv, name) != 0) {
                            ret = 4;
                        } else {
                            for (j = 0; j < a->params[i]->len && ret == 0; j++) {
                                if (GDM_ToUtf8(&str, a->params[i]->u.values[j]->u.str) != 0)
                                    ret = 3;
                                else if (GCFStruct_AppendStringListFV(fv, str) != 0)
                                    ret = 4;
                                if (str != 0) {
                                    internStarRec_PAL_free(str);
                                    str = 0;
                                }
                            }
                        }
                        break;
                    default:
                        ret = 6;
                        break;
                    }
                }
                if (ret == 0) {
                    if (GCFStruct_AppendListFV(list, fv) != 0) {
                        GCFStruct_FreeFV(fv);
                        ret = 4;
                    }
                } else if (fv != 0) {
                    GCFStruct_FreeFV(fv);
                }
                i++;
                fv = 0;
            }
        }
    }
    return ret;
}

static int GDM_BuildPrompt(struct GCFStruct *gs, struct GdmDb *db, struct GdmPromptArgs *a)
{
    int ret = 0;
    struct GCFFV *list = 0;
    int text = 1;
    int idx;
    const char *type;
    const char *concept;

    if (gs == 0 || db == 0 || a == 0) {
        ret = 2;
    } else if ((idx = GdmDict_FindVar(db, "outputtype")) < 0) {
        ret = 5;
    } else if ((type = GdmDict_GetEnumName(db, idx, a->outputtype)) == 0) {
        ret = 5;
    } else {
        if (StarRec_PAL_strncmp("OUT_SPEECH", type, 10) == 0) {
            text = 0;
            concept = GdmDb_GetSpeechConcept(db, a->concept);
        } else if (StarRec_PAL_strncmp("OUT_TEXT", type, 8) == 0) {
            concept = GdmDb_GetTextConcept(db, a->concept);
        } else {
            concept = 0;
        }
        if (concept == 0) {
            ret = 5;
        } else {
            if (GCFStruct_AppendIdentFV(gs, "concept", concept) != 0)
                ret = 4;
            if (GCFStruct_AppendIdentFV(gs, "outputtype", type) != 0)
                ret = 4;
            if (GCFStruct_InitListFV(&list, "params") != 0) {
                ret = 4;
            } else {
                if (GDM_AppendPromptParams(list, db, a, text) != 0)
                    ret = 4;
                if (GCFStruct_AppendFV(gs, list) != 0) {
                    GCFStruct_FreeFV(list);
                    ret = 4;
                }
            }
        }
    }
    return ret;
}

static int GDM_BuildRecog(struct GCFStruct *gs, struct GdmDb *db, struct GdmRecogArgs *a)
{
    int ret = 0;
    struct GCFFV *words = 0;
    struct DynString *ds = 0;
    int i = 0;
    const char *s;

    if (gs == 0 || db == 0 || a == 0) {
        ret = 2;
    } else if ((s = GdmDb_GetGrammarName(db, a->grammar)) == 0) {
        ret = 5;
    } else {
        if (GCFStruct_AppendStringFV(gs, "grammar", s) != 0)
            ret = 4;
        if (a->rules == 0 || a->nrules < 1) {
            ret = 5;
        } else if (dynstring_init(&ds) != 0) {
            ret = 4;
        } else {
            while (i < a->nrules && ret == 0) {
                if (i > 0 && dynstring_append(ds, "|") != 0)
                    ret = 1;
                if (ret == 0) {
                    s = GdmDb_GetRuleName(db, a->grammar, a->rules[i]);
                    if (s == 0)
                        ret = 5;
                    else if (dynstring_append(ds, s) != 0)
                        ret = 1;
                    i++;
                }
            }
            if (ret == 0 && GCFStruct_AppendStringFV(gs, "rules", ds->text) != 0)
                ret = 4;
            if (dynstring_deInit(&ds) != 0)
                ret = 4;
        }
        if (GCFStruct_AppendIntFV(gs, "init_timeout", a->init_timeout) != 0)
            ret = 4;
        if (GCFStruct_AppendIntFV(gs, "fin_timeout", a->fin_timeout) != 0)
            ret = 4;
        if (GCFStruct_AppendIntFV(gs, "max_timeout", a->max_timeout) != 0)
            ret = 4;
        if (GCFStruct_AppendIntFV(gs, "from_file_id", a->from) != 0)
            ret = 4;
        if (GCFStruct_AppendIntFV(gs, "to_file_id", a->to) != 0)
            ret = 4;
        if (GCFStruct_AppendIntFV(gs, "max_results", a->max_results) != 0)
            ret = 4;
        if (GCFStruct_InitListFV(&words, "words") != 0) {
            ret = 4;
        } else {
            if (GCFStruct_AppendFV(gs, words) != 0) {
                ret = 4;
                GCFStruct_FreeFV(words);
            }
            words = 0;
        }
    }
    return ret;
}

static int GDM_BuildFields(struct GCFStruct *gs, struct GdmDb *db, const int id, union GdmResSlot *vals)
{
    int ret = 0;
    int n, i, e;
    const char *name;

    if (gs == 0 || db == 0 || vals == 0) {
        ret = 2;
    } else if ((n = GdmDb_GetFieldCount(db, id)) < 0) {
        ret = 5;
    } else {
        for (i = 0; i < n && ret == 0; i++) {
            e = GdmDb_GetFieldEntry(db, id, i);
            if (e < 0)
                ret = 5;
            else if ((name = GdmDb_GetFieldName(db, id, i)) == 0)
                ret = 5;
            else if (GDM_AppendField(gs, db, e, vals, name) != 0)
                ret = 4;
            else
                vals++;
        }
    }
    return ret;
}

static int GDM_BuildRecogEx(struct GCFStruct *gs, struct GdmRecogExArgs *a)
{
    int ret = 0;
    char *str = 0;
    struct GCFFV *words = 0;

    if (gs == 0 || a == 0) {
        ret = 2;
    } else if (a->grammar->u.str == 0) {
        ret = 5;
    } else {
        if (GDM_ToUtf8(&str, a->grammar->u.str) != 0)
            ret = 3;
        else if (GCFStruct_AppendStringFV(gs, "grammar", str) != 0)
            ret = 4;
        if (str != 0) {
            internStarRec_PAL_free(str);
            str = 0;
        }
        if (GDM_ToUtf8(&str, a->rules->u.str) != 0)
            ret = 3;
        else if (GCFStruct_AppendStringFV(gs, "rules", str) != 0)
            ret = 4;
        if (str != 0) {
            internStarRec_PAL_free(str);
            str = 0;
        }
        if (GCFStruct_AppendIntFV(gs, "init_timeout", a->init_timeout) != 0)
            ret = 4;
        if (GCFStruct_AppendIntFV(gs, "fin_timeout", a->fin_timeout) != 0)
            ret = 4;
        if (GCFStruct_AppendIntFV(gs, "max_timeout", a->max_timeout) != 0)
            ret = 4;
        if (GDM_ToUtf8(&str, a->from->u.str) != 0)
            ret = 3;
        else if (GCFStruct_AppendStringFV(gs, "from_file_id", str) != 0)
            ret = 4;
        if (str != 0) {
            internStarRec_PAL_free(str);
            str = 0;
        }
        if (GDM_ToUtf8(&str, a->to->u.str) != 0)
            ret = 3;
        else if (GCFStruct_AppendStringFV(gs, "to_file_id", str) != 0)
            ret = 4;
        if (str != 0) {
            internStarRec_PAL_free(str);
            str = 0;
        }
        if (GCFStruct_AppendIntFV(gs, "max_results", a->max_results) != 0)
            ret = 4;
        if (GCFStruct_InitListFV(&words, "words") != 0) {
            ret = 4;
        } else {
            if (GCFStruct_AppendFV(gs, words) != 0) {
                ret = 4;
                GCFStruct_FreeFV(words);
            }
            words = 0;
        }
    }
    return ret;
}

int GDM_BuildCall(char **out, struct GdmDb *db, const int id, int slot, const char *from, void *target)
{
    int ret = 0;
    struct GCFStruct *gs = 0;
    char *msg = 0;
    const char *name;
    int r;

    if (out == 0 || *out != 0 || db == 0 || from == 0 || target == 0) {
        ret = 2;
    } else if (GCFStruct_Init(&gs) != 0) {
        ret = 4;
    } else if ((name = GdmDb_GetCommandName(db, id)) == 0) {
        ret = 5;
    } else {
        r = GDM_SetHeader(gs, name, from, slot);
        if (r != 0)
            ret = r;
        else if (StarRec_PAL_strcmp("prompt", name) == 0)
            ret = GDM_BuildPrompt(gs, db, target);
        else if (StarRec_PAL_strcmp("recog", name) == 0)
            ret = GDM_BuildRecog(gs, db, target);
        else if (StarRec_PAL_strcmp("recog_ex", name) == 0)
            ret = GDM_BuildRecogEx(gs, target);
        else
            ret = GDM_BuildFields(gs, db, id, target);
        if (ret == 0) {
            if (GCFCreator_Create(gs, &msg) != 0)
                ret = 4;
            else
                *out = msg;
        }
        if (GCFStruct_FreeGCFStruct(gs) != 0)
            ret = 4;
    }
    return ret;
}
