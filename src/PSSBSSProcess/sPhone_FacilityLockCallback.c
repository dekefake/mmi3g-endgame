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

struct sPhoneFacilityCmd {
    int id;
    int type;
    int action;
    int facility;
    char *classes;
    char *password;
    char pad18[0x48 - 0x18];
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
int GPhone_Execute(void *phone, struct sPhoneFacilityCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_FacilityLockCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08123898");

int sPhone_FacilityLockCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneFacilityCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    const char *type = 0;
    const char *action = 0;
    const char *password = 0;
    void *resp = 0;
    int respId = 0;
    struct GcfNode *classes = 0;
    int mask = 0;
    struct sPhone *p;
    struct GcfNode *n;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_FacilityLockCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_FacilityLockCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 66;
            cmd.id = 0;
            cmd.flags = 0;
            cmd.facility = 9;
            cmd.password = 0;
            cmd.action = 7;
            cmd.classes = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_FacilityLockCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetIdentifier(msg, "type", &type) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_FacilityLockCallback(): GCFStruct_GetIdentifier(type) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetIdentifier(msg, "action", &action) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_FacilityLockCallback(): GCFStruct_GetIdentifier(mode) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetString(msg, "password", &password) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_FacilityLockCallback(): GCFStruct_GetString(password) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetNextFV4Name(msg->fields, "class", &classes) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_FacilityLockCallback(): GCFStruct_GetNextFV4Name(class) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (classes == 0 || classes->type != 5) {
                CDispatcher_SendError2Router(p->owner, "sPhone_FacilityLockCallback(): invalid feature value list.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_FacilityLockCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_FacilityLockCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                cmd.password = internStarRec_PAL_calloc(StarRec_PAL_strlen(password) + 1, 1);
                if (cmd.password == 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_FacilityLockCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else {
                    if (StarRec_PAL_strcmp(type, "PHONE_SSFL_TYPE_OUTGOING") == 0)
                        cmd.facility = 0;
                    else if (StarRec_PAL_strcmp(type, "PHONE_SSFL_TYPE_OUTGOING_INT") == 0)
                        cmd.facility = 1;
                    else if (StarRec_PAL_strcmp(type, "PHONE_SSFL_TYPE_OUTGOING_INT_EX") == 0)
                        cmd.facility = 2;
                    else if (StarRec_PAL_strcmp(type, "PHONE_SSFL_TYPE_INCOMING") == 0)
                        cmd.facility = 3;
                    else if (StarRec_PAL_strcmp(type, "PHONE_SSFL_TYPE_INCOMING_ROAM") == 0)
                        cmd.facility = 4;
                    else if (StarRec_PAL_strcmp(type, "PHONE_SSFL_TYPE_ALL") == 0)
                        cmd.facility = 5;
                    else if (StarRec_PAL_strcmp(type, "PHONE_SSFL_TYPE_ALL_OUTGOING") == 0)
                        cmd.facility = 6;
                    else if (StarRec_PAL_strcmp(type, "PHONE_SSFL_TYPE_ALL_INCOMING") == 0)
                        cmd.facility = 7;
                    else if (StarRec_PAL_strcmp(type, "PHONE_SSFL_TYPE_PIN_ENTRY") == 0)
                        cmd.facility = 8;
                    if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_ACTIVATE") == 0)
                        cmd.action = 1;
                    else if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_DEACTIVATE") == 0)
                        cmd.action = 0;
                    else if (StarRec_PAL_strcmp(action, "PHONE_SSACTION_QUERY") == 0)
                        cmd.action = 2;
                    else {
                        CDispatcher_SendError2Router(p->owner, "sPhone_FacilityLockCallback(): Invalid type.");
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
                                        "sPhone_FacilityLockCallback(): Invalid call class.");
                                    result = "PHONE_RESULT_PARAMETER_ERROR";
                                }
                                n = n->next;
                            } else {
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_FacilityLockCallback(): Invalid list element.");
                                result = "PHONE_RESULT_PARAMETER_ERROR";
                            }
                            if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0)
                                n = 0;
                        }
                        cmd.classes = (char *)mask;
                        if (StarRec_PAL_strcpy(cmd.password, password) == 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_FacilityLockCallback(): gcf_strcpy() failed.");
                            err = 1;
                        } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_FacilityLockCallback(): ResponseMgr_Add() failed.");
                            err = 1;
                        } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_FacilityLockCallback(): GPhone_Execute() failed.");
                            ResponseMgr_Remove(p->respMgr, resp);
                            err = 1;
                        }
                    }
                }
            }
            if (err != 0) {
                if (cmd.password != 0)
                    internStarRec_PAL_free(cmd.password);
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_FacilityLockCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
