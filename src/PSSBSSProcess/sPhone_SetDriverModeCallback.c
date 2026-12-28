/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneDriverModeCmd {
    int id;
    int type;
    int mode;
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
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneDriverModeCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SetDriverModeCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0813c7f4");

int sPhone_SetDriverModeCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneDriverModeCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    const char *mode;
    int respId = 0;
    struct sPhone *p;

    mode = 0;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SetDriverModeCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SetDriverModeCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 8;
            cmd.id = 0;
            cmd.mode = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SetDriverModeCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetIdentifier(msg, "mode", &mode) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_UnlockCallback(): GCFStruct_GetIdentifier(lock_code_type) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SetDriverModeCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else {
                if (StarRec_PAL_strcmp(mode, "PHONE_DRIVERMODE_PAUSED") == 0)
                    cmd.mode = 1;
                else if (StarRec_PAL_strcmp(mode, "PHONE_DRIVERMODE_RUNNING") == 0)
                    cmd.mode = 0;
                else {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SetDriverModeCallback(): Invalid driver mode.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                    if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SetDriverModeCallback(): ResponseMgr_Add() failed.");
                        err = 1;
                    } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SetDriverModeCallback(): GPhone_Execute() failed.");
                        ResponseMgr_Remove(p->respMgr, resp);
                        err = 1;
                    }
                }
            }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SetDriverModeCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
