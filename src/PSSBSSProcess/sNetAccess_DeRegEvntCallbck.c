/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfNode {
    struct GcfNode *next;
    char pad04[0x10 - 0x04];
    int type;
    void *value;
};

struct NetAccess {
    void *owner;
    char pad4[0x7fc - 4];
    void *eventMgr;
};

struct NetAccess_Call {
    int type;
    char pad4[8];
    const char **sender;
    char pad10[0x18 - 0x10];
    void *fields;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

extern const char *const sNetAccess_events[] __asm__("d_083b1908");

int sNetAccess_DeRegEvntCallbck(void *h, struct NetAccess_Call *call) __asm__("FUN_0814e548");

int sNetAccess_DeRegEvntCallbck(void *h, struct NetAccess_Call *call)
{
    struct NetAccess *n;
    int err = 0;
    const char *dest = 0;
    const char *result = "NET_ACCESS_RESULT_OK";
    void *resp = 0;
    struct GcfNode *node = 0;
    int count = 0;
    struct GcfNode *p;
    const char *const *q;
    int rc;

    if (h == 0)
        err = !h;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_DeRegEvntCallbck(): invalid parameter.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_DeRegEvntCallbck(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                err = 1;
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_DeRegEvntCallbck(): GCFStruct_CreateRespHeader() failed.");
            } else if (GCFStruct_GetNextFV4Name(call->fields, "event_list", &node) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_DeRegEvntCallbck(): GCFStruct_GetNextFV4Name(event_list) failed.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else if (node == 0 || node->type != 5) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_DeRegEvntCallbck(): invalid parameter type.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_CountListElements(node, &count) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_DeRegEvntCallbck(): GCFStruct_CountListElements() failed.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else if (count > 0) {
                dest = *call->sender;
                for (p = node->value; p != 0; p = p->next) {
                    if (p->type != 2) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_DeRegEvntCallbck(): invalid parameter type.");
                        result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
                    } else if (StarRec_PAL_strcmp(p->value, "*") == 0) {
                        q = sNetAccess_events;
                        while (*q != 0 && !err) {
                            rc = EventMgr_DeRegisterEvent(n->eventMgr, *q, dest);
                            if (rc != 0 && rc != 3 && rc != 4) {
                                err = 1;
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_DeRegEvntCallbck(): EventMgr_DeRegisterEvent() failed.");
                            }
                            q++;
                        }
                    } else {
                        rc = EventMgr_DeRegisterEvent(n->eventMgr, p->value, dest);
                        if (rc != 0 && rc != 3 && rc != 4) {
                            err = 1;
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_DeRegEvntCallbck(): EventMgr_DeRegisterEvent() failed.");
                        }
                    }
                }
            }
            if (err == 0) {
                if (sNetAccess_SendGCFResp(n, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_DeRegEvntCallbck(): sNetAccess_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            } else if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
