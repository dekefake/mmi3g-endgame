/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x18 - 0x0c];
    char router[0x128 - 0x18];
    int pushCallId;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_CreateCallHeader(const char *router, const char *name, int callId, void **gcf) __asm__("SysCallMgr_CreateCallHeader");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int VCard_BssOppClientPush_CallAsync(struct VCard *v, int handle, const char *pName, int length, const char *pType)
    __asm__("FUN_08051484");

int VCard_BssOppClientPush_CallAsync(struct VCard *v, int handle, const char *pName, int length, const char *pType)
{
    int ret = 1;
    int callId = 0;
    void *gcf = 0;

    if (v != 0) {
        if (pName == 0)
            CDispatcher_SendError2Router(v->owner, "VCard_BssOppClientPush_CallAsync(), invalid parameter \"pName\".");
        else if (pType == 0)
            CDispatcher_SendError2Router(v->owner, "VCard_BssOppClientPush_CallAsync(), invalid parameter \"pType\".");
        else if (SysCallMgr_GetNextCallId(v->sysCallMgr, &callId) != 0)
            CDispatcher_SendError2Router(v->owner,
                "VCard_BssOppClientPush_CallAsync(), function call SysCallMgr_GetNextCallId() failed.");
        else if (GCFStruct_CreateCallHeader(v->router, "BSS_OPPCLIENT_Push", callId, &gcf) != 0)
            CDispatcher_SendError2Router(v->owner,
                "VCard_BssOppClientPush_CallAsync(), function call GCFStruct_CreateCallHeader() failed.");
        else if (GCFStruct_AppendIntFV(gcf, "handle", handle) != 0) {
            GCFStruct_FreeGCFStruct(gcf);
            CDispatcher_SendError2Router(v->owner,
                "sVCard_BssOppClientPush_callDataCompFunc(), function call GCFStruct_AppendIntFV(handle) failed.");
        } else if (GCFStruct_AppendStringFV(gcf, "name", pName) != 0) {
            GCFStruct_FreeGCFStruct(gcf);
            CDispatcher_SendError2Router(v->owner,
                "sVCard_BssOppClientPush_callDataCompFunc(), function call GCFStruct_AppendStringFV(name) failed.");
        } else if (GCFStruct_AppendIntFV(gcf, "length", length) != 0) {
            GCFStruct_FreeGCFStruct(gcf);
            CDispatcher_SendError2Router(v->owner,
                "sVCard_BssOppClientPush_callDataCompFunc(), function call GCFStruct_AppendIntFV(length) failed.");
        } else if (GCFStruct_AppendStringFV(gcf, "type", pType) != 0) {
            GCFStruct_FreeGCFStruct(gcf);
            CDispatcher_SendError2Router(v->owner,
                "sVCard_BssOppClientPush_callDataCompFunc(), function call GCFStruct_AppendStringFV(type) failed.");
        } else if (CDispatcher_SendGCFStruct2Router(v->owner, gcf) != 0) {
            GCFStruct_FreeGCFStruct(gcf);
            CDispatcher_SendError2Router(v->owner,
                "sVCard_BssOppClientPush_callDataCompFunc(), send GCF message to router failed.");
        } else {
            v->pushCallId = callId;
            ret = 0;
        }
    }
    return ret;
}
