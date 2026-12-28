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
void *internStarRec_PAL_malloc(unsigned int size) __asm__("internStarRec_PAL_malloc");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendReadVoiceMailNumberResp(void *p, void *gcf, const char *number, int numberType,
                                       const char *result) __asm__("FUN_08127cb4");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_ReadVoiceMailNumberCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08127d7c");

int sPhone_ReadVoiceMailNumberCallback(void *handle, struct GcfMsg *msg)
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
            CDispatcher_SendError2Router(p->owner, "sPhone_ReadVoiceMailNumberCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ReadVoiceMailNumberCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 70;
            cmd.id = 0;
            cmd.buf = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ReadVoiceMailNumberCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ReadVoiceMailNumberCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ReadVoiceMailNumberCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                cmd.buf = internStarRec_PAL_malloc(88);
                if (cmd.buf == 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadVoiceMailNumberCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadVoiceMailNumberCallback(): ResponseMgr_Add() failed.");
                    err = 1;
                } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadVoiceMailNumberCallback(): GPhone_Execute() failed.");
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
                if (sPhone_SendReadVoiceMailNumberResp(p, resp, "", 0, result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadVoiceMailNumberCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
