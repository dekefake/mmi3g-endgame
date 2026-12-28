/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad04[0x18 - 0x04];
    char sysCallHdr[0xfc - 0x18];
    char pad0fc[0x24];
    int pushPending;
    char pad124[4];
    int pushRequest;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int SysCallMgr_CreateAbrtHeader(void *hdr, const char *name, int request, void **out) __asm__("SysCallMgr_CreateAbrtHeader");
int VCard_Common_SysCallResp(struct VCard *m, void *resp, const char *name, const char *value) __asm__("FUN_08050128");

int sVCard_SendAbort_SysCallCB(void *arg, int *call) __asm__("FUN_080510c4");

int sVCard_SendAbort_SysCallCB(void *arg, int *call)
{
    struct VCard *m = arg;
    int ret = 0;
    void *resp = 0;
    void *abrt;
    const char *result;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCard_SendAbort_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCard_SendAbort_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCard_SendAbort_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        result = "VCARD_RESULT_NOT_ALLOWED";
        if (m->pushPending != 0) {
            abrt = 0;
            if (SysCallMgr_CreateAbrtHeader(m->sysCallHdr, "BSS_OPPCLIENT_Push", m->pushRequest, &abrt) != 0) {
                ret = 1;
                result = "VCARD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(m->owner,
                    "sVCard_SendAbort_SysCallCB(), function call SysCallMgr_CreateAbrtHeader() failed.");
            } else if (CDispatcher_SendGCFStruct2Router(m->owner, abrt) != 0) {
                ret = 1;
                result = "VCARD_RESULT_SYSTEM_ERROR";
                GCFStruct_FreeGCFStruct(abrt);
                CDispatcher_SendError2Router(m->owner,
                    "sVCard_SendAbort_SysCallCB(), send GCF message to router failed.");
            } else
                result = "VCARD_RESULT_OK";
        }
        if (VCard_Common_SysCallResp(m, resp, "result", result) == 1) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sVCard_SendAbort_SysCallCB(), function call VCard_Common_SysCallResp() failed.");
        } else
            ret = 0;
    }
    return ret;
}
