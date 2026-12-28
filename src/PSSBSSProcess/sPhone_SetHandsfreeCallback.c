/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct sPhone {
    void *owner;
    char pad04[0xe0 - 0x04];
    int notOpen;
    char pade4[0xc68 - 0xe4];
    void *pendingResp;
    char padc6c[0xc70 - 0xc6c];
    void *callMgr;
    char padc74[0xc88 - 0xc74];
    int phoneType;
    char padc8c[0xee4 - 0xc8c];
    const char *handsfree;
    char padee8[0xeec - 0xee8];
    const char *dstAddr;
    char padef0[0xf8c - 0xef0];
    unsigned int pad0 : 4;
    unsigned int nActive : 3;
    unsigned int pad7 : 1;
    unsigned int nHeld : 3;
    unsigned int pad11 : 2;
    unsigned int nWaiting : 1;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_SetHandsfreeCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08130eec");

int sPhone_SetHandsfreeCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    const char *result = "PHONE_RESULT_OK";
    void *resp;
    const char *mode;
    struct GCFStruct *gcf;
    struct sPhone *p;
    int found;

    mode = 0;
    gcf = 0;
    resp = 0;
    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SetHandsfreeCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_SetHandsfreeCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SetHandsfreeCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (p->pendingResp != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_SetHandsfreeCallback(): call already running.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else if (GCFStruct_GetIdentifier(msg, "mode", &mode) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_SetHandsfreeCallback(): GCFStruct_GetIdentifier(mode) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else {
                found = 0;
                if (p->notOpen != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_SetHandsfreeCallback(): phone not opened.");
                    result = "PHONE_RESULT_NOT_OPEN";
                } else {
                    if (p->phoneType != 0)
                        found = 1;
                    else if (StarRec_PAL_strcmp(mode, "PHONE_HANDSFREE_ON") == 0) {
                        if (p->nActive + p->nHeld + p->nWaiting > 0
                            && StarRec_PAL_strcmp(p->handsfree, "PHONE_HANDSFREE_OFF") == 0)
                            found = 1;
                    } else if (StarRec_PAL_strcmp(p->handsfree, "PHONE_HANDSFREE_ON") == 0)
                        found = 1;
                    if (found == 0) {
                        CDispatcher_SendError2Router(p->owner, "sPhone_SetHandsfreeCallback(): no call present.");
                        result = "PHONE_RESULT_NOT_ALLOWED";
                    } else if (GCFStruct_Init(&gcf) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SetHandsfreeCallback(): GCFStruct_Init() failed.");
                        err = 1;
                    } else if (GCFStruct_AddGCFAddr(&gcf->dst, "PhoneCtrl_SetHandsfree") != 0
                               || GCFStruct_AddGCFAddr(&gcf->src, p->dstAddr) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SetHandsfreeCallback(): GCFStruct_AddGCFAddr() failed.");
                        err = 1;
                    } else if (SysCallMgr_GetNextCallId(p->callMgr, &gcf->seq) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_SetHandsfreeCallback(): SysCallMgr_GetNextCallId() failed.");
                        err = 1;
                    } else {
                        gcf->type = 1;
                        if (GCFStruct_AppendIdentFV(gcf, "mode", mode) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SetHandsfreeCallback(): GCFStruct_AppendIdentFV(codec) failed.");
                            err = 1;
                        } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_SetHandsfreeCallback(): CDispatcher_SendGCFStruct2Router() failed.");
                            err = 1;
                        } else
                            p->pendingResp = resp;
                    }
                }
            }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
                if (gcf != 0)
                    GCFStruct_FreeGCFStruct(gcf);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_SetHandsfreeCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
