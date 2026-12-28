/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneCall {
    int state;
    char pad04[0x08 - 0x04];
    char number[0xac - 0x08];
    int numberType;
    char name[0x16c - 0xb0];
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
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_GetCallInfoCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08128bb8");

static int sPhone_SendGetCallInfoResp(struct sPhone *p, void *gcf, const char *number, int numberType,
                                      const char *name, const char *result)
{
    int err = 0;

    if (p == 0)
        err = 1;
    else if (gcf == 0 || result == 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetCallStateResp(): invalid parameter.");
        err = 1;
    } else if (GCFStruct_AppendStringFV(gcf, "number", number) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetCallStateResp(): GCFStruct_AppendStringFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIntFV(gcf, "number_type", numberType) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetCallStateResp(): GCFStruct_AppendIntFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendStringFV(gcf, "name", name) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetCallStateResp(): GCFStruct_AppendStringFV() failed.");
        err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "result", result) != 0) {
        CDispatcher_SendError2Router(p->owner, "sPhone_SendGetCallStateResp(): GCFStruct_AppendIdentFV() failed.");
        err = 1;
    } else if (CDispatcher_SendGCFStruct2Router(p->owner, gcf) != 0) {
        CDispatcher_SendError2Router(p->owner,
            "sPhone_SendGetCallStateResp(): CDispatcher_SendGCFStruct2Router() failed.");
        err = 1;
    }
    return err;
}

int sPhone_GetCallInfoCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    int *callId = 0;
    const char *number = 0;
    const char *name = 0;
    int numberType = 0;
    struct sPhone *p;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetCallInfoCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_GetCallInfoCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                err = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetCallInfoCallback(): GCFStruct_CreateRespHeader() failed.");
            } else if (GCFStruct_GetInteger(msg, "call_id", &callId) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_GetCallInfoCallback(): GCFStruct_GetString(number) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (*callId > 7) {
                CDispatcher_SendError2Router(p->owner, "sPhone_GetCallInfoCallback(): invalid parameter.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_GetCallInfoCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else {
                number = p->call[*callId - 1].number;
                numberType = p->call[*callId - 1].numberType;
                name = p->call[*callId - 1].name;
            }
            if (err != 0) {
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (sPhone_SendGetCallInfoResp(p, resp, number, numberType, name, result) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_GetCallInfoCallback(): sPhone_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
                err = 1;
            }
        }
    }
    return err;
}
