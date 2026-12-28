/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneDebugATCmd {
    int id;
    int type;
    union {
        struct {
            char *at;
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
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneDebugATCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_DebugATCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08134674");

int sPhone_DebugATCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneDebugATCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    const char *at = 0;
    void *resp = 0;
    int respId = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_DebugATCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_DebugATCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 26;
            cmd.id = 0;
            cmd.u.p.at = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_DebugATCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetString(msg, "at_string", &at) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_DebugATCallback(): GCFStruct_GetString(at_string) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_DebugATCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_DebugATCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                cmd.u.p.at = internStarRec_PAL_calloc(StarRec_PAL_strlen(at) + 1, 1);
                if (cmd.u.p.at == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_DebugATCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else if (StarRec_PAL_strcpy(cmd.u.p.at, at) == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_DebugATCallback(): StarRec_PAL_strcpy() failed.");
                    err = 1;
                }
                if (err == 0) {
                    if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_DebugATCallback(): ResponseMgr_Add() failed.");
                        err = 1;
                    } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_DebugATCallback(): GPhone_Execute() failed.");
                        ResponseMgr_Remove(p->respMgr, resp);
                        err = 1;
                    }
                }
            }
            if (err != 0) {
                if (cmd.u.p.at != 0)
                    internStarRec_PAL_free(cmd.u.p.at);
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_DebugATCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
