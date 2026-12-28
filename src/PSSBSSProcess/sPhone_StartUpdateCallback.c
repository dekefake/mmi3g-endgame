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
    char pade4[0xc54 - 0xe4];
    void *respMgr;
    void *syscallRespMgr;
    char padc5c[0xc70 - 0xc5c];
    void *callMgr;
    char padc74[0xc88 - 0xc74];
    int phoneType;
    char padc8c[0xeec - 0xc8c];
    const char *dstAddr;
    char padef0[0xf44 - 0xef0];
    const char *callPrefix;
    char padf48[0x1018 - 0xf48];
    int paused;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, long **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
char *sPhone_CreateCallName(const char *a, const char *b) __asm__("FUN_081303b8");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int SysCallMgr_GetNextCallId(void *mgr, int *id) __asm__("SysCallMgr_GetNextCallId");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int ResponseMgr_Add(void *mgr, void *resp, int **id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_StartUpdateCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08136288");

int sPhone_StartUpdateCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    char *name = 0;
    const char *result = "PHONE_RESULT_OK";
    void *resp;
    long *dataSize;
    struct GCFStruct *gcf;
    int *callId;
    struct sPhone *p;

    dataSize = 0;
    gcf = 0;
    resp = 0;
    callId = 0;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_StartUpdateCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_StartUpdateCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_StartUpdateCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetInteger(msg, "data_size", &dataSize) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_StartUpdateCallback(): GCFStruct_GetIdentifier(mode) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_StartUpdateCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_StartUpdateCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else if (p->phoneType != 1) {
                CDispatcher_SendError2Router(p->owner, "sPhone_StartUpdateCallback(): wrong phone type.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else if (GCFStruct_Init(&gcf) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_StartUpdateCallback(): GCFStruct_Init() failed.");
                err = 1;
            } else if ((name = sPhone_CreateCallName(p->callPrefix, "_StartUpdate")) == 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_StartUpdateCallback(): sPhone_CreateCallName() failed.");
                err = 1;
            } else if (GCFStruct_AddGCFAddr(&gcf->dst, name) != 0
                       || GCFStruct_AddGCFAddr(&gcf->src, p->dstAddr) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_StartUpdateCallback(): GCFStruct_AddGCFAddr() failed.");
                err = 1;
            } else if (SysCallMgr_GetNextCallId(p->callMgr, &gcf->seq) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_StartUpdateCallback(): SysCallMgr_GetNextCallId() failed.");
                err = 1;
            } else {
                gcf->type = 1;
                if (GCFStruct_AppendIntFV(gcf, "datasize", *dataSize) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_StartUpdateCallback(): GCFStruct_AppendIdentFV(codec) failed.");
                    err = 1;
                } else if (ResponseMgr_Add(p->syscallRespMgr, resp, &callId) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_StartUpdateCallback(): ResponseMgr_Add() failed.");
                    err = 1;
                } else {
                    *callId = gcf->seq;
                    if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_StartUpdateCallback(): CDispatcher_SendGCFStruct2Router() failed.");
                        ResponseMgr_Remove(p->respMgr, resp);
                        err = 1;
                    } else {
                        internStarRec_PAL_free(name);
                        name = 0;
                    }
                }
            }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
                if (gcf != 0)
                    GCFStruct_FreeGCFStruct(gcf);
                if (name != 0)
                    internStarRec_PAL_free(name);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_StartUpdateCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
