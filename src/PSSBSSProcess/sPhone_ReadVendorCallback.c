/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneCmd {
    int id;
    int type;
    char *buf;
    int len;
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
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendReadStringResp(void *p, void *gcf, const char *ident, const char *value,
                              const char *resultIdent, const char *result) __asm__("FUN_08127108");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_ReadVendorCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08127554");

int sPhone_ReadVendorCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    int respId = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ReadVendorCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ReadVendorCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 48;
            cmd.len = 100;
            cmd.id = 0;
            cmd.buf = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ReadVendorCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ReadVendorCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ReadVendorCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                cmd.buf = internStarRec_PAL_calloc(cmd.len + 1, 1);
                if (cmd.buf == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ReadVendorCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ReadVendorCallback(): ResponseMgr_Add() failed.");
                    err = 1;
                } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ReadVendorCallback(): GPhone_Execute() failed.");
                    ResponseMgr_Remove(p->respMgr, resp);
                    err = 1;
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
                if (sPhone_SendReadStringResp(p, resp, "vendor", "", "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_ReadVendorCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
