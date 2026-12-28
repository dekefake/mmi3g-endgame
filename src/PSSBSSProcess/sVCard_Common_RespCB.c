/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    int pad04;
    void *sysCallMgr;
    char pad0c[0x120 - 0x0c];
    void *pushResp;
    void *writeResp;
    int pushPending;
};

struct VCard_resp {
    int type;
    int pad04[2];
    const char **name;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int SysCallMgr_RecvResp(void *mgr, void *resp) __asm__("SysCallMgr_RecvResp");
int VCard_BssOppClientResultID(const char *s, int *id) __asm__("FUN_0804ff24");
int VCard_BssOppClientErrorID(const char *s, int *id) __asm__("FUN_0804ff40");
int VCard_Common_SysCallResp(struct VCard *v, void *resp, const char *name, const char *value) __asm__("FUN_08050128");

int sVCard_Common_RespCB(struct VCard *v, struct VCard_resp *resp) __asm__("FUN_08051764");

int sVCard_Common_RespCB(struct VCard *v, struct VCard_resp *resp)
{
    int ret = 0;
    int handled = 0;
    int r;
    const char *result;
    int id;
    const char *error;
    int errId;

    if (v == 0)
        ret = 1;
    else if (resp == 0) {
        ret = 1;
        CDispatcher_SendError2Router(v->owner, "sVCard_Common_RespCB(), invalid parameter\"pRespGCFStruct\".");
    } else {
        if (StarRec_PAL_strcmp(*resp->name, "BSS_OPPCLIENT_Push") == 0) {
            result = 0;
            id = 0;
            handled = 1;
            r = 1;
            if (GCFStruct_GetIdentifier(resp, "result", &result) != 0) {
                result = "VCARD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(v->owner,
                    "sVCard_BssOppClientPush_RespCB(), function call GCFStruct_GetIdentifier(result) failed.");
            } else if (VCard_BssOppClientResultID(result, &id) != 0) {
                result = "VCARD_RESULT_SYSTEM_ERROR";
                CDispatcher_SendError2Router(v->owner,
                    "sVCard_BssOppClientPush_RespCB(), function call VCard_BssOppClientResultID() failed.");
            } else if (id == 0)
                result = "VCARD_RESULT_OK";
            else if (id == 2)
                result = "VCARD_RESULT_ABORTED";
            else
                result = "VCARD_RESULT_SYSTEM_ERROR";
            if (VCard_Common_SysCallResp(v, v->pushResp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(v->pushResp);
                CDispatcher_SendError2Router(v->owner,
                    "sVCard_BssOppClientPush_RespCB(), function call VCard_Common_SysCallResp() failed.");
            } else {
                v->pushPending = 0;
                r = 0;
            }
            v->pushResp = 0;
            ret = r;
        } else if (StarRec_PAL_strcmp(*resp->name, "BSS_OPPCLIENT_Write") == 0) {
            error = 0;
            errId = 0;
            handled = 1;
            r = 1;
            if (GCFStruct_GetIdentifier(resp, "error", &error) != 0)
                CDispatcher_SendError2Router(v->owner,
                    "sVCard_BssOppClientWrite_RespCB(), function call GCFStruct_GetIdentifier(error) failed.");
            else if (VCard_BssOppClientErrorID(error, &errId) != 0)
                CDispatcher_SendError2Router(v->owner,
                    "sVCard_BssOppClientWrite_RespCB(), function call VCard_BssOppClientResultID() failed.");
            else {
                if (errId == 0)
                    error = "VCARD_RESULT_OK";
                else if (errId == 3)
                    error = "VCARD_RESULT_ABORTED";
                else
                    error = "VCARD_RESULT_SYSTEM_ERROR";
                if (VCard_Common_SysCallResp(v, v->writeResp, "result", error) != 0) {
                    GCFStruct_FreeGCFStruct(v->writeResp);
                    CDispatcher_SendError2Router(v->owner,
                        "sVCard_BssOppClientWrite_RespCB(), function call VCard_Common_SysCallResp() failed.");
                } else
                    r = 0;
            }
            v->writeResp = 0;
            ret = r;
        }
        if (handled == 0) {
            r = SysCallMgr_RecvResp(v->sysCallMgr, resp);
            if (r != 0) {
                if (r != 3) {
                    ret = 1;
                    CDispatcher_SendError2Router(v->owner,
                        "sVCard_Common_RespCB(), function call SysCallMgr_RecvResp() failed.");
                }
            }
        }
    }
    return ret;
}
