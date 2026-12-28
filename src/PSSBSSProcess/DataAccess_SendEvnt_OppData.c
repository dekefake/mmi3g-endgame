/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DataAccess {
    void *owner;
    char pad04[0x38 - 0x04];
    const char *eventDestination;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int DaObject_toStr(int v, const char **out) __asm__("FUN_080626a8");

int DataAccess_SendEvnt_OppData(struct DataAccess *m, int status, void *pOppObject, const char *pData,
                                unsigned int dataLen) __asm__("FUN_080bbbb4");

int DataAccess_SendEvnt_OppData(struct DataAccess *m, int status, void *pOppObject, const char *pData,
                                unsigned int dataLen)
{
    int ret = 0;
    void *evnt = 0;
    const char *str = 0;

    if (m == 0)
        ret = 1;
    else if (m->owner == 0)
        ret = 1;
    else if (m->eventDestination == 0) {
        CDispatcher_SendError2Router(m->owner, "DataAccess_SendEvnt_OppData(), Ptr [eventDestination] invalid.");
        ret = 1;
    } else if (pOppObject == 0) {
        CDispatcher_SendError2Router(m->owner, "DataAccess_SendEvnt_OppData(), Ptr [pOppObject] invalid.");
        ret = 1;
    } else if (pData == 0) {
        CDispatcher_SendError2Router(m->owner, "DataAccess_SendEvnt_OppData(), Ptr [pData] invalid.");
        ret = 1;
    } else if (dataLen > 0x800) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "DataAccess_SendEvnt_OppData(): GCF-String [dataLen] exceeds [DATA_ACCESS_MAX_GCF_BUFSIZE] .");
    } else if (GCFStruct_CreateEvnt(m->eventDestination, "DATA_ACCESS_EV_OPP_DATA", &evnt) != 0)
        ret = 1;
    else {
        if (DaObject_toStr(status, &str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_SendEvnt_OppData(): function call DataAccess_OppEvStatusString() failed.");
            GCFStruct_FreeGCFStruct(evnt);
        } else if (GCFStruct_AppendIdentFV(evnt, "status", str) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_SendEvnt_OppData(): function call GCFStruct_AppendIdentFV(status) failed.");
            GCFStruct_FreeGCFStruct(evnt);
        }
        if (GCFStruct_AppendStringFV(evnt, "data", pData) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_SendEvnt_OppData(): function call GCFStruct_AppendStringFV(data) failed.");
            GCFStruct_FreeGCFStruct(evnt);
        } else if (CDispatcher_SendGCFStruct2Router(m->owner, evnt) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "DataAccess_SendEvnt_OppData(): function call CDispatcher_SendGCFStruct2Router() failed.");
            GCFStruct_FreeGCFStruct(evnt);
        }
    }
    return ret;
}
