/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad4[0x1b0 - 4];
    int (*check)(int what, int arg);
};

struct PDIParamEntry {
    int kind;
    const char *str;
    int len;
    int valid;
};

struct PDIParams {
    unsigned int count;
    struct PDIParamEntry e[1];
};

struct PDIProperty {
    int f0;
    const char *name;
    int type;
    int arg;
    int f10;
    int f14;
    struct PDIParams *params;
};

struct PDIPropertyEvt {
    struct DataAccess *m;
    struct PDIProperty *prop;
    const char *typeStr;
    const char *keyStr;
    int status;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int StringList_Append(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int StringList_Destroy(void *list) __asm__("GCFStruct_FreeFV");
int sDA_Expand_PDIProperty_ParamList(struct DataAccess *da, struct PDIProperty *prop, void *list) __asm__("FUN_080bc568");
char *sDA_StrToUpper(char *s, int n) __asm__("FUN_080bc64c");

int sPDIPropertyEventComposeFunc(void *gcf, struct PDIPropertyEvt *e) __asm__("FUN_080bc69c");

int sPDIPropertyEventComposeFunc(void *gcf, struct PDIPropertyEvt *e)
{
    int ret = 0;
    int valid = 0;
    void *valueList = 0;
    void *paramList = 0;
    struct PDIParams *p;
    struct PDIParamEntry *ent;

    if (gcf == 0)
        ret = 2;
    else if (e == 0)
        ret = 2;
    else if (e->m == 0)
        ret = 2;
    else if (e->prop == 0)
        ret = 2;
    else {
        if (GCFStruct_InitListFV(&valueList, "value") != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner, "sPDIPropertyEventComposeFunc(), GCFStruct_InitListFV() failed.");
        }
        if (GCFStruct_InitListFV(&paramList, "param") != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner, "sPDIPropertyEventComposeFunc(), GCFStruct_InitListFV() failed.");
        }
        if (GCFStruct_AppendStringFV(gcf, "type", e->typeStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendStringFV(type) failed.");
        }
        if (GCFStruct_AppendStringFV(gcf, "key", e->keyStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendStringFV(key) failed.");
        }
        if (e->status != 2) {
            if (sDA_Expand_PDIProperty_ParamList(e->m, e->prop, paramList) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(e->m->owner,
                    "sPDIPropertyEventComposeFunc(), function call sDA_Append_PDIProperty_ParamList failed.");
            }
            p = e->prop->params;
            ent = p->e;
            switch (e->prop->type) {
            case 0:
                valid = ent[0].valid;
                break;
            case 1:
                valid = ent[0].valid;
                break;
            case 2:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 3:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 4:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 5:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 6: {
                const char *s0 = "";
                const char *s1 = "";
                const char *s2 = "";
                const char *s3 = "";
                const char *s4 = "";
                unsigned int i;
                valid = 1;
                for (i = 0; i < p->count; i++) {
                    switch (ent[i].kind) {
                    case 0: s0 = ent[i].str; break;
                    case 1: s1 = ent[i].str; break;
                    case 2: s2 = ent[i].str; break;
                    case 3: s3 = ent[i].str; break;
                    case 4: s4 = ent[i].str; break;
                    }
                    if (ent[i].valid == 0)
                        valid = 0;
                }
                if (StringList_Append(valueList, s0) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                if (StringList_Append(valueList, s1) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                if (StringList_Append(valueList, s2) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                if (StringList_Append(valueList, s3) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                if (StringList_Append(valueList, s4) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            }
            case 7:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 8:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 9:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 10:
                valid = ent[0].valid;
                if (ent[0].str != 0 && ent[0].len > 0)
                    sDA_StrToUpper((char *)ent[0].str, ent[0].len);
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 11:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 12:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 13:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 14:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 15: {
                const char *s0 = "";
                const char *s1 = "";
                const char *s2 = "";
                const char *s3 = "";
                const char *s4 = "";
                unsigned int i;
                valid = 1;
                for (i = 0; i < p->count; i++) {
                    switch (ent[i].kind) {
                    case 12: s0 = ent[i].str; break;
                    case 13: s1 = ent[i].str; break;
                    case 14: s2 = ent[i].str; break;
                    case 15: s3 = ent[i].str; break;
                    case 16: s4 = ent[i].str; break;
                    }
                    if (ent[i].valid == 0)
                        valid = 0;
                }
                if (StringList_Append(valueList, s0) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), append org.[name] failed.");
                }
                if (StringList_Append(valueList, s1) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), append org.[unit1] failed.");
                }
                if (StringList_Append(valueList, s2) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), append org.[unit2] failed.");
                }
                if (StringList_Append(valueList, s3) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), append org.[unit3] failed.");
                }
                if (StringList_Append(valueList, s4) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), append org.[unit4] failed.");
                }
                break;
            }
            case 16: {
                const char *s0 = "";
                const char *s1 = "";
                const char *s2 = "";
                const char *s3 = "";
                const char *s4 = "";
                const char *s5 = "";
                const char *s6 = "";
                unsigned int i;
                valid = 1;
                for (i = 0; i < p->count; i++) {
                    switch (ent[i].kind) {
                    case 5: s0 = ent[i].str; break;
                    case 6: s1 = ent[i].str; break;
                    case 7: s2 = ent[i].str; break;
                    case 8: s3 = ent[i].str; break;
                    case 9: s4 = ent[i].str; break;
                    case 10: s5 = ent[i].str; break;
                    case 11: s6 = ent[i].str; break;
                    }
                    if (ent[i].valid == 0)
                        valid = 0;
                }
                if (StringList_Append(valueList, s0) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), append [postOffice] failed.");
                }
                if (StringList_Append(valueList, s1) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), append [extendAdr] failed.");
                }
                if (StringList_Append(valueList, s2) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), append [street] failed.");
                }
                if (StringList_Append(valueList, s3) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), append [locality] failed.");
                }
                if (StringList_Append(valueList, s4) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), append [region] failed.");
                }
                if (StringList_Append(valueList, s5) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), append [postalCode] failed.");
                }
                if (StringList_Append(valueList, s6) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), append [country] failed.");
                }
                break;
            }
            case 17:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 18:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 19:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 20:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 21:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 22:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 23:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 24:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 25:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 26:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 27:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 28:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 29:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 30: {
                int skip = 0;
                if (e->m->check != 0) {
                    if (e->m->check(0x44, e->prop->arg) == 1 || e->m->check(0x45, e->prop->arg) == 1
                        || e->m->check(0x46, e->prop->arg) == 1)
                        skip = 1;
                    if (e->m->check(0x53, e->prop->arg) == 1)
                        skip = 0;
                }
                if (skip != 1) {
                    const char *s0 = "";
                    const char *s1 = "";
                    const char *s2 = "";
                    const char *s3 = "";
                    const char *s4 = "";
                    unsigned int i;
                    valid = 1;
                    for (i = 0; i < p->count; i++) {
                        switch (ent[i].kind) {
                        case 0: s0 = ent[i].str; break;
                        case 1: s1 = ent[i].str; break;
                        case 2: s2 = ent[i].str; break;
                        case 3: s3 = ent[i].str; break;
                        case 4: s4 = ent[i].str; break;
                        }
                        if (ent[i].valid == 0)
                            valid = 0;
                    }
                    if (StringList_Append(valueList, s0) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(e->m->owner,
                            "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    if (StringList_Append(valueList, s1) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(e->m->owner,
                            "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    if (StringList_Append(valueList, s2) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(e->m->owner,
                            "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    if (StringList_Append(valueList, s3) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(e->m->owner,
                            "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                    if (StringList_Append(valueList, s4) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(e->m->owner,
                            "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                } else {
                    valid = ent[0].valid;
                    if (StringList_Append(valueList, ent[0].str) != 0) {
                        ret = 1;
                        CDispatcher_SendError2Router(e->m->owner,
                            "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                    }
                }
                break;
            }
            case 31:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 32:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 33:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 34:
                valid = ent[0].valid;
                if (ent[0].str != 0 && ent[0].len > 0)
                    sDA_StrToUpper((char *)ent[0].str, ent[0].len);
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 35:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 36:
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            case 37:
                if (StringList_Append(valueList, e->prop->name) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                valid = ent[0].valid;
                if (StringList_Append(valueList, ent[0].str) != 0) {
                    ret = 1;
                    CDispatcher_SendError2Router(e->m->owner,
                        "sPDIPropertyEventComposeFunc(), function call GCFStruct_AppendStringListFV() failed.");
                }
                break;
            default:
                break;
            }
        } else
            valid = 1;
        if (GCFStruct_AppendFV(gcf, paramList) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendFV(param) failed.");
            StringList_Destroy(paramList);
        }
        if (GCFStruct_AppendFV(gcf, valueList) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendFV(value) failed.");
            StringList_Destroy(valueList);
        }
        if (GCFStruct_AppendIntFV(gcf, "complete", valid) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendIntFV(complete) failed.");
        }
    }
    return ret;
}
