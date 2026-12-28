/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct ScaData {
    int type;
    char number[84];
};

struct sPhoneCmd {
    int id;
    int type;
    union {
        short none;
        struct ScaData *sca;
    } u;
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
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_SMS_WriteSCACallback(void *handle, struct GcfMsg *msg) __asm__("FUN_081397b0");

int sPhone_SMS_WriteSCACallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    int respId = 0;
    const char *number = 0;
    int *numberType = 0;
    struct ScaData *sca = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WriteSCACallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WriteSCACallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 64;
            cmd.id = 0;
            cmd.u.none = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_WriteSCACallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetString(msg, "number", &number) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_WritePDUCallback(): GCFStruct_GetString(number) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_GetInteger(msg, "number_type", &numberType) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SMS_WritePDUCallback(): GCFStruct_GetInteger(number_type) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WriteSCACallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WriteSCACallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else if ((sca = internStarRec_PAL_malloc(88)) == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WriteSCACallback(): StarRec_PAL_malloc() failed.");
                err = 1;
            } else {
                sca->type = *numberType;
                cmd.u.sca = sca;
                if (StarRec_PAL_strcpy(sca->number, number) == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WriteSCACallback(): gcf_strcpy() failed.");
                    err = 1;
                } else if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WriteSCACallback(): ResponseMgr_Add() failed.");
                    err = 1;
                } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SMS_WriteSCACallback(): GPhone_Execute() failed.");
                    ResponseMgr_Remove(p->respMgr, resp);
                    err = 1;
                }
            }
            if (err != 0) {
                if (sca != 0)
                    internStarRec_PAL_free(sca);
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SMS_WriteSCACallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
