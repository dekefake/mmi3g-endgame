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
    int bands;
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
struct GcfS; int GCFStruct_CreateRespHeader(void *req, struct GcfS **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *list, long *count) __asm__("GCFStruct_CountListElements");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SetRadioBandsCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0813b5b4");

int sPhone_SetRadioBandsCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    struct GcfS *resp = 0;
    int respId = 0;
    struct GcfNode *list = 0;
    long count = 0;
    struct sPhone *p;
    struct GcfNode *node;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SetRadioBandsCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SetRadioBandsCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 73;
            cmd.id = 0;
            cmd.bands = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SetRadioBandsCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetNextFV4Name(msg->fields, "bands", &list) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SetRadioBandsCallback(): GCFStruct_GetNextFV4Name(bands) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (list == 0 || list->type != 5) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SetRadioBandsCallback(): invalid parameter type.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_CountListElements(list, &count) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SetRadioBandsCallback(): GCFStruct_CountListElements() failed.");
                err = 1;
            } else if (count > 0) {
                for (node = list->value; node != 0; node = node->next) {
                    if (node->type != 1) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SetRadioBandsCallback(): invalid parameter type.");
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    } else if (StarRec_PAL_strcmp(node->value, "PHONE_RADIO_BAND_GSM_850") == 0)
                        cmd.bands |= 8;
                    else if (StarRec_PAL_strcmp(node->value, "PHONE_RADIO_BAND_GSM_900") == 0)
                        cmd.bands |= 1;
                    else if (StarRec_PAL_strcmp(node->value, "PHONE_RADIO_BAND_GSM_1800") == 0)
                        cmd.bands |= 2;
                    else if (StarRec_PAL_strcmp(node->value, "PHONE_RADIO_BAND_GSM_1900") == 0)
                        cmd.bands |= 4;
                    else if (StarRec_PAL_strcmp(node->value, "PHONE_RADIO_BAND_GSM_ALL") == 0)
                        cmd.bands |= 15;
                    else {
                        CDispatcher_SendError2Router(p->owner, "sPhone_SetRadioBandsCallback(): invalid band.");
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    }
                }
            } else {
                CDispatcher_SendError2Router(p->owner, "sPhone_SetRadioBandsCallback(): no band specified.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            }
            if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                if (p->notOpen != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SetRadioBandsCallback(): phone not opened.");
                    result = "PHONE_RESULT_NOT_OPEN";
                } else if (p->paused != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SetRadioBandsCallback(): driver paused.");
                    result = "PHONE_RESULT_NOT_ALLOWED";
                } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SetRadioBandsCallback(): ResponseMgr_Add() failed.");
                    err = 1;
                } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SetRadioBandsCallback(): GPhone_Execute() failed.");
                    ResponseMgr_Remove(p->respMgr, resp);
                    err = 1;
                }
            }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SetRingtoneCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
