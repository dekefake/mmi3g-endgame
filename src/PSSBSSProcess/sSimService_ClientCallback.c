/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SimClientEvent {
    int type;
    int reason;
    const char *data;
    int len;
};

struct sSimService {
    void *owner;
    char pad04[0x24];
    int writeHandle;
    char pad2c[0x0c];
    const char *writeDst;
    char pad3c[0x2c];
    int state;
    char pad6c[0x04];
    void *connectResp;
    void *disconnectResp;
    char pad78[0x08];
    void *codecMgr;
    const char *codec;
    char pad88[0x670];
    int simState;
    int error;
    void *eventMgr;
};

int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen) __asm__("StarRec_StrCodecMgrEncode");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
int sSimService_SendWriteCall(struct sSimService *s, int handle, const char *dst, const char *data) __asm__("FUN_08156720");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int sSimService_SendGCFResp(struct sSimService *s, void *resp, const char *name, const char *value) __asm__("FUN_08154c9c");
int EventMgr_Send(void *mgr, const char *name, const void *data, void *composeFunc) __asm__("EventMgr_Send");
int sSimService_ErrorEventDataComposeFunc(void *gcf, const char *reason) __asm__("FUN_08157784");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

static __inline__ int sSimService_SIMServerWrite(struct sSimService *handle, const char *data, int len)
{
    struct sSimService *s = 0;
    int ret = 0;
    int outLen = 0;
    char *buf = 0;

    if (handle == 0)
        ret = -1;
    else if (s = handle, data == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_EventCallback()  : invalid message.");
        ret = -1;
    } else {
        if (StarRec_StrCodecMgrEncode(s->codecMgr, s->codec, data, len, 0, &outLen) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SIMServerWrite() : StarRec_StrCodecMgrEncode() failed.");
            ret = -1;
        } else if ((buf = internStarRec_PAL_calloc(outLen, 1)) == 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_SIMServerWrite() : StarRec_PAL_calloc() failed.");
            ret = -1;
        } else if (StarRec_StrCodecMgrEncode(s->codecMgr, s->codec, data, len, buf, &outLen) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SIMServerWrite() : StarRec_StrCodecMgrEncode() failed.");
            ret = -1;
        } else if (sSimService_SendWriteCall(s, s->writeHandle, s->writeDst, buf) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SIMServerWrite() : sSimService_SendWriteCall() failed.");
            ret = -1;
        } else {
            ret = len;
            internStarRec_PAL_free(buf);
            buf = 0;
        }
        if (ret < 0) {
            if (buf != 0)
                internStarRec_PAL_free(buf);
        }
    }
    return ret;
}

void sSimService_ClientCallback(struct SimClientEvent *ev, struct sSimService *s) __asm__("FUN_08156858");

