/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
    int pad4;
    int seq;
    void *src;
    void *dst;
};

struct GcfMsg {
    int type;
};

struct sSimService {
    void *owner;
    char pad04[0x20];
    int f24;
    int f28;
    void *f2c;
    void *f30;
    void *f34;
    void *f38;
    void *f3c;
    void *f40;
    void *f44;
    const char *dstAddr;
    char pad4c[0x10];
    int f5c;
    char pad60[0x08];
    int state;
    char pad6c[0x10];
    char *evDest;
    char pad80[0x08];
    const char *srcAddr;
    char client[0x66c];
    int simState;
    int f6fc;
    void *eventMgr;
};

int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int SIMClient_close(void *client) __asm__("FUN_0815e984");
int SIMClient_deInit(void *client) __asm__("FUN_0815e822");
int GCFStruct_Init(struct GCFStruct **gcf) __asm__("GCFStruct_Init");
int GCFStruct_AddGCFAddr(void **field, const char *addr) __asm__("GCFStruct_AddGCFAddr");
int sSimService_GetNextCallId(struct sSimService *s, int *id) __asm__("FUN_08154e58");
int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendStringListFV(void *list, const char *s) __asm__("GCFStruct_AppendStringListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sSimService_SendGCFResp(struct sSimService *s, void *resp, const char *name, const char *value) __asm__("FUN_08154c9c");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

static __inline__ int sSimService_SendDeRegisterEventsCall(struct sSimService *s, int type)
{
    struct GCFStruct *gcf = 0;
    void *list = 0;
    int err = 0;

    if (GCFStruct_Init(&gcf) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SendDeREvntCall(): GCFStruct_Init() failed.");
        err = 1;
    } else if (GCFStruct_AddGCFAddr(&gcf->dst, s->dstAddr) != 0
               || GCFStruct_AddGCFAddr(&gcf->src, s->srcAddr) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SendDeREvntCall(): GCFStruct_AddGCFAddr() failed.");
        err = 1;
    } else if (sSimService_GetNextCallId(s, &gcf->seq) != 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SendDeREvntCall(): SysCallMgr_GetNextCallId() failed.");
        err = 1;
    } else {
        gcf->type = type;
        if (GCFStruct_InitListFV(&list, "event_list") != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_SendDeREvntCall(): GCFStruct_InitListFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendStringListFV(list, "PHONE_EV_SIMSTATE") != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SendDeREvntCall(): GCFStruct_AppendStringListFV() failed.");
            err = 1;
        } else if (GCFStruct_AppendFV(gcf, list) != 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_SendDeREvntCall(): GCFStruct_AppendFV() failed.");
            err = 1;
        } else if (CDispatcher_SendGCFStruct2Router(s->owner, gcf) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SendDeREvntCall(): CDispatcher_SendGCFStruct2Router() failed.");
            err = 1;
        }
    }
    if (err != 0 && gcf != 0)
        GCFStruct_FreeGCFStruct(gcf);
    return err;
}

int sSimService_CloseCallback(struct sSimService *handle, struct GcfMsg *msg) __asm__("FUN_081557e4");

int sSimService_CloseCallback(struct sSimService *handle, struct GcfMsg *msg)
{
    struct sSimService *s;
    int ok = 0;
    void *resp = 0;
    const char *result = "SIMSERVICE_RESULT_OK";
    int type;

    if (handle == 0)
        ok = 1;
    else if (s = handle, msg == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_CloseCallback()  : invalid message.");
        ok = 1;
    } else if ((type = msg->type) != 1) {
        CDispatcher_SendError2Router(s->owner, "sSimService_CloseCallback()  : invalid message type.");
        ok = 1;
    } else {
        if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
            ok = 1;
            CDispatcher_SendError2Router(s->owner,
                "sSimService_CloseCallback()  : GCFStruct_CreateRespHeader() failed.");
        } else if (s->state == 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_CloseCallback()  : sim_service not opened.");
            result = "SIMSERVICE_RESULT_NOT_OPEN";
        } else {
            if (SIMClient_close(s->client) != 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_CloseCallback()  : SIMClient_close() failed.");
                ok = 1;
            } else if (SIMClient_deInit(s->client) != 0) {
                CDispatcher_SendError2Router(s->owner, "sSimService_CloseCallback()  : SIMClient_deInit() failed.");
                ok = 1;
            } else if (sSimService_SendDeRegisterEventsCall(s, type) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_CloseCallback()  : sSimService_SendDeRegisterEventsCall() failed.");
                ok = 1;
            } else if (EventMgr_DeRegisterEvent(s->eventMgr, "SIMSERVICE_EV_DISC_REMOTE", s->evDest) != 0
                       || EventMgr_DeRegisterEvent(s->eventMgr, "SIMSERVICE_EV_ERROR", s->evDest) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_CloseCallback()  : EventMgr_DeRegisterEvent() failed.");
                ok = 1;
            }
            internStarRec_PAL_free(s->evDest);
            s->evDest = 0;
            internStarRec_PAL_free(s->f38);
            s->f38 = 0;
            internStarRec_PAL_free(s->f34);
            s->f34 = 0;
            internStarRec_PAL_free(s->f30);
            s->f30 = 0;
            internStarRec_PAL_free(s->f2c);
            s->f2c = 0;
            internStarRec_PAL_free(s->f3c);
            s->f3c = 0;
            internStarRec_PAL_free(s->f40);
            s->f40 = 0;
            internStarRec_PAL_free(s->f44);
            s->f44 = 0;
            internStarRec_PAL_free((void *)s->dstAddr);
            s->dstAddr = 0;
            s->simState = 0;
            s->f24 = 0;
            s->f28 = 0;
            s->f5c = 0;
            s->f6fc = 0;
            s->state = 0;
        }
        if (ok == 0) {
            if (sSimService_SendGCFResp(s, resp, "result", result) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_CloseCallback()  : sSimService_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
                ok = 1;
            }
        } else if (resp != 0)
            GCFStruct_FreeGCFStruct(resp);
    }
    return ok;
}
