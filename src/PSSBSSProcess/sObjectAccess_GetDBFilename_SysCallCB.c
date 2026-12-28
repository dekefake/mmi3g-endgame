/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct OA {
    void *owner;
    char pad04[0x24 - 0x04];
    const char *dbFilename;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int ObjectAccess_Common_SysCallResp(struct OA *m, void *resp, const char *name, const char *value) __asm__("FUN_0806b18c");

int sObjectAccess_GetDBFilename_SysCallCB(void *arg, int *call) __asm__("FUN_0806b25c");

int sObjectAccess_GetDBFilename_SysCallCB(void *arg, int *call)
{
    struct OA *m = arg;
    int ret = 0;
    void *resp = 0;
    const char *result = "OA_RESULT_SYSTEM_ERROR";

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sObjectAccess_GetDBFilename_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sObjectAccess_GetDBFilename_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sObjectAccess_GetDBFilename_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_AppendStringFV(resp, "filename", m->dbFilename) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sPB_DASelectModel_callDataComposeFunc(), function call GCFStruct_AppendIdentFV(filename) failed.");
        } else
            result = "OA_RESULT_OK";
        if (ObjectAccess_Common_SysCallResp(m, resp, "result", result) != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sObjectAccess_GetDBFilename_SysCallCB(): function call ObjectAccess_Common_SysCallResp() failed.");
        } else
            ret = 0;
    }
    return ret;
}
