/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct RcAddr {
    const char *name;
};

struct RcMsg {
    int type;
    int pad4;
    int seq;
    struct RcAddr *src;
};

struct RcBuf {
    char *data;
    int len;
};

struct GcfSrv {
    void *owner;
    char pad04[0x20 - 0x04];
    void *sema;
    char pad24[0x28 - 0x24];
    const char *writeName;
    const char *readName;
    char pad30[0x38 - 0x30];
    const char *hsName;
    char pad3c[0x44 - 0x3c];
    char hsTimer[0xa4 - 0x44];
    int hsPending;
    int hsSeq;
    char padac[0xb0 - 0xac];
    int readBusy;
    void *codecMgr;
    const char *codec;
    char padbc[0xc4 - 0xbc];
    void *readMutex;
    int seq;
    void *readQueue;
    char padd0[0xdc - 0xd0];
    int writeSeq;
    char timer[0x5a4 - 0xe0];
    int writePending;
};

struct RcEvent {
    const char *name;
    const char *resp;
    int (*fn)(struct GcfSrv *c, struct RcMsg *msg);
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n) __asm__("StarRec_PAL_strncmp");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int StarRec_PAL_MutexWait(void *mutex) __asm__("StarRec_PAL_MutexWait");
int StarRec_PAL_MutexSignal(void *mutex) __asm__("StarRec_PAL_MutexSignal");
int StarRec_PAL_SemaSignal(void *sema) __asm__("StarRec_PAL_SemaSignal");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int StarRec_StrCodecMgrDecode(void *mgr, const char *codec, const char *str, unsigned int len, void *out, int *outLen) __asm__("StarRec_StrCodecMgrDecode");
int MsgQueue_SendMsg(void *queue, void *msg, int flags) __asm__("MsgQueue_SendMsg");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int Timer_Start(void *timer, unsigned short ms) __asm__("FUN_08104e08");
int RcssMsgHandleResp(struct GcfSrv *s, struct RcMsg *msg) __asm__("FUN_08107da0");
int sRemoteCtrl_SendGcfSrvMsg(struct GcfSrv *c) __asm__("FUN_080fd2bc");
int sRemoteCtrl_SendReadCall(struct GcfSrv *c) __asm__("FUN_080fe5c8");
int sRemoteCtrl_SendWriteCall(struct GcfSrv *c) __asm__("FUN_080ff074");
int sRemoteCtrl_ResponseCallback(void *handle, struct RcMsg *msg) __asm__("FUN_080ff544");

void sRemoteCtrl_EvntStartup() __asm__("FUN_080ffac8");
void sRemoteCtrl_RespSwitchAudio() __asm__("FUN_080fed34");
void sRemoteCtrl_EvntSwitchAudio() __asm__("FUN_080feddc");
void sRemoteCtrl_EvntSwdl() __asm__("FUN_080ffc0c");
void sRemoteCtrl_EvntModeChanged() __asm__("FUN_080fee50");
void RemoteCtrl_EvntTestPasskeyReq() __asm__("FUN_080ffcdc");
void RemoteCtrl_EvntTestServiceReq() __asm__("FUN_080ffe40");
void RemoteCtrl_EvntTestDeviceListReq() __asm__("FUN_080fffd0");

struct RcEvent rcEvents[] __asm__("d_083a0908") = {
    { "STARTUP", 0, sRemoteCtrl_EvntStartup },
    { 0, "RcCtrl_SwitchAudio", sRemoteCtrl_RespSwitchAudio },
    { "RCCTRL_EV_AUDIOSWITCHED", 0, sRemoteCtrl_EvntSwitchAudio },
    { "RCCTRL_EV_SWDL", 0, sRemoteCtrl_EvntSwdl },
    { "RCCTRL_EV_MODECHANGED", 0, sRemoteCtrl_EvntModeChanged },
    { 0, "RcCtrl_SwdlReq" },
    { 0, "BSS_GAP_Open" },
    { 0, "BSS_GAP_ServiceConnect" },
    { "BSS_GAP_PASSKEY_REQUIRED", 0, RemoteCtrl_EvntTestPasskeyReq },
    { "BSS_GAP_SERVICE_REQUEST", 0, RemoteCtrl_EvntTestServiceReq },
    { "BSS_GAP_SERVICE_REQUEST_COMPLETE" },
    { "BSS_GAP_DEVICE_LIST_CHANGED", 0, RemoteCtrl_EvntTestDeviceListReq },
    { "BSS_GAP_PAIRING_COMPLETE" },
    { "BSS_GAP_SERVICE_REQUEST_ERROR" },
    { "BSS_GAP_SERVICE_DISCONNECTED" },
    { 0, "BSS_GAP_ServiceDisconnect" },
    { 0, "BSS_GAP_PasskeySet" },
    { 0, "BSS_GAP_DeviceListGet" },
    { 0, "BSS_GAP_DeviceSearch" },
    { 0 },
};

