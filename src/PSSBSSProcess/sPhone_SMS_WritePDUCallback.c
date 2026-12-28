/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneSmsWriteCmd {
    int id;
    int type;
    union {
        struct {
            int storage;
            void *pdu;
            int status;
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
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
void *internStarRec_PAL_malloc(unsigned int size) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int pdu_InitString(void *pdu, const char *str, int flag) __asm__("FUN_08159bcc");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
struct sPhone;
int sPhone_SendSMSWritePDUResp(struct sPhone *p, void *gcf, int index, const char *result) __asm__("FUN_0812a780");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneSmsWriteCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SMS_WritePDUCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08139260");

int sPhone_SMS_WritePDUCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneSmsWriteCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    const char *pdu = 0;
    const char *status = 0;
    void *resp = 0;
    int respId = 0;
    void *buf = 0;
    unsigned int statusVal = 0;
    const char *storage = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WritePDUCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WritePDUCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 63;
            cmd.id = 0;
            cmd.u.p.pdu = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_WritePDUCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetString(msg, "pdu", &pdu) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_WritePDUCallback(): GCFStruct_GetString(pdu) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetIdentifier(msg, "status", &status) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_WritePDUCallback(): GCFStruct_GetIdentifier(status) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetIdentifier(msg, "storage", &storage) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_DeleteCallback(): sPhone_SMS_WritePDUCallback(storage) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WritePDUCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WritePDUCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                buf = internStarRec_PAL_malloc(240);
                if (buf == 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SMS_WritePDUCallback(): StarRec_PAL_malloc() failed.");
                    err = 1;
                } else {
                    if (StarRec_PAL_strcmp(storage, "PHONE_SMS_STORAGE_SM") == 0)
                        cmd.u.p.storage = 0;
                    else if (StarRec_PAL_strcmp(storage, "PHONE_SMS_STORAGE_ME") == 0)
                        cmd.u.p.storage = 1;
                    else if (StarRec_PAL_strcmp(storage, "PHONE_SMS_STORAGE_MT") == 0)
                        cmd.u.p.storage = 2;
                    else if (StarRec_PAL_strcmp(storage, "PHONE_SMS_STORAGE_BM") == 0)
                        cmd.u.p.storage = 3;
                    else if (StarRec_PAL_strcmp(storage, "PHONE_SMS_STORAGE_TA") == 0)
                        cmd.u.p.storage = 4;
                    else if (StarRec_PAL_strcmp(storage, "PHONE_SMS_STORAGE_SR") == 0)
                        cmd.u.p.storage = 5;
                    else {
                        CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WritePDUCallback(): Invalid storage type.");
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    }
                    if (StarRec_PAL_strcmp(status, "PHONE_SMSSTATUS_RECEIVED_UNREAD") == 0)
                        statusVal = 0;
                    else if (StarRec_PAL_strcmp(status, "PHONE_SMSSTATUS_RECEIVED_READ") == 0)
                        statusVal = 1;
                    else if (StarRec_PAL_strcmp(status, "PHONE_SMSSTATUS_STORED_UNSENT") == 0)
                        statusVal = 2;
                    else if (StarRec_PAL_strcmp(status, "PHONE_SMSSTATUS_STORED_SENT") == 0)
                        statusVal = 3;
                    else {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SMS_WritePDUCallback(): Invalid Invalid SMS status.");
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    }
                    if (__builtin_expect(StarRec_PAL_strcmp(result, "PHONE_RESULT_OK"), 0) == 0) {
                        int f = statusVal > 1;
                        cmd.u.p.pdu = buf;
                        cmd.u.p.status = statusVal;
                        if (pdu_InitString(buf, pdu, f) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SendPDUCallback(): pdu_InitString() failed.");
                            err = 1;
                        } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SMS_WritePDUCallback(): ResponseMgr_Add() failed.");
                            err = 1;
                        } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SMS_WritePDUCallback(): GPhone_Execute() failed.");
                            ResponseMgr_Remove(p->respMgr, resp);
                            err = 1;
                        }
                    }
                }
            }
            if (err != 0) {
                if (buf != 0)
                    internStarRec_PAL_free(buf);
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendSMSWritePDUResp(p, resp, 0, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SMS_WritePDUCallback(): sPhone_SendSendPDUResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
