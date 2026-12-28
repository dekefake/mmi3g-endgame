/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
};

struct PbNumber {
    char number[68];
    int catCount;
    unsigned char cat[88 - 72];
};

struct PbEntry {
    int status;
    int index;
    char pad08[138 - 8];
    char name[267 - 138];
    char sound[397 - 267];
    char cls[462 - 397];
    char luid[532 - 462];
    struct PbNumber numbers[1];
};

struct PbPropertyEvt {
    struct DataAccess *m;
    struct PbEntry *entry;
    int idx;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int EvStatus_toStr(int v, const char **out) __asm__("FUN_08062638");
int PbCat_toStr(int v, const char **out) __asm__("FUN_080625e4");
int VCardClass_toStr(int v, const char **out) __asm__("FUN_08062654");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
char *sDA_StrToUpper(char *s, int n) __asm__("FUN_080bc64c");

int sPDIPropertyEventComposeFunc(void *gcf, struct PbPropertyEvt *e) __asm__("FUN_080bcdec");

int sPDIPropertyEventComposeFunc(void *gcf, struct PbPropertyEvt *e)
{
    int ret = 0;
    const char *str = 0;
    struct PbNumber *num;
    int cat;
    int cls;

    if (gcf == 0)
        ret = 2;
    else if (e == 0)
        ret = 2;
    else if (e->m == 0 || e->entry == 0)
        ret = 2;
    else {
        num = &e->entry->numbers[e->idx];
        if (EvStatus_toStr(e->entry->status, &str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call DataAccess_PbEntryStatusString() failed.");
        } else if (GCFStruct_AppendIdentFV(gcf, "status", str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendStringFV(status) failed.");
        }
        if (GCFStruct_AppendIntFV(gcf, "index", e->entry->status == 2 ? 0 : e->entry->index) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendStringFV(index) failed.");
        }
        if (e->entry->status == 2)
            str = "";
        else
            str = e->entry->name;
        if (GCFStruct_AppendStringFV(gcf, "name", str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendStringFV(name) failed.");
        }
        if (GCFStruct_AppendIntFV(gcf, "number_type", 0) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendStringFV(number_type) failed.");
        }
        if (e->entry->status == 2)
            str = "";
        else
            str = num->number;
        if (GCFStruct_AppendStringFV(gcf, "number", str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendStringFV(number) failed.");
        }
        cat = 0;
        if (e->entry->status != 2) {
            register int cnt __asm__("r2") = num->catCount;
            if (cnt != 0 && num->catCount > 0)
                cat = num->cat[0];
        }
        if (PbCat_toStr(cat, &str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendStringFV(category) failed.");
        }
        if (GCFStruct_AppendIdentFV(gcf, "category", str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendStringFV(type) failed.");
        }
        if (e->entry->status == 2 || e->entry->sound == 0)
            str = "";
        else
            str = e->entry->sound;
        if (GCFStruct_AppendStringFV(gcf, "sound", str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendStringFV(sound) failed.");
        }
        {
            register struct PbEntry *ent __asm__("r1") = e->entry;
            if (ent->status != 2 && e->entry->cls[0] != 0) {
                sDA_StrToUpper(e->entry->cls, StarRec_PAL_strlen(e->entry->cls));
                if (StarRec_PAL_strcmp(e->entry->cls, "PUBLIC") == 0)
                    cls = 1;
                else if (StarRec_PAL_strcmp(e->entry->cls, "PRIVATE") == 0)
                    cls = 2;
                else if (StarRec_PAL_strcmp(e->entry->cls, "CONFIDENTIAL") == 0)
                    cls = 3;
                else
                    cls = 0;
            } else
                cls = 0;
        }
        if (VCardClass_toStr(cls, &str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call DataAccess_PbEntryStatusString() failed.");
        } else if (GCFStruct_AppendIdentFV(gcf, "class", str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendStringFV(type) failed.");
        }
        if (e->entry->status == 2)
            str = "";
        else
            str = e->entry->luid;
        if (GCFStruct_AppendStringFV(gcf, "luid", str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(e->m->owner,
                "sPDIPropertyEventComposeFunc(): function call GCFStruct_AppendStringFV(type) failed.");
        }
    }
    return ret;
}
