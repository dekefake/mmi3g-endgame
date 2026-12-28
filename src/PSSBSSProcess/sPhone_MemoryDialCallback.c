/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneCmd {
    int id;
    int type;
    char *number;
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
    char padc58[0xc88 - 0xc58];
    int phoneType;
    char padc8c[0x1018 - 0xc8c];
    int paused;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendDialResp(void *p, void *gcf, int callId, const char *reason, const char *result) __asm__("FUN_08121cf4");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_MemoryDialCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08122244");

int sPhone_MemoryDialCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    int respId = 0;
    int *index = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_MemoryDialCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_MemoryDialCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 10;
            cmd.id = 0;
            cmd.number = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_MemoryDialCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetInteger(msg, "index", &index) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_MemoryDialCallback(): GCFStruct_GetString(number) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_MemoryDialCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_MemoryDialCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else if ((unsigned int)*index > 999) {
                CDispatcher_SendError2Router(p->owner, "sPhone_MemoryDialCallback(): index out of range.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->phoneType != 3)
                result = "PHONE_RESULT_NOT_SUPPORTED";
            else {
                cmd.number = internStarRec_PAL_calloc(5, 1);
                if (cmd.number == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_MemoryDialCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else if (StarRec_PAL_sprintf(cmd.number, ">%03d", *index) == 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_MemoryDialCallback(): StarRec_PAL_sprintf() failed.");
                    err = 1;
                }
                if (err == 0) {
                    if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_MemoryDialCallback(): ResponseMgr_Add() failed.");
                        err = 1;
                    } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_MemoryDialCallback(): GPhone_Execute() failed.");
                        ResponseMgr_Remove(p->respMgr, resp);
                        err = 1;
                    }
                }
            }
            if (err != 0) {
                if (cmd.number != 0)
                    internStarRec_PAL_free(cmd.number);
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendDialResp(p, resp, 0, "PHONE_REASON_UNKNOWN", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_MemoryDialCallback(): sPhone_SendDialResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
