/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneCmd {
    int id;
    int type;
    int arg;
    char pad0c[0x48 - 0x0c];
    int flags;
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *phone;
    char pad10[0xe0 - 0x10];
    int notOpen;
    char pade4[0xc54 - 0xe4];
    void *respMgr;
    char padc58[0x1018 - 0xc58];
    int paused;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendCradleSelfTestResp(struct sPhone *p, void *gcf, const char *status, const char *audioConnection,
                                  const char *mobileConnection, const char *hwDefect, const char *result)
    __asm__("FUN_0812aca8");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_CradleSelfTestCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08135280");

int sPhone_CradleSelfTestCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "DIAG_RESULT_OK";
    void *resp = 0;
    int respId = 0;
    struct sPhone *p = handle;

    if (p == 0)
        err = 1;
    else {
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_CradleSelfTestCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_CradleSelfTestCallback(): invalid message type.");
            err = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPhone_CradleSelfTestCallback(): GCFStruct_CreateRespHeader() failed.");
            err = 1;
        } else {
            cmd.type = 78;
            cmd.id = 0;
            cmd.flags = 0;
            if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_CradleSelfTestCallback(): phone not opened.");
                result = "DIAG_RESULT_NOT_ALLOWED";
                err = 1;
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_CradleSelfTestCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_CradleSelfTestCallback(): ResponseMgr_Add() failed.");
                result = "DIAG_RESULT_SYSTEM_ERROR";
                err = 1;
            } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_CradleSelfTestCallback(): GPhone_Execute() failed.");
                ResponseMgr_Remove(p->respMgr, resp);
                result = "DIAG_RESULT_SYSTEM_ERROR";
                err = 1;
            }
            if (StarRec_PAL_strcmp(result, "DIAG_RESULT_OK") != 0) {
                if (sPhone_SendCradleSelfTestResp(p, resp, "PHONE_CR_SELFTEST_FAILED", "PHONE_DIAG_ERROR",
                    "PHONE_DIAG_ERROR", "PHONE_DIAG_ERROR",
                                                  result) != 0) {
                    GCFStruct_FreeGCFStruct(resp);
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_CradleSelfTestCallback(): sPhone_SendIdentifyCradleResp() failed.");
                    err = 1;
                }
            }
        }
    }
    return err;
}
