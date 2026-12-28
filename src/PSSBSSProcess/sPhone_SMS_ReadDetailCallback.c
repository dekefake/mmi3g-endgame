/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneCmd {
    int id;
    int type;
    char *index;
    int storage;
    void *buf;
    char pad14[0x48 - 0x14];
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
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendSMSPeekDetailResp(void *p, void *gcf, const char *serviceCenter, int year, int month, int day,
                                 int hour, int minute, int second, int timezone, const char *name,
                                 const char *number, const char *status, const char *text,
                                 const char *result) __asm__("FUN_08127f40");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SMS_ReadDetailCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0812811c");

int sPhone_SMS_ReadDetailCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    int *index = 0;
    const char *storage;
    int respId = 0;
    struct sPhone *p;

    storage = 0;
    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_PeekDetailCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SMS_ReadDetailCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 56;
            cmd.id = 0;
            cmd.buf = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_ReadDetailCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetInteger(msg, "index", &index) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_ReadDetailCallback(): GCFStruct_GetString(number) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetIdentifier(msg, "storage", &storage) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_ReadDetailCallback(): GCFStruct_GetIdentifier(storage) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (*index < 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SMS_ReadDetailCallback(): Invalid parameter (index).");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SMS_ReadDetailCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SMS_ReadDetailCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                cmd.buf = internStarRec_PAL_calloc(1, 0x128);
                if (cmd.buf == 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SMS_ReadDetailCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else {
                    cmd.index = (char *)*index;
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
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SMS_ReadDetailCallback(): Invalid storage type.");
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    }
                    if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                        if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SMS_ReadDetailCallback(): ResponseMgr_Add() failed.");
                            err = 1;
                        } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SMS_ReadDetailCallback(): GPhone_Execute() failed.");
                            ResponseMgr_Remove(p->respMgr, resp);
                            err = 1;
                        }
                    }
                }
            }
            if (err != 0) {
                if (cmd.buf != 0) {
                    internStarRec_PAL_free(cmd.buf);
                    cmd.buf = 0;
                }
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendSMSPeekDetailResp(p, resp, "", 0, 0, 0, 0, 0, 0, 0, "",
                                                 "", "PHONE_SMSSTATUS_RECEIVED_UNREAD", "",
                                                     result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SMS_ReadDetailCallback(): sPhone_SendSMSPeekDetailResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
