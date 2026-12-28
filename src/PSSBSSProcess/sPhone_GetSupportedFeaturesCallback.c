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
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
struct GcfS; int GCFStruct_CreateRespHeader(void *req, struct GcfS **resp) __asm__("GCFStruct_CreateRespHeader");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int sPhone_SendGetSupportedFeaturesResp(struct sPhone *p, void *gcf, void *features, const char *result) __asm__("FUN_0812af90");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_GetSupportedFeaturesCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0813bf14");

int sPhone_GetSupportedFeaturesCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    struct GcfS *resp = 0;
    int respId = 0;
    void *list = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetSupportedFeaturesCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetSupportedFeaturesCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 1;
            cmd.arg = 23;
            cmd.id = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetSupportedFeaturesCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_GetSupportedFeaturesCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetSupportedFeaturesCallback(): ResponseMgr_Add() failed.");
                err = 1;
            } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetSupportedFeaturesCallback(): GPhone_Execute() failed.");
                ResponseMgr_Remove(p->respMgr, resp);
                err = 1;
            }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (GCFStruct_InitListFV(&list, "feature_list") != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadOperatorListCallback(): GCFStruct_InitListFV() failed.");
                    err = 1;
                } else if (sPhone_SendGetSupportedFeaturesResp(p, resp, list, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_GetSupportedFeaturesCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
