/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneClirCmd {
    int id;
    int type;
    union {
        struct {
            int action;
            int mode;
        } p;
        char *str[16];
    } u;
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
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneClirCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_CLIRCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08131fcc");

int sPhone_CLIRCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneClirCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    const char *action = 0;
    const char *mode = 0;
    int respId = 0;
    int act = 0;
    int clir = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_CLIRCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_CLIRCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 68;
            cmd.id = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_CLIRCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetIdentifier(msg, "action", &action) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_CLIRCallback(): GCFStruct_GetIdentifier(action) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetIdentifier(msg, "mode", &mode) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_CLIRCallback(): GCFStruct_GetIdentifier(mode) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_CLIRCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_CLIRCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_ACTIVATE") == 0)
                    act = 1;
                else if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_QUERY") == 0)
                    act = 2;
                else {
                    CDispatcher_SendError2Router(p->owner, "sPhone_CLIRCallback(): Invalid action requested.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                if (StarRec_PAL_strcmp(mode, "PHONE_CLIRMODE_INVOKE") == 0)
                    clir = 1;
                else if (StarRec_PAL_strcmp(mode, "PHONE_CLIRMODE_DEPENDANT") == 0)
                    clir = 0;
                else if (StarRec_PAL_strcmp(mode, "PHONE_CLIRMODE_SUPPRESS") == 0)
                    clir = 2;
                else {
                    CDispatcher_SendError2Router(p->owner, "sPhone_CLIRCallback(): Invalid CLIR mode.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                    cmd.u.p.action = act;
                    cmd.u.p.mode = clir;
                    if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_CLIRCallback(): ResponseMgr_Add() failed.");
                        err = 1;
                    } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_CLIRCallback(): GPhone_Execute() failed.");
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
                    CDispatcher_SendError2Router(p->owner, "sPhone_CLIRCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
