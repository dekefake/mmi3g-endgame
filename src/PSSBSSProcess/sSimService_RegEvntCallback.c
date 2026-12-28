/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfAddr {
    const char *name;
};

struct GcfNode {
    struct GcfNode *next;
    char pad04[0x10 - 0x04];
    int type;
    void *value;
};

struct GcfMsg {
    int type;
    char pad04[0x0c - 0x04];
    struct GcfAddr *src;
    char pad10[0x18 - 0x10];
    void *fields;
};

struct sSimService {
    void *owner;
    char pad04[0x64];
    int state;
    char pad6c[0x694];
    void *eventMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *list, int *count) __asm__("GCFStruct_CountListElements");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int sSimService_SendGCFResp(struct sSimService *s, void *resp, const char *name, const char *value) __asm__("FUN_08154c9c");

extern const char *const simServiceEvents[] __asm__("d_083b19c4");

int sSimService_RegEvntCallback(struct sSimService *handle, struct GcfMsg *msg) __asm__("FUN_08155368");

int sSimService_RegEvntCallback(struct sSimService *handle, struct GcfMsg *msg)
{
    int ok = 0;
    int connected = 0;
    const char *result = "SIMSERVICE_RESULT_OK";
    void *resp = 0;
    struct GcfNode *list = 0;
    int count;
    void *evt = 0;
    struct GcfNode *node;
    const char *const *ev;
    const char *dest;
    struct sSimService *s;
    int rc;

    count = 0;

    if (handle == 0)
        ok = handle == 0;
    else {
        s = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_RegEvntCallback(): invalid parameter.");
            ok = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(s->owner, "sSimService_RegEvntCallback(): invalid message type.");
            ok = 1;
        } else {
            dest = msg->src->name;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_RegEvntCallback(): GCFStruct_CreateRespHeader() failed.");
                ok = 1;
            } else if (GCFStruct_GetNextFV4Name(msg->fields, "event_list", &list) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_RegEvntCallback(): GCFStruct_GetNextFV4Name(event_list) failed.");
                result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
            } else if (list == 0 || list->type != 5) {
                CDispatcher_SendError2Router(s->owner, "sSimService_RegEvntCallback(): invalid parameter type.");
                result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_CountListElements(list, &count) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_RegEvntCallback(): GCFStruct_CountListElements() failed.");
                result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
            } else if (count > 0) {
                dest = msg->src->name;
                for (node = list->value; node != 0; node = node->next) {
                    if (node->type != 2) {
                        CDispatcher_SendError2Router(s->owner,
                            "sSimService_RegEvntCallback(): invalid parameter type.");
                        result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
                    } else if (StarRec_PAL_strcmp(node->value, "*") == 0) {
                        for (ev = simServiceEvents; *ev != 0 && ok == 0; ev++) {
                            rc = EventMgr_DeRegisterEvent(s->eventMgr, *ev, dest);
                            if (rc != 0 && rc != 3 && rc != 4) {
                                ok = 1;
                                CDispatcher_SendError2Router(s->owner,
                                    "sSimService_RegEvntCallback(): EventMgr_DeRegisterEvent() failed.");
                            }
                            if (EventMgr_RegisterEvent(s->eventMgr, *ev, dest) != 0) {
                                ok = 1;
                                CDispatcher_SendError2Router(s->owner,
                                    "sSimService_RegEvntCallback(): EventMgr_RegisterEvent() failed.");
                            }
                        }
                        connected = 1;
                    } else {
                        rc = EventMgr_DeRegisterEvent(s->eventMgr, node->value, dest);
                        if (rc != 0 && rc != 3 && rc != 4) {
                            ok = 1;
                            CDispatcher_SendError2Router(s->owner,
                                "sSimService_RegEvntCallback(): EventMgr_DeRegisterEvent() failed.");
                        }
                        if (EventMgr_RegisterEvent(s->eventMgr, node->value, dest) != 0) {
                            ok = 1;
                            CDispatcher_SendError2Router(s->owner,
                                "sSimService_RegEvntCallback(): EventMgr_RegisterEvent() failed.");
                        }
                        if (StarRec_PAL_strcmp(node->value, "SIMSERVICE_EV_CONNECTED") == 0)
                            connected = 1;
                    }
                }
            }
            if (ok == 0) {
                if (sSimService_SendGCFResp(s, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_RegEvntCallback(): sSimService_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    ok = 1;
                } else if (connected == 1 && s->state == 3) {
                    if (GCFStruct_CreateEvnt(dest, "SIMSERVICE_EV_CONNECTED", &evt) != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "sSimService_EventCallback(): GCFStruct_CreateEvnt() failed.");
                    else if (CDispatcher_SendGCFStruct2Router(s->owner, evt) != 0)
                        CDispatcher_SendError2Router(s->owner,
                            "sPhone_ProcessEvent(): CDispatcher_SendGCFStruct2Router() failed.");
                }
            } else if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return ok;
}