void sSimService_ClientCallback(struct SimClientEvent *ev, struct sSimService *handle)
{
    struct sSimService *s;
    const char *evName = 0;
    int errorSent = 0;
    int prevSim;
    int send;
    int rc;

    if (handle == 0)
        return;
    if (s = handle, ev == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_EventCallback()  : invalid message.");
        return;
    }
    prevSim = s->simState;
    switch (ev->type) {
    case 0:
        s->simState = 2;
        if (s->connectResp != 0) {
            if (sSimService_SendGCFResp(s, s->connectResp, "result", "SIMSERVICE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_ConnectCallback(): sSimService_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(s->connectResp);
            }
            s->connectResp = 0;
        }
        s->error = 0;
        break;
    case 1:
        s->simState = 0;
        if (s->disconnectResp != 0) {
            if (sSimService_SendGCFResp(s, s->disconnectResp, "result", "SIMSERVICE_RESULT_OK") != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_ConnectCallback(): sSimService_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(s->disconnectResp);
            }
            s->disconnectResp = 0;
        }
        s->error = 0;
        break;
    case 2:
        if (ev->data != 0 && ev->len > 0)
            sSimService_SIMServerWrite(s, ev->data, ev->len);
        s->error = 0;
        break;
    case 3:
        s->simState = 0;
        if (s->connectResp != 0) {
            if (sSimService_SendGCFResp(s, s->connectResp, "result", "SIMSERVICE_RESULT_ERROR") != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_ConnectCallback(): sSimService_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(s->connectResp);
            }
            s->connectResp = 0;
        }
        if (s->disconnectResp != 0) {
            if (sSimService_SendGCFResp(s, s->disconnectResp, "result", "SIMSERVICE_RESULT_ERROR") != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_ConnectCallback(): sSimService_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(s->disconnectResp);
            }
            s->disconnectResp = 0;
        }
        s->error = 1;
        break;
    }
    if (s->error == 1) {
        rc = EventMgr_Send(s->eventMgr, "SIMSERVICE_EV_ERROR", "SIMSERVICE_REASON_OTHER",
            sSimService_ErrorEventDataComposeFunc);
        if (rc != 0 && rc != 3)
            CDispatcher_SendError2Router(s->owner, "sSimService_ClientCallback() : EventMgr_Send() failed.");
        else {
            if (prevSim == 2 || prevSim == 3) {
                rc = EventMgr_Send(s->eventMgr, "SIMSERVICE_EV_DISCONNECTED", 0, 0);
                if (rc != 0 && rc != 3)
                    CDispatcher_SendError2Router(s->owner, "sSimService_ClientCallback() : EventMgr_Send() failed.");
            }
            errorSent = 1;
        }
        s->error = 0;
    } else if (prevSim != s->simState) {
        send = 0;
        if (s->simState != 0) {
            if (s->simState == 2) {
                evName = "SIMSERVICE_EV_CONNECTED";
                if (prevSim == 0 || prevSim == 1)
                    send = 1;
            }
        } else {
            evName = "SIMSERVICE_EV_DISCONNECTED";
            if (prevSim == 2 || prevSim == 3)
                send = 1;
        }
        if (send == 1) {
            rc = EventMgr_Send(s->eventMgr, evName, 0, 0);
            if (rc != 0 && rc != 3)
                CDispatcher_SendError2Router(s->owner, "sSimService_ClientCallback() : EventMgr_Send() failed.");
        }
    }
    if (s->simState == 0) {
        if (s->state == 3) {
            s->state = 1;
            if (errorSent == 0) {
                if (ev->reason == 1)
                    rc = EventMgr_Send(s->eventMgr, "SIMSERVICE_EV_ERROR", "SIMSERVICE_REASON_SERVER_TIMEOUT",
                        sSimService_ErrorEventDataComposeFunc);
                else
                    rc = EventMgr_Send(s->eventMgr, "SIMSERVICE_EV_DISC_REMOTE", 0, 0);
                if (rc != 0 && rc != 3)
                    CDispatcher_SendError2Router(s->owner, "sSimService_ClientCallback() : EventMgr_Send() failed.");
            }
        } else if (s->state == 2) {
            s->state = 1;
            if (errorSent == 0) {
                rc = EventMgr_Send(s->eventMgr, "SIMSERVICE_EV_ERROR", "SIMSERVICE_REASON_OTHER",
                    sSimService_ErrorEventDataComposeFunc);
                if (rc != 0 && rc != 3)
                    CDispatcher_SendError2Router(s->owner, "sSimService_ClientCallback() : EventMgr_Send() failed.");
            }
            if (s->connectResp != 0) {
                if (sSimService_SendGCFResp(s, s->connectResp, "result", "SIMSERVICE_RESULT_ERROR") != 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_ConnectCallback(): sSimService_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(s->connectResp);
                }
                s->connectResp = 0;
            }
        } else if (s->state == 4)
            s->state = 1;
    } else if (s->simState == 2) {
        if (s->state == 1 || s->state == 4)
            s->state = 3;
        else if (s->state == 2)
            s->state = 3;
    }
}
