/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SimService {
    void *owner;
    char pad4[0x68 - 4];
    int opened;
    int ready;
    char pad70[0x8c - 0x70];
    char client[0x6f8 - 0x8c];
    int state;
};

struct SimService_Msg {
    int type;
    char pad4[0x14 - 4];
    const char *event;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int GCFStruct_GetString(void *msg, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *msg, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *d, const char *s) __asm__("StarRec_PAL_strcpy");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int SIMClient_continue(void *client, int mode, char *state) __asm__("FUN_0815eb34");
int SIMClient_disconnect(void *client, int mode) __asm__("FUN_0815ea50");

int sSimService_EventCallback(struct SimService *h, struct SimService_Msg *msg) __asm__("FUN_08156d80");

static inline int sSimService_HandleSimAPEvnt(struct SimService *h, struct SimService_Msg *msg)
{
    const char *state = 0;
    int ret = 0;
    char *p;

    if (GCFStruct_GetString(msg, "state", &state) != 0) {
        CDispatcher_SendError2Router(h->owner, "sSimService_HandleSimAPEvnt(): GCFStruct_GetString(state) failed.");
        ret = 1;
    } else if ((p = internStarRec_PAL_calloc(StarRec_PAL_strlen(state) + 1, 1)) == 0) {
        CDispatcher_SendError2Router(h->owner, "sSimService_HnStopSimAPResp(): StarRec_PAL_calloc() failed.");
        ret = 1;
    } else {
        if (StarRec_PAL_strcpy(p, state) == 0) {
            CDispatcher_SendError2Router(h->owner, "sSimService_HnStopSimAPResp(): StarRec_PAL_strcpy() failed.");
            ret = 1;
        } else if (SIMClient_continue(h->client, 2, p) != 0) {
            CDispatcher_SendError2Router(h->owner, "sSimService_HnStopSimAPResp(): SIMClient_continue() failed.");
            ret = 1;
        }
        internStarRec_PAL_free(p);
    }
    return ret;
}

static inline int sSimService_HnSimstateEvent(struct SimService *h, struct SimService_Msg *msg)
{
    const char *simState = 0;
    int ret = 0;

    if (GCFStruct_GetIdentifier(msg, "sim_state", &simState) != 0) {
        CDispatcher_SendError2Router(h->owner, "sSimService_HnSimstateEvent(): GCFStruct_GetString(sim_state) failed.");
        ret = 1;
    } else if (StarRec_PAL_strcmp(simState, "PHONE_SIMSTATE_READY") == 0)
        h->ready = 1;
    else if (h->ready != 0) {
        if (StarRec_PAL_strcmp(simState, "PHONE_SIMSTATE_NO_SIM") == 0 && h->state == 2) {
            if (SIMClient_disconnect(h->client, 1) != 0)
                CDispatcher_SendInfo2Router(h->owner, "sSimService_HnSimstateEvent(): SIMClient_disconnect() failed.");
            h->ready = 0;
        }
        h->ready = 0;
    }
    return ret;
}

int sSimService_EventCallback(struct SimService *handle, struct SimService_Msg *msg)
{
    int ret = 0;
    struct SimService *h = 0;

    if (handle == 0)
        ret = 1;
    else if (h = handle, msg == 0) {
        CDispatcher_SendError2Router(handle->owner, "sSimService_EventCallback()  : invalid message.");
        ret = 1;
    } else if (msg->type != 4) {
        CDispatcher_SendError2Router(h->owner, "sSimService_EventCallback()  : invalid message type.");
        ret = 1;
    } else if (h->opened == 0)
        CDispatcher_SendInfo2Router(h->owner, "sSimService_EventCallback()  : sim_service not opened.");
    else if (StarRec_PAL_strcmp(msg->event, "PHONE_EV_SIMAP") == 0)
        ret = sSimService_HandleSimAPEvnt(h, msg);
    else if (StarRec_PAL_strcmp(msg->event, "PHONE_EV_SIMSTATE") == 0)
        ret = sSimService_HnSimstateEvent(h, msg);
    else
        CDispatcher_SendInfo2Router(h->owner, "sSimService_EventCallback()  : event ignored.");
    return ret;
}
