/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneOperator {
    int pad;
    char code[44];
};

struct sPhoneCmd {
    int id;
    int type;
    int mode;
    struct sPhoneOperator *op;
    char pad10[0x48 - 0x10];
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
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendCallHandlingResp(void *p, void *gcf, const char *reason, const char *result) __asm__("FUN_08126854");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SelectNetworkOperatorCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_081268f4");

int sPhone_SelectNetworkOperatorCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    const char *mode = 0;
    void *resp = 0;
    const char *code = 0;
    int respId = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SelectNetworkOperatorCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SelectNetworkOperatorCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 37;
            cmd.id = 0;
            cmd.op = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SelectNetworkOperatorCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetIdentifier(msg, "mode", &mode) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SelectNetworkOperatorCallback(): GCFStruct_GetIdentifier(mode) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetString(msg, "code", &code) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SelectNetworkOperatorCallback(): GCFStruct_GetString(code) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SelectNetworkOperatorCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SelectNetworkOperatorCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                cmd.op = internStarRec_PAL_calloc(1, 48);
                if (cmd.op == 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SelectNetworkOperatorCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else {
                    if (StarRec_PAL_strcmp(mode, "PHONE_OPERATORMODE_AUTO") == 0)
                        cmd.mode = 0;
                    else if (StarRec_PAL_strcmp(mode, "PHONE_OPERATORMODE_MANU") == 0)
                        cmd.mode = 1;
                    else if (StarRec_PAL_strcmp(mode, "PHONE_OPERATORMODE_DEREGISTER") == 0)
                        cmd.mode = 2;
                    else if (StarRec_PAL_strcmp(mode, "PHONE_OPERATORMODE_MANU_AUTO") == 0)
                        cmd.mode = 3;
                    else {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SelectNetworkOperatorCallback(): Invalid operator mode.");
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    }
                    if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                        if (StarRec_PAL_strcpy(cmd.op->code, code) == 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SelectNetworkOperatorCallback(): gcf_strcpy() failed.");
                            err = 1;
                        } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SelectNetworkOperatorCallback(): ResponseMgr_Add() failed.");
                            err = 1;
                        } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SelectNetworkOperatorCallback(): GPhone_Execute() failed.");
                            ResponseMgr_Remove(p->respMgr, resp);
                            err = 1;
                        }
                    }
                }
            }
            if (err != 0) {
                if (cmd.op != 0) {
                    internStarRec_PAL_free(cmd.op);
                    cmd.op = 0;
                }
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendCallHandlingResp(p, resp, "PHONE_REASON_UNKNOWN", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SelectNetworkOperatorCallback(): sPhone_SendCallHandlingResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
