/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct sPhone {
    void *owner;
    char pad04[0xc70 - 0x04];
    void *callMgr;
    char padc74[0xeec - 0xc74];
    const char *dstAddr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_InitListFV(void **list, const char *ident) __asm__("GCFStruct_InitFV");
int GCFStruct_setFVValueIdentifier(void *list, const char *value) __asm__("GCFStruct_setFVValueIdentifier");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPhone_SwitchOffTimerExpired(void *timer, void *handle) __asm__("FUN_0813ebc8");

int sPhone_SwitchOffTimerExpired(void *timer, void *handle)
{
    int err = 0;
    struct GCFStruct *gcf;
    void *list;
    struct sPhone *p = 0;

    list = 0;
    gcf = 0;
    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (GCFStruct_Init(&gcf) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SwitchOffTimerExpired(): GCFStruct_Init() failed.");
            err = 1;
        } else if (GCFStruct_AddGCFAddr(&gcf->dst, "NetAccess_SetPhonePower") != 0
                   || GCFStruct_AddGCFAddr(&gcf->src, p->dstAddr) != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SwitchOffTimerExpired(): GCFStruct_AddGCFAddr() failed.");
            err = 1;
        } else if (SysCallMgr_GetNextCallId(p->callMgr, &gcf->seq) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_SwitchOffTimerExpired(): SysCallMgr_GetNextCallId() failed.");
            err = 1;
        } else if (GCFStruct_InitListFV(&list, "power_state") != 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SwitchOffTimerExpired(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_setFVValueIdentifier(list, "OFF") != 0 || GCFStruct_AppendFV(gcf, list) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_SwitchOffTimerExpired(): GCFStruct_setFVValueIdentifier() failed.");
            err = 1;
        } else {
            gcf->type = 1;
            if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SwitchOffTimerExpired(): CDispatcher_SendGCFStruct2Router() failed.");
                err = 1;
            }
        }
        if (err != 0 && gcf != 0) {
            internStarRec_PAL_free(gcf);
            gcf = 0;
        }
    }
    return -1;
}
