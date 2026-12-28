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

struct sPhone {
    void *owner;
    char pad04[0xf90 - 0x04];
    void *eventMgr;
};

extern const char *const phone_events[] __asm__("d_083b1600");

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *list, int *count) __asm__("GCFStruct_CountListElements");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sPhone_SendGCFResp(void *p, void *gcf, const char *ident, const char *value) __asm__("FUN_081211c8");
int sPhone_RegisterEventsCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_0813698c");

int sPhone_RegisterEventsCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    const char *result = "PHONE_RESULT_OK";
    void *resp = 0;
    struct GcfNode *list = 0;
    int count = 0;
    struct GcfNode *node;
    const char *const *ev;
    const char *dest;
    struct sPhone *p;
    int rc;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_RegisterEventsCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_RegisterEventsCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_RegisterEventsCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetNextFV4Name(msg->fields, "event_list", &list) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_RegisterEventsCallback(): GCFStruct_GetNextFV4Name(event_list) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (list == 0 || list->type != 5) {
                CDispatcher_SendError2Router(p->owner, "sPhone_RegisterEventsCallback(): invalid parameter type.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_CountListElements(list, &count) != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_RegisterEventsCallback(): GCFStruct_CountListElements() failed.");
                err = 1;
            } else if (count > 0) {
                dest = msg->src->name;
                for (node = list->value; node != 0; node = node->next) {
                    if (node->type != 2) {
                        CDispatcher_SendError2Router(p->owner,
                            "sPhone_RegisterEventsCallback(): invalid parameter type.");
                        result = "PHONE_RESULT_PARAMETER_ERROR";
                    } else if (StarRec_PAL_strcmp(node->value, "*") == 0) {
                        for (ev = phone_events; *ev != 0 && err == 0; ev++) {
                            rc = EventMgr_DeRegisterEvent(p->eventMgr, *ev, dest);
                            if (rc != 0 && rc != 3 && rc != 4) {
                                err = 1;
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_RegisterEventsCallback(): EventMgr_DeRegisterEvent() failed.");
                            }
                            if (EventMgr_RegisterEvent(p->eventMgr, *ev, dest) != 0) {
                                err = 1;
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_RegisterEventsCallback(): EventMgr_RegisterEvent() failed.");
                            }
                        }
                    } else {
                        rc = EventMgr_DeRegisterEvent(p->eventMgr, node->value, dest);
                        if (rc != 0 && rc != 3 && rc != 4) {
                            err = 1;
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_RegisterEventsCallback(): EventMgr_DeRegisterEvent() failed.");
                        }
                        if (EventMgr_RegisterEvent(p->eventMgr, node->value, dest) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(p->owner,
                                "sPhone_RegisterEventsCallback(): EventMgr_RegisterEvent() failed.");
                        }
                    }
                }
            }
            if (err == 0) {
                if (sPhone_SendGCFResp(p, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(p->owner,
                        "sPhone_RegisterEventsCallback(): sPhone_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            } else if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
