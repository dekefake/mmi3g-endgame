/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfNode {
    struct GcfNode *next;
    char pad04[0x10 - 0x04];
    int type;
    void *value;
};

struct NetAccess_Port {
    int open;
    int owned;
    unsigned char flag;
    char pad9[60 - 9];
};

struct NetAccess {
    void *owner;
    char pad4[0x180 - 4];
    unsigned int status;
    char pad184[0x41c - 0x184];
    struct NetAccess_Port ports[4];
    char pad50c[0x520 - 0x50c];
    int dunPort;
    char pad524[0x7fc - 0x524];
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
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetNextFV4Name(void *fields, const char *name, struct GcfNode **node) __asm__("GCFStruct_GetNextFV4Name");
int GCFStruct_CountListElements(struct GcfNode *node, int *count) __asm__("GCFStruct_CountListElements");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
const char *sNetAccess_NADStatusToString(const unsigned int *state) __asm__("FUN_0814bc68");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

extern const char *const sNetAccess_events[] __asm__("d_083b1908");

int sNetAccess_RegEventCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814e1dc");

int sNetAccess_RegEventCallback(void *h, struct NetAccess_Call *call)
{
    struct NetAccess *n;
    int err = 0;
    const char *dest = 0;
    const char *result = "NET_ACCESS_RESULT_OK";
    void *evt = 0;
    void *resp = 0;
    struct GcfNode *node = 0;
    int regNad = 0;
    int regModem = 0;
    int count = 0;
    struct GcfNode *p;
    const char *const *q;
    int rc;
    const char *str;

    if (h == 0)
        err = !h;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_RegEventCallback(): invalid parameter.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_RegEventCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                err = 1;
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_RegEventCallback(): GCFStruct_CreateRespHeader() failed.");
            } else if (GCFStruct_GetNextFV4Name(call->fields, "event_list", &node) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_RegEventCallback(): GCFStruct_GetNextFV4Name(event_list) failed.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else if (node == 0 || node->type != 5) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_RegEventCallback(): invalid parameter type.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else if (GCFStruct_CountListElements(node, &count) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_RegEventCallback(): GCFStruct_CountListElements() failed.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else if (count > 0) {
                dest = *call->sender;
                for (p = node->value; p != 0; p = p->next) {
                    if (p->type != 2) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_RegEventCallback(): invalid parameter type.");
                        result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
                    } else if (StarRec_PAL_strcmp(p->value, "*") == 0) {
                        q = sNetAccess_events;
                        while (*q != 0 && !err) {
                            rc = EventMgr_DeRegisterEvent(n->eventMgr, *q, dest);
                            if (rc != 0 && rc != 3 && rc != 4) {
                                err = 1;
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_RegEventCallback(): EventMgr_DeRegisterEvent() failed.");
                            }
                            if (EventMgr_RegisterEvent(n->eventMgr, *q, dest) != 0) {
                                err = 1;
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_RegEventCallback(): EventMgr_RegisterEvent() failed.");
                            }
                            q++;
                        }
                        regNad = 1;
                        regModem = 1;
                    } else {
                        rc = EventMgr_DeRegisterEvent(n->eventMgr, p->value, dest);
                        if (rc != 0 && rc != 3 && rc != 4) {
                            err = 1;
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_RegEventCallback(): EventMgr_DeRegisterEvent() failed.");
                        }
                        if (EventMgr_RegisterEvent(n->eventMgr, p->value, dest) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_RegEventCallback(): EventMgr_RegisterEvent() failed.");
                        }
                        if (StarRec_PAL_strcmp(p->value, "NET_ACCESS_EV_NAD_STATUS") == 0)
                            regNad = 1;
                        if (StarRec_PAL_strcmp(p->value, "NET_ACCESS_EV_MODEM_STATUS") == 0)
                            regModem = 1;
                    }
                }
            }
            if (err == 0) {
                if (sNetAccess_SendGCFResp(n, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_RegEventCallback(): sNetAccess_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                } else {
                    if (regNad == 1) {
                        if (GCFStruct_CreateEvnt(dest, "NET_ACCESS_EV_NAD_STATUS", &evt) != 0)
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_RegEventCallback(): GCFStruct_CreateEvnt() failed.");
                        else if (str = sNetAccess_NADStatusToString(&n->status), GCFStruct_AppendIdentFV(evt, "status",
                            str) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_RegEventCallback(): GCFStruct_AppendIdentFV() failed.");
                            err = 1;
                        } else if (CDispatcher_SendGCFStruct2Router(n->owner, evt) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_RegEventCallback(): CDispatcher_SendGCFStruct2Router() failed.");
                            err = 1;
                        } else
                            evt = 0;
                    }
                    if (regModem == 1) {
                        if (GCFStruct_CreateEvnt(dest, "NET_ACCESS_EV_MODEM_STATUS", &evt) != 0)
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_RegEventCallback(): GCFStruct_CreateEvnt() failed.");
                        else if (GCFStruct_AppendIntFV(evt, "handle", n->dunPort) != 0
                                 || GCFStruct_AppendIntFV(evt, "status", n->ports[n->dunPort - 1].flag) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_RegEventCallback(): GCFStruct_AppendIntFV() failed.");
                            err = 1;
                        } else if (CDispatcher_SendGCFStruct2Router(n->owner, evt) != 0) {
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_RegEventCallback(): CDispatcher_SendGCFStruct2Router() failed.");
                            err = 1;
                        } else
                            evt = 0;
                    }
                }
            } else if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return err;
}
