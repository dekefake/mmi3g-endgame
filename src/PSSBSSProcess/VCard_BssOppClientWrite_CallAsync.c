/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x18 - 0x0c];
    char router[1];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_CreateCallHeader(const char *router, const char *name, int callId, void **gcf) __asm__("SysCallMgr_CreateCallHeader");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int VCard_BssOppClientWrite_CallAsync(struct VCard *v, int handle, const char *pMore, const char *pData)
    __asm__("FUN_080511dc");

int VCard_BssOppClientWrite_CallAsync(struct VCard *v, int handle, const char *pMore, const char *pData)
{
    int ret = 1;
    int callId = 0;
    void *gcf = 0;

    if (v != 0) {
        if (pMore == 0)
            CDispatcher_SendError2Router(v->owner, "VCard_BssOppClientWrite_CallAsync(), invalid parameter \"pMore\".");
        else if (pData == 0)
            CDispatcher_SendError2Router(v->owner, "VCard_BssOppClientWrite_CallAsync(), invalid parameter \"pData\".");
        else if (SysCallMgr_GetNextCallId(v->sysCallMgr, &callId) != 0)
            CDispatcher_SendError2Router(v->owner,
                "VCard_BssOppClientWrite_CallAsync(), function call SysCallMgr_GetNextCallId() failed.");
        else if (GCFStruct_CreateCallHeader(v->router, "BSS_OPPCLIENT_Write", callId, &gcf) != 0)
            CDispatcher_SendError2Router(v->owner,
                "VCard_BssOppClientWrite_CallAsync(), function call GCFStruct_CreateCallHeader() failed.");
        else if (GCFStruct_AppendIntFV(gcf, "handle", handle) != 0)
            CDispatcher_SendError2Router(v->owner,
                "VCard_BssOppClientWrite_CallAsync(), function call GCFStruct_AppendIntFV(handle) failed.");
        else if (GCFStruct_AppendIdentFV(gcf, "more", pMore) != 0)
            CDispatcher_SendError2Router(v->owner,
                "VCard_BssOppClientWrite_CallAsync(), function call GCFStruct_AppendIdentFV(more) failed.");
        else if (GCFStruct_AppendIdentFV(gcf, "codec", "CODEC_HEX") != 0)
            CDispatcher_SendError2Router(v->owner,
                "VCard_BssOppClientWrite_CallAsync(), function call GCFStruct_AppendIdentFV(codec) failed.");
        else if (GCFStruct_AppendStringFV(gcf, "data", pData) != 0)
            CDispatcher_SendError2Router(v->owner,
                "VCard_BssOppClientWrite_CallAsync(), function call GCFStruct_AppendStringFV(data) failed.");
        else if (CDispatcher_SendGCFStruct2Router(v->owner, gcf) != 0) {
            GCFStruct_FreeGCFStruct(gcf);
            CDispatcher_SendError2Router(v->owner,
                "VCard_BssOppClientWrite_CallAsync(), send GCF message to router failed.");
        } else
            ret = 0;
    }
    return ret;
}
