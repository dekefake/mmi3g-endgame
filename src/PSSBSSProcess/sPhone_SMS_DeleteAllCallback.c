/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfNode {
    struct GcfNode *next;
    char pad04[0x10 - 0x04];
    int type;
    void *value;
};

struct GcfMsg {
    int type;
    char pad04[0x18 - 0x04];
    void *fields;
};

struct sPhoneCmd {
    int id;
    int type;
    int types;
    int storage;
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
struct GcfS; int GCFStruct_CreateRespHeader(void *req, struct GcfS **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *list, int *count) __asm__("GCFStruct_CountListElements");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int ResponseMgr_Add(void *mgr, void *resp, long *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SMS_DeleteAllCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08139a00");

int sPhone_SMS_DeleteAllCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    struct GcfS *resp = 0;
    struct GcfNode *list = 0;
    int count = 0;
    int idx = 0;
    long respId = 0;
    const char *storage = 0;
    struct GcfNode *node;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SMS_DeleteAllCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SMS_DeleteAllCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 53;
            cmd.id = 0;
            cmd.types = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_DeleteAllCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetIdentifier(msg, "storage", &storage) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_DeleteCallback(): GCFStruct_GetIdentifier(storage) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetNextFV4Name(msg->fields, "status_list", &list) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_DeleteAllCallback(): GCFStruct_GetNextFV4Name(status_list) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (list == 0 || list->type != 5) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SMS_DeleteAllCallback(): invalid parameter type.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SMS_DeleteAllCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SMS_DeleteAllCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else if (GCFStruct_CountListElements(list, &count) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_DeleteAllCallback(): GCFStruct_CountListElements() failed.");
                err = 1;
            } else if (count <= 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_DeleteAllCallback(): GCFStruct_CountListElements(numOfItems) invalid parameter type.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else {
                for (node = list->value; node != 0; node = node->next) {
                    if (node->type != 1) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SMS_DeleteAllCallback(): invalid parameter type.");
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    } else {
                        if (StarRec_PAL_strcmp(node->value, "PHONE_SMSSTATUS_RECEIVED_UNREAD") == 0)
                            idx = 0;
                        else if (StarRec_PAL_strcmp(node->value, "PHONE_SMSSTATUS_RECEIVED_READ") == 0)
                            idx = 1;
                        else if (StarRec_PAL_strcmp(node->value, "PHONE_SMSSTATUS_STORED_UNSENT") == 0)
                            idx = 2;
                        else if (StarRec_PAL_strcmp(node->value, "PHONE_SMSSTATUS_STORED_SENT") == 0)
                            idx = 3;
                        else if (StarRec_PAL_strcmp(node->value, "PHONE_SMSSTATUS_ALL") == 0)
                            idx = 4;
                        else {
                            CDispatcher_SendError2Router(p->owner, "sPhone_SMS_DeleteAllCallback(): invalid status.");
                            result = "PHONE_RESULT_PARAMETER_ERROR";
                        }
                        cmd.types |= 1 << idx;
                    }
                }
                if (StarRec_PAL_strcmp(storage, "PHONE_SMS_STORAGE_SM") == 0)
                    cmd.storage = 0;
                else if (StarRec_PAL_strcmp(storage, "PHONE_SMS_STORAGE_ME") == 0)
                    cmd.storage = 1;
                else if (StarRec_PAL_strcmp(storage, "PHONE_SMS_STORAGE_MT") == 0)
                    cmd.storage = 2;
                else if (StarRec_PAL_strcmp(storage, "PHONE_SMS_STORAGE_BM") == 0)
                    cmd.storage = 3;
                else if (StarRec_PAL_strcmp(storage, "PHONE_SMS_STORAGE_TA") == 0)
                    cmd.storage = 4;
                else if (StarRec_PAL_strcmp(storage, "PHONE_SMS_STORAGE_SR") == 0)
                    cmd.storage = 5;
                else {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SMS_DeleteAllCallback(): Invalid storage type.");
                    result = "PHONE_RESULT_PARAMETER_ERROR";
                }
                if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                    if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SMS_DeleteAllCallback(): ResponseMgr_Add() failed.");
                        err = 1;
                    } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SMS_DeleteAllCallback(): GPhone_Execute() failed.");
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
                        "sPhone_SMS_DeleteAllCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
