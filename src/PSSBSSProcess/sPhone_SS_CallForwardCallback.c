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

struct sPhoneCFCmd {
    int id;
    int type;
    union {
        struct {
            int action;
            int reason;
            int classes;
            char *number;
            int numberType;
            int time;
        } cf;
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
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetNextFV4Name(struct GcfNode *root, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCFCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SS_CallForwardCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_081325a4");

int sPhone_SS_CallForwardCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCFCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    int respId = 0;
    int *type = 0;
    int *time = 0;
    void *resp = 0;
    const char *reason = 0;
    const char *action = 0;
    const char *number = 0;
    int rsn = 0;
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
            CDispatcher_SendError2Router(p->owner, "sPhone_SS_CallForwardCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SS_CallForwardCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 67;
            cmd.id = 0;
            cmd.flags = 0;
            cmd.u.cf.action = 2;
            cmd.u.cf.reason = 0;
            cmd.u.cf.classes = 7;
            cmd.u.cf.number = 0;
            cmd.u.cf.numberType = 0;
            cmd.u.cf.time = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SS_CallForwardCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetIdentifier(msg, "reason", &reason) != 0
                       || GCFStruct_GetIdentifier(msg, "action", &action) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SS_CallForwardCallback(): GCFStruct_GetIdentifier(action) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetString(msg, "number", &number) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SS_CallForwardCallback(): GCFStruct_GetString(number) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if ((cmd.u.cf.number = internStarRec_PAL_calloc(StarRec_PAL_strlen(number) + 1, 1)) == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SS_CallForwardCallback(): StarRec_PAL_calloc() failed.");
                err = 1;
            } else if (StarRec_PAL_strcpy(cmd.u.cf.number, number) == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SS_CallForwardCallback(): StarRec_PAL_calloc() failed.");
                err = 1;
            } else if (GCFStruct_GetInteger(msg, "type", &type) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SS_CallForwardCallback(): GCFStruct_GetInteger(number_type) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetNextFV4Name(msg->fields, "class", &classes) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SS_CallForwardCallback(): GCFStruct_GetNextFV4Name(class) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (classes == 0 || classes->type != 5) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SS_CallForwardCallback(): invalid feature value list.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetInteger(msg, "time", &time) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SS_CallForwardCallback(): GCFStruct_GetInteger(number_type) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SS_CallForwardCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SS_CallForwardCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                if (StarRec_PAL_strcmp(reason, "PHONE_SSCF_REASON_UNCOND") == 0)
                    rsn = 0;
                else if (StarRec_PAL_strcmp(reason, "PHONE_SSCF_REASON_BUSY") == 0)
                    rsn = 1;
                else if (StarRec_PAL_strcmp(reason, "PHONE_SSCF_REASON_NO_REPLY") == 0)
                    rsn = 2;
                else if (StarRec_PAL_strcmp(reason, "PHONE_SSCF_REASON_NO_REACH") == 0)
                    rsn = 3;
                else if (StarRec_PAL_strcmp(reason, "PHONE_SSCF_REASON_ALL") == 0)
                    rsn = 4;
                else if (StarRec_PAL_strcmp(reason, "PHONE_SSCF_REASON_ALL_COND") == 0)
                    rsn = 5;
                else {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SS_CallForwardCallback(): Invalid reason requested.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_DEACTIVATE") == 0)
                    act = 0;
                else if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_ACTIVATE") == 0)
                    act = 1;
                else if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_QUERY") == 0)
                    act = 2;
                else if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_REGISTER") == 0)
                    act = 3;
                else if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_ERASE") == 0)
                    act = 4;
                else {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SS_CallForwardCallback(): Invalid action requested.");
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
                                    "sPhone_SS_CallForwardCallback(): Invalid call class.");
                                result = "PHONE_RESULT_PARAMETER_ERROR";
                            }
                            n = n->next;
                        } else {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SS_CallForwardCallback(): Invalid list element.");
                            result = "PHONE_RESULT_PARAMETER_ERROR";
                        }
                        if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0)
                            n = 0;
                    }
                }
                if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                    if ((rsn == 4 || rsn == 5) && act == 2)
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    if (number == 0)
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                        cmd.u.cf.reason = rsn;
                        cmd.u.cf.action = act;
                        cmd.u.cf.classes = mask;
                        cmd.u.cf.numberType = *type;
                        cmd.u.cf.time = *time;
                        if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SS_CallForwardCallback(): ResponseMgr_Add() failed.");
                            err = 1;
                        } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SS_CallWaitingCallback(): GPhone_Execute() failed.");
                            ResponseMgr_Remove(p->respMgr, resp);
                            err = 1;
                        }
                    }
                }
            }
            if (err != 0) {
                if (cmd.u.cf.number != 0)
                    internStarRec_PAL_free(cmd.u.cf.number);
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SS_CallForwardCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
