/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneMobileStdCmd {
    int id;
    int kind;
    int type;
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
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGetMobileStandardResp(struct sPhone *p, void *gcf, const char *mobileStandard, const char *result) __asm__("FUN_0812b1b4");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneMobileStdCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_GetMobileStandardCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0813c538");

int sPhone_GetMobileStandardCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneMobileStdCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    int respId = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetMobileStandardCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetMobileStandardCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.kind = 1;
            cmd.type = 27;
            cmd.id = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetMobileStandardCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_GetMobileStandardCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_GetMobileStandardCallback(): ResponseMgr_Add() failed.");
                err = 1;
            } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_GetMobileStandardCallback(): GPhone_Execute() failed.");
                ResponseMgr_Remove(p->respMgr, resp);
                err = 1;
            }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGetMobileStandardResp(p, resp, "PHONE_MOBILESTANDARD_UNDEFINED", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_GetMobileStandardCallback(): sPhone_SendGetMobileStandardResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