static __inline__ int sRemoteCtrl_RespBssRead(struct RcMsg *msg, void *handle)
{
    struct GcfSrv *c;
    int failed = 0;
    const char *error = 0;
    struct RcBuf *rb = 0;
    const char *data = 0;

    if (handle == 0)
        return 1;
    c = handle;
    if (GCFStruct_GetString(msg, "data", &data) != 0) {
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssRead(): GCFStruct_GetString(data) failed.");
        failed = 1;
    } else if (GCFStruct_GetIdentifier(msg, "error", &error) != 0) {
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssRead(): GCFStruct_GetIdentifier(error) failed.");
        failed = 1;
    } else if (StarRec_PAL_strcmp(error, "READ_ERROR_NONE") != 0) {
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssRead(): data handover failed.");
        failed = 1;
    } else if (StarRec_PAL_MutexWait(c->readMutex) != 0) {
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssRead(): StarRec_PAL_MutexWait() failed.");
        failed = 1;
    } else {
        rb = internStarRec_PAL_calloc(1, sizeof *rb);
        if (rb == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssRead(): StarRec_PAL_calloc() failed.");
            failed = 1;
        } else if (StarRec_StrCodecMgrDecode(c->codecMgr, c->codec, data, StarRec_PAL_strlen(data), 0, &rb->len) != 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssRead(): StarRec_StrCodecMgrDecode() failed.");
            failed = 1;
        } else if ((rb->data = internStarRec_PAL_calloc(rb->len, 1)) == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssRead(): StarRec_PAL_calloc() failed.");
            failed = 1;
        } else if (StarRec_StrCodecMgrDecode(c->codecMgr, c->codec, data, StarRec_PAL_strlen(data), rb->data, &rb->len) != 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssRead(): StarRec_StrCodecMgrDecode() failed.");
            failed = 1;
        } else if (MsgQueue_SendMsg(c->readQueue, rb, 256) != 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssRead(): MsgQueue_SendMsg() failed.");
            failed = 1;
        }
        if (StarRec_PAL_MutexSignal(c->readMutex) != 0) {
            if (c != 0)
                CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssRead(): StarRec_PAL_MutexSignal() failed.");
            failed = 1;
        }
    }
    if (c->readBusy == 0 && msg->seq == c->seq - 1 && sRemoteCtrl_SendReadCall(c) != 0) {
        if (c != 0)
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssRead(): sPhone_SendReadCall() failed.");
        failed = 1;
    }
    if (StarRec_PAL_SemaSignal(c->sema) != 0) {
        if (c != 0)
            CDispatcher_SendError2Router(c->owner,
                "sRemoteCtrl_RespBssRead(): StarRec_PAL_SemaSignal(pProcessSema) failed.");
        failed = 1;
    }
    if (failed != 0) {
        if (rb != 0) {
            if (rb->data != 0) {
                internStarRec_PAL_free(rb->data);
                rb->data = 0;
            }
            internStarRec_PAL_free(rb);
        }
    }
    return failed;
}

static __inline__ int sRemoteCtrl_RespBssWrite(struct RcMsg *msg, void *handle)
{
    struct GcfSrv *c = 0;
    const char *error = 0;

    if (handle == 0)
        return 1;
    c = handle;
    if (c->writePending == 0 || msg->seq != c->writeSeq)
        return 1;
    Timer_Start(c->timer, 0);
    if (GCFStruct_GetIdentifier(msg, "error", &error) != 0)
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssWrite(): GCFStruct_GetIdentifier(error) failed.");
    else if (StarRec_PAL_strcmp(error, "WRITE_ERROR_NONE") != 0)
        CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_RespBssWrite(): Write error to handset.");
    c->writePending = 0;
    sRemoteCtrl_SendWriteCall(c);
    return 0;
}

int sRemoteCtrl_ResponseCallback(void *handle, struct RcMsg *msg)
{
    int failed = 0;
    struct GcfSrv *c;
    const struct RcEvent *e;
    char buf[200];

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_ResponseCallback(): invalid message.");
            failed = 1;
        } else if (msg->type != 2) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_ResponseCallback(): invalid message type.");
            failed = 1;
        } else if (c->hsName != 0 && StarRec_PAL_strncmp(msg->src->name, c->hsName, StarRec_PAL_strlen(c->hsName)) == 0) {
            if (c->hsPending == 0 || msg->seq != c->hsSeq) {
                CDispatcher_SendInfo2Router(c->owner,
                    "sRemoteCtrl_ResponseCallback(): Handset server response has been ignored.");
            } else {
                c->hsPending = 0;
                Timer_Start(c->hsTimer, 0);
                RcssMsgHandleResp(c, msg);
                sRemoteCtrl_SendGcfSrvMsg(c);
            }
        } else if (c->readName != 0 && StarRec_PAL_strcmp(msg->src->name, c->readName) == 0) {
            sRemoteCtrl_RespBssRead(msg, c);
        } else if (c->writeName != 0 && StarRec_PAL_strcmp(msg->src->name, c->writeName) == 0) {
            sRemoteCtrl_RespBssWrite(msg, c);
        } else {
            failed = 1;
            for (e = rcEvents; e->name != 0 || e->resp != 0 || e->fn != 0; e++) {
                if (e->resp != 0 && StarRec_PAL_strcmp(msg->src->name, e->resp) == 0) {
                    if (e->fn != 0)
                        e->fn(c, msg);
                    failed = 0;
                    break;
                }
            }
            if (failed != 0) {
                StarRec_PAL_sprintf(buf, "sRemoteCtrl_ResponseCallback(): Unexpected response \"%s\" received.",
                    msg->src->name);
                if (c != 0)
                    CDispatcher_SendInfo2Router(c->owner, buf);
                failed = 0;
            }
        }
    }
    return failed;
}
