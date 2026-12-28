/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfNode {
    struct GcfNode *next;
    int pad4[3];
    int type;
    void *value;
};

struct GcfMsg {
    int type;
    int pad4[5];
    struct GcfNode *fields;
};

struct sPhoneSSCmd {
    int id;
    int type;
    union {
        struct {
            int action;
            int classes;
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
int GCFStruct_GetNextFV4Name(struct GcfNode *root, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneSSCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SS_CallWaitingCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08132254");

int sPhone_SS_CallWaitingCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneSSCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    const char *action = 0;
    void *resp = 0;
    int respId = 0;
    int act = 0;
    struct GcfNode *classes = 0;
    int mask = 0;
    struct sPhone *p;
    struct GcfNode *n;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SS_CallWaitingCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SS_CallWaitingCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 69;
            cmd.id = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SS_CallWaitingCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetIdentifier(msg, "action", &action) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SS_CallWaitingCallback(): GCFStruct_GetIdentifier(action) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetNextFV4Name(msg->fields, "class", &classes) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SS_CallWaitingCallback(): GCFStruct_GetNextFV4Name(class) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (classes == 0 || classes->type != 5) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SS_CallWaitingCallback(): invalid feature value list.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SS_CallWaitingCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SS_CallWaitingCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_ACTIVATE") == 0)
                    act = 1;
                else if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_DEACTIVATE") == 0)
                    act = 0;
                else if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_QUERY") == 0)
                    act = 2;
                else {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SS_CallWaitingCallback(): Invalid action requested.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                    n = classes->value;
                    while (n != 0) {
                        if (n->type == 1) {
                            if (StarRec_PAL_strcmp(n->value, "PHONE_CALLCLASS_VOICE") == 0)
                                mask |= 1;
                            else if (StarRec_PAL_strcmp(n->value, "PHONE_CALLCLASS_DATA") == 0)
                                mask |= 2;
                            else if (StarRec_PAL_strcmp(n->value, "PHONE_CALLCLASS_FAX") == 0)
                                mask |= 4;
                            else if (StarRec_PAL_strcmp(n->value, "PHONE_CALLCLASS_SMS") == 0)
                                mask |= 8;
                            else if (StarRec_PAL_strcmp(n->value, "PHONE_CALLCLASS_DATA_CIRCUIT_SYNC") == 0)
                                mask |= 16;
                            else if (StarRec_PAL_strcmp(n->value, "PHONE_CALLCLASS_DATA_CIRCUIT_ASYNC") == 0)
                                mask |= 32;
                            else if (StarRec_PAL_strcmp(n->value, "PHONE_CALLCLASS_DED_PACKET_ACCESS") == 0)
                                mask |= 64;
                            else if (StarRec_PAL_strcmp(n->value, "PHONE_CALLCLASS_DED_PAD_ACCESS") == 0)
                                mask |= 128;
                            else {
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_SS_CallWaitingCallback(): Invalid call class.");
                                result = "PHONE_RESULT_PARAMETER_ERROR";
                            }
                            n = n->next;
                        } else {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SS_CallWaitingCallback(): Invalid list element.");
                            result = "PHONE_RESULT_PARAMETER_ERROR";
                        }
                        if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0)
                            n = 0;
                    }
                }
                if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                    cmd.u.p.action = act;
                    cmd.u.p.classes = mask;
                    if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SS_CallWaitingCallback(): ResponseMgr_Add() failed.");
                        err = 1;
                    } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SS_CallWaitingCallback(): GPhone_Execute() failed.");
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
                        "sPhone_SS_CallWaitingCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
