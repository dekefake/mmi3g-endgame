/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneCmd {
    int id;
    int type;
    void *buf;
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
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
void *internStarRec_PAL_malloc(unsigned int size) __asm__("internStarRec_PAL_malloc");
int pdu_InitString(void *pdu, const char *str, int flag) __asm__("FUN_08159bcc");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendSendPDUResp(void *p, void *gcf, int msgReference, const char *result) __asm__("FUN_0812a6d0");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SendPDUCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08138dc8");

int sPhone_SendPDUCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    void *resp;
    const char *pdu = 0;
    int respId;
    void *buf = 0;
    struct sPhone *p;

    resp = 0;
    respId = 0;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendPDUCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SendPDUCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 61;
            cmd.id = 0;
            cmd.buf = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SendPDUCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetString(msg, "pdu", &pdu) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SendPDUCallback(): GCFStruct_GetString(sequence) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SendPDUCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SendPDUCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                buf = internStarRec_PAL_malloc(0xf0);
                if (buf == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SendPDUCallback(): StarRec_PAL_malloc() failed.");
                    err = 1;
                } else {
                    cmd.buf = buf;
                    if (pdu_InitString(buf, pdu, 1) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_SendPDUCallback(): pdu_InitString() failed.");
                        err = 1;
                    } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_SendPDUCallback(): ResponseMgr_Add() failed.");
                        err = 1;
                    } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_SendPDUCallback(): GPhone_Execute() failed.");
                        ResponseMgr_Remove(p->respMgr, resp);
                        err = 1;
                    }
                }
            }
            if (err != 0) {
                if (buf != 0)
                    internStarRec_PAL_free(buf);
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendSendPDUResp(p, resp, 0, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SendPDUCallback(): sPhone_SendSendPDUResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
