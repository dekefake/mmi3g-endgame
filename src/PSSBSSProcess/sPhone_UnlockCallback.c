/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneLock {
    int type;
    char code[24];
};

struct sPhoneCmd {
    int id;
    int type;
    struct sPhoneLock *lock;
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
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_UnlockCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08123610");

int sPhone_UnlockCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    const char *lockType = 0;
    void *resp = 0;
    const char *lockCode = 0;
    int respId = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_UnlockCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_UnlockCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 9;
            cmd.id = 0;
            cmd.lock = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_UnlockCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetIdentifier(msg, "lock_code_type", &lockType) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_UnlockCallback(): GCFStruct_GetIdentifier(lock_code_type) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetString(msg, "lock_code", &lockCode) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_UnlockCallback(): GCFStruct_GetString(lock_code) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_UnlockCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_UnlockCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                cmd.lock = internStarRec_PAL_calloc(1, 28);
                if (cmd.lock == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_UnlockCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else {
                    if (StarRec_PAL_strcmp(lockType, "PHONE_LOCKTYPE_PIN") == 0)
                        cmd.lock->type = 0;
                    else if (StarRec_PAL_strcmp(lockType, "PHONE_LOCKTYPE_PUK") == 0)
                        cmd.lock->type = 1;
                    else {
                        CDispatcher_SendError2Router(p->owner, "sPhone_UnlockCallback(): Invalid lock code type.");
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    }
                    if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                        if (StarRec_PAL_strcpy(cmd.lock->code, lockCode) == 0) {
                            CDispatcher_SendError2Router(p->owner, "sPhone_UnlockCallback(): gcf_strcpy() failed.");
                            err = 1;
                        } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_UnlockCallback(): ResponseMgr_Add() failed.");
                            err = 1;
                        } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                            CDispatcher_SendError2Router(p->owner, "sPhone_UnlockCallback(): GPhone_Execute() failed.");
                            ResponseMgr_Remove(p->respMgr, resp);
                            err = 1;
                        }
                    }
                }
            }
            if (err != 0) {
                if (cmd.lock != 0) {
                    internStarRec_PAL_free(cmd.lock);
                    cmd.lock = 0;
                }
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_UnlockCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
