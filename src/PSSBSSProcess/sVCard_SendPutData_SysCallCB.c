/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad004[0xf0 - 0x004];
    int flags;
    char padf4[0xf8 - 0xf4];
    void *opp;
    char padfc[0x124 - 0xfc];
    void *putResp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int sVCard_SendPutData(struct VCard *m, void *opp, const char *more, const char *data) __asm__("FUN_080511dc");
int VCard_Common_SysCallResp(struct VCard *m, void *resp, const char *name, const char *value) __asm__("FUN_08050128");

int sVCard_SendPutData_SysCallCB(struct VCard *m, int *call) __asm__("FUN_08051328");

int sVCard_SendPutData_SysCallCB(struct VCard *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *result = "VCARD_RESULT_PARAMETER_ERROR";
    const char *data = 0;
    const char *more = 0;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCard_SendPutData_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCard_SendPutData_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCard_SendPutData_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetString(call, "data", &data) != 0 || GCFStruct_GetIdentifier(call, "more", &more) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_SendPutData_SysCallCB(), function call GCFStruct_GetString(data) failed.");
        } else if (m->putResp != 0) {
            ret = 1;
            result = "VCARD_RESULT_NOT_ALLOWED";
            CDispatcher_SendError2Router(m->owner,
                "sVCard_SendPutData_SysCallCB(), this system call is already running.");
        } else if (!(m->flags & 1)) {
            result = "VCARD_RESULT_NOT_ALLOWED";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_SendPutData_SysCallCB(), vCard service component is NOT opened.");
        } else {
            ret = sVCard_SendPutData(m, m->opp, more, data);
            if (ret == 1)
                result = "VCARD_RESULT_SYSTEM_ERROR";
            else
                m->putResp = resp;
        }
        if (ret == 1) {
            if (VCard_Common_SysCallResp(m, resp, "result", result) == 1) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sVCard_SendPutData_SysCallCB(), function call VCard_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}
