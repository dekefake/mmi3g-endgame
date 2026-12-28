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
    char pad04[0x6fc];
    void *eventMgr;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *list, int *count) __asm__("GCFStruct_CountListElements");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int sSimService_SendGCFResp(struct sSimService *s, void *resp, const char *name, const char *value) __asm__("FUN_08154c9c");

extern const char *const simServiceEvents[] __asm__("d_083b19c4");

int sSimService_DeRegEvntCallbck(struct sSimService *handle, struct GcfMsg *msg) __asm__("FUN_081555f8");

int sSimService_DeRegEvntCallbck(struct sSimService *handle, struct GcfMsg *msg)
{
    int ok = 0;
    const char *result = "SIMSERVICE_RESULT_OK";
    void *resp = 0;
    struct GcfNode *list = 0;
    int count = 0;
    struct GcfNode *node;
    const char *const *ev;
    const char *dest;
    struct sSimService *s;
    int rc;

    if (handle == 0)
        ok = handle == 0;
    else {
        s = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(s->owner, "sSimService_DeRegEvntCallbck(): invalid parameter.");
            ok = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(s->owner, "sSimService_DeRegEvntCallbck(): invalid message type.");
            ok = 1;
        } else {
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_DeRegEvntCallbck(): GCFStruct_CreateRespHeader() failed.");
                ok = 1;
            } else if (GCFStruct_GetNextFV4Name(msg->fields, "event_list", &list) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_DeRegEvntCallbck(): GCFStruct_GetNextFV4Name(event_list) failed.");
                result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
            } else if (list == 0 || list->type != 5) {
                CDispatcher_SendError2Router(s->owner, "sSimService_DeRegEvntCallbck(): invalid parameter type.");
                result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_CountListElements(list, &count) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_DeRegEvntCallbck(): GCFStruct_CountListElements() failed.");
                result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
            } else if (count > 0) {
                dest = msg->src->name;
                for (node = list->value; node != 0; node = node->next) {
                    if (node->type != 2) {
                        CDispatcher_SendError2Router(s->owner,
                            "sSimService_DeRegEvntCallbck(): invalid parameter type.");
                        result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
                    } else if (StarRec_PAL_strcmp(node->value, "*") == 0) {
                        for (ev = simServiceEvents; *ev != 0 && ok == 0; ev++) {
                            rc = EventMgr_DeRegisterEvent(s->eventMgr, *ev, dest);
                            if (rc != 0 && rc != 3 && rc != 4) {
                                ok = 1;
                                CDispatcher_SendError2Router(s->owner,
                                    "sSimService_DeRegEvntCallbck(): EventMgr_DeRegisterEvent() failed.");
                            }
                        }
                    } else {
                        rc = EventMgr_DeRegisterEvent(s->eventMgr, node->value, dest);
                        if (rc != 0 && rc != 3 && rc != 4) {
                            ok = 1;
                            CDispatcher_SendError2Router(s->owner,
                                "sSimService_DeRegEvntCallbck(): EventMgr_DeRegisterEvent() failed.");
                        }
                    }
                }
            }
            if (ok == 0) {
                if (sSimService_SendGCFResp(s, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_DeRegEvntCallbck(): sSimService_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    ok = 1;
                }
            } else if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return ok;
}
