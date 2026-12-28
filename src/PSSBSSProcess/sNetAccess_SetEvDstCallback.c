/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetAccess {
    void *owner;
    char pad4[0x180 - 4];
    unsigned int status;
    char pad184[0x3d0 - 0x184];
    char *evDest;
    char pad3d4[0x7fc - 0x3d4];
    void *eventMgr;
};

struct NetAccess_Call {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *gcf) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
const char *sNetAccess_NADStatusToString(const unsigned int *state) __asm__("FUN_0814bc68");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_SetEvDstCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814df3c");

const char *sNetAccess_events[] __asm__("d_083b1908") = {
    "NET_ACCESS_EV_NAD_STATUS", 0
};

int sNetAccess_SetEvDstCallback(void *h, struct NetAccess_Call *call)
{
    struct NetAccess *n;
    int err = 0;
    const char *result = "NET_ACCESS_RESULT_OK";
    void *resp;
    const char *dest = 0;
    void *evt = 0;
    const char *const *p;
    int rc;
    char *name;
    const char *str;

    resp = 0;
    if (h == 0)
        err = !h;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_SetEvDstCallback(): invalid parameter.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_SetEvDstCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_SetEvDstCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetString(call, "destination", &dest) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_SetEvDstCallback(): GCFStruct_GetString(destination) failed.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else {
                if (n->evDest != 0) {
                    p = sNetAccess_events;
                    while (*p != 0 && !err) {
                        rc = EventMgr_DeRegisterEvent(n->eventMgr, *p, n->evDest);
                        if (rc != 0 && rc != 3 && rc != 4) {
                            err = 1;
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_SetEvDstCallback(): StarRec_PAL_calloc() failed.");
                        }
                        p++;
                    }
                }
                if (*dest != 0) {
                    p = sNetAccess_events;
                    while (*p != 0 && !err) {
                        if (EventMgr_RegisterEvent(n->eventMgr, *p, dest) != 0) {
                            err = 1;
                            CDispatcher_SendError2Router(n->owner,
                                "sNetAccess_SetEvDstCallback(): StarRec_PAL_calloc() failed.");
                        }
                        p++;
                    }
                }
                internStarRec_PAL_free(n->evDest);
                n->evDest = 0;
                if (*dest != 0) {
                    name = internStarRec_PAL_calloc(StarRec_PAL_strlen(dest) + 1, 1);
                    n->evDest = name;
                    if (name == 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_SetEvDstCallback(): StarRec_PAL_calloc() failed.");
                        err = 1;
                    } else if (StarRec_PAL_strcpy(name, dest) == 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_SetEvDstCallback(): StarRec_PAL_strcpy() failed.");
                        err = 1;
                    }
                }
            }
            if (err == 0) {
                if (sNetAccess_SendGCFResp(n, resp, "result", result) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SetEvDstCallback(): sNetAccess_SendGCFResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    internStarRec_PAL_free(n->evDest);
                    n->evDest = 0;
                    err = 1;
                } else if (GCFStruct_CreateEvnt(n->evDest, "NET_ACCESS_EV_NAD_STATUS", &evt) != 0)
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SetEvDstCallback(): GCFStruct_CreateEvnt() failed.");
                else if (str = sNetAccess_NADStatusToString(&n->status), GCFStruct_AppendIdentFV(evt, "status",
                    str) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SetEvDstCallback(): GCFStruct_AppendIdentFV() failed.");
                    err = 1;
                } else if (CDispatcher_SendGCFStruct2Router(n->owner, evt) != 0) {
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_SetEvDstCallback(): CDispatcher_SendGCFStruct2Router() failed.");
                    err = 1;
                } else
                    evt = 0;
            } else {
                if (n->evDest != 0) {
                    internStarRec_PAL_free(n->evDest);
                    n->evDest = 0;
                }
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            }
        }
    }
    return err;
}
