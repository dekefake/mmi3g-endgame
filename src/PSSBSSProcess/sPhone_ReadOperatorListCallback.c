/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneCmd {
    int id;
    int type;
    union {
        unsigned short count;
        void *list;
    } u;
    union { void *p; char c; } max;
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
struct GcfS; int GCFStruct_CreateRespHeader(void *req, struct GcfS **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_InitListFV(void **list, const char *ident) __asm__("GCFStruct_InitListFV");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sPhone_SendReadOperatorListResp(struct sPhone *p, void *gcf, int count, void *stateList, void *codeList,
                                    void *nameList, void *shortNameList, const char *reason,
                                    const char *result) __asm__("FUN_081264a4");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_ReadOperatorListCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_081265c4");

int sPhone_ReadOperatorListCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    struct GcfS *resp = 0;
    int *maxCount = 0;
    int respId = 0;
    void *stateList = 0;
    void *codeList = 0;
    void *nameList = 0;
    void *shortNameList = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ReadOperatorListCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_ReadOperatorListCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 36;
            cmd.u.count = 0;
            cmd.id = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ReadOperatorListCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetInteger(msg, "max_count", &maxCount) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ReadOperatorListCallback(): GCFStruct_GetString(max_count) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ReadOperatorListCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_ReadOperatorListCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else if ((cmd.u.list = internStarRec_PAL_calloc(*maxCount, 48)) == 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_ReadOperatorListCallback(): StarRec_PAL_calloc() failed.");
                err = 1;
            } else {
                cmd.max.p = (void *)(unsigned int)(unsigned short)*maxCount;
                if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadOperatorListCallback(): ResponseMgr_Add() failed.");
                    err = 1;
                } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadOperatorListCallback(): GPhone_Execute() failed.");
                    ResponseMgr_Remove(p->respMgr, resp);
                    err = 1;
                }
            }
            if (err != 0) {
                if (cmd.u.list != 0) {
                    internStarRec_PAL_free(cmd.u.list);
                    cmd.u.list = 0;
                }
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (GCFStruct_InitListFV(&stateList, "state_list") != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadOperatorListCallback(): GCFStruct_InitListFV() failed.");
                    err = 1;
                } else if (GCFStruct_InitListFV(&codeList, "code_list") != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadOperatorListCallback(): GCFStruct_InitListFV() failed.");
                    err = 1;
                } else if (GCFStruct_InitListFV(&nameList, "name_list") != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadOperatorListCallback(): GCFStruct_InitListFV() failed.");
                    err = 1;
                } else if (GCFStruct_InitListFV(&shortNameList, "short_name_list") != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadOperatorListCallback(): GCFStruct_InitListFV() failed.");
                    err = 1;
                } else if (sPhone_SendReadOperatorListResp(p, resp, 0, stateList, codeList, nameList, shortNameList,
                                                           "PHONE_REASON_UNKNOWN", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_ReadOperatorListCallback(): sPhone_SendReadOperatorListResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
