/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneCall {
    int state;
    char pad04[0x16c - 0x04];
};

struct sPhone {
    void *owner;
    char pad04[0xe0 - 0x04];
    int notOpen;
    char pade4[0xec - 0xe4];
    struct sPhoneCall call[8];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_GetCallStateCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_081242b8");

static int sPhone_SendGetCallStateResp(struct sPhone *p, void *gcf, const char *state, const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetCallStateResp(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "call_state", state) != 0
               || GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetCallStateResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendGetCallStateResp(): CDispatcher_SendGCFStruct2Router() failed.");
        err = 1;
    }
    return err;
}

int sPhone_GetCallStateCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    const char *state = "PHONE_CALLSTATE_IDLE";
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    int *callId = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetCallStateCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetCallStateCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                err = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetCallStateCallback(): GCFStruct_CreateRespHeader() failed.");
            } else if (GCFStruct_GetInteger(msg, "call_id", &callId) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetCallStateCallback(): GCFStruct_GetInteger(call_id) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_GetCallStateCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else
                switch (p->call[*callId - 1].state) {
                case 0: state = "PHONE_CALLSTATE_IDLE"; break;
                case 1: state = "PHONE_CALLSTATE_DIALLING"; break;
                case 2: state = "PHONE_CALLSTATE_DIALLING"; break;
                case 3: state = "PHONE_CALLSTATE_ALERTING"; break;
                case 4: state = "PHONE_CALLSTATE_RINGING"; break;
                case 5: state = "PHONE_CALLSTATE_ACTIVE"; break;
                case 6: state = "PHONE_CALLSTATE_ON_HOLD"; break;
                case 7: state = "PHONE_CALLSTATE_WAITING"; break;
                }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (sPhone_SendGetCallStateResp(p, resp, state, result) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_GetCallStateCallback(): sPhone_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
                err = 1;
            }
        }
    }
    return err;
}
