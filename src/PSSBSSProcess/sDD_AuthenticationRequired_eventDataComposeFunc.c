/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DDInst {
    void *owner;
};

struct DDEvent {
    struct DDInst *inst;
    int service;
    int useridRequired;
    const char *realm;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int Protocol_toStr(int v, const char **out) __asm__("FUN_08089d14");

int sDD_AuthenticationRequired_eventDataComposeFunc(void *pEvntGCFStruct, void *pData) __asm__("FUN_08089720");

int sDD_AuthenticationRequired_eventDataComposeFunc(void *pEvntGCFStruct, void *pData)
{
    struct DDEvent *pEvent = pData;
    int ret = 0;
    const char *str = 0;

    if (pEvntGCFStruct == 0)
        ret = 2;
    else if (pEvent == 0)
        ret = 2;
    else if (pEvent->inst == 0)
        ret = 2;
    else if (Protocol_toStr(pEvent->service, &str) == 1) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sDD_AuthenticationRequired_eventDataComposeFunc(), function call DD_StorageTypeString() failed .");
    } else if (GCFStruct_AppendIdentFV(pEvntGCFStruct, "service", str) != 0)
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sDD_AuthenticationRequired_eventDataComposeFunc(), function call GCFStruct_AppendIdentFV(service) failed .");
    else if (GCFStruct_AppendIdentFV(pEvntGCFStruct, "userid_required",
                                     pEvent->useridRequired != 0 ? "TRUE" : "FALSE") != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sDD_AuthenticationRequired_eventDataComposeFunc(), function call GCFStruct_AppendIntFV(userid_required) failed .");
    } else if (GCFStruct_AppendStringFV(pEvntGCFStruct, "realm", pEvent->realm) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(pEvent->inst->owner,
            "sDD_AuthenticationRequired_eventDataComposeFunc(), function call GCFStruct_AppendStringFV(realm) failed .");
    }
    return ret;
}
