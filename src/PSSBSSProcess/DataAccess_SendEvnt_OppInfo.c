/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DA_oppState {
    char pad00[16];
    int single;
};

struct DataAccess {
    void *owner;
    char pad04[56 - 4];
    const char *eventDest;
    char pad3c[0x154 - 60];
    struct DA_oppState *opp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **gcf) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *d, const char *s) __asm__("StarRec_PAL_strcat");
int OppObjtype_toStr(int v, const char **out) __asm__("FUN_080626c4");

int DataAccess_SendEvnt_OppInfo(struct DataAccess *m, int handle, int objType, const char *objectName,
                                int length, unsigned int index) __asm__("FUN_080bb9f4");

int DataAccess_SendEvnt_OppInfo(struct DataAccess *m, int handle, int objType, const char *objectName,
                                int length, unsigned int index)
{
    int ret = 0;
    void *gcf = 0;
    const char *typeStr = 0;
    char name[136];
    char num[12];

    if (m == 0 || m->owner == 0)
        ret = 1;
    else if (m->eventDest == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_SendEvnt_OppInfo(), Ptr [eventDestination] invalid.");
    } else if (objectName == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_SendEvnt_OppInfo(), Ptr [pObjectName] invalid.");
    } else if (handle < 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_SendEvnt_OppInfo(), invalid Paramter [interfaceHandle].");
    } else if (GCFStruct_CreateEvnt(m->eventDest, "DATA_ACCESS_EV_OPP_INFO", &gcf) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "DataAccess_SendEvnt_OppInfo(), GCFStruct_CreateEvnt() failed.");
    } else {
        if (index > 1 && m->opp->single == 0) {
            StarRec_PAL_sprintf(num, "%d_", index);
            StarRec_PAL_strcpy(name, num);
            StarRec_PAL_strcat(name, objectName);
        } else
            StarRec_PAL_strcpy(name, objectName);
        if (OppObjtype_toStr(objType, &typeStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_SendEvnt_OppInfo(): function call DataAccess_OppObjTypeString() failed.");
            GCFStruct_FreeGCFStruct(gcf);
        } else if (GCFStruct_AppendIdentFV(gcf, "type", typeStr) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_SendEvnt_OppInfo(): function call GCFStruct_AppendIdentFV(type) failed.");
            GCFStruct_FreeGCFStruct(gcf);
        } else if (GCFStruct_AppendStringFV(gcf, "name", name) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_SendEvnt_OppInfo(): function call GCFStruct_AppendStringFV(name) failed.");
            GCFStruct_FreeGCFStruct(gcf);
        } else if (GCFStruct_AppendIntFV(gcf, "length", length) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_SendEvnt_OppInfo(): function call GCFStruct_AppendIntFV(objectLength) failed.");
            GCFStruct_FreeGCFStruct(gcf);
        } else if (CDispatcher_SendGCFStruct2Router(m->owner, gcf) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_SendEvnt_OppInfo(): function call CDispatcher_SendGCFStruct2Router() failed.");
            GCFStruct_FreeGCFStruct(gcf);
        }
    }
    return ret;
}
