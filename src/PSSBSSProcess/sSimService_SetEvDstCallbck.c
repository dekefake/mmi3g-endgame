/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sSimService {
    void *owner;
    char pad04[0x74];
    char *evDest;
    char pad7c[0x684];
    void *eventMgr;
};

int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int EventMgr_DeRegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_DeRegisterEvent");
int EventMgr_RegisterEvent(void *mgr, const char *ev, const char *dest) __asm__("EventMgr_RegisterEvent");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int sSimService_SendGCFResp(struct sSimService *s, void *resp, const char *name, const char *value) __asm__("FUN_08154c9c");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");

int sSimService_SetEvDstCallbck(struct sSimService *handle, struct GcfMsg *msg) __asm__("FUN_08155158");

const char *simServiceEvents[] __asm__("d_083b19c4") = {
    "SIMSERVICE_EV_CONNECTED", "SIMSERVICE_EV_DISCONNECTED", "SIMSERVICE_EV_ERROR", 0
};

int sSimService_SetEvDstCallbck(struct sSimService *handle, struct GcfMsg *msg)
{
    struct sSimService *s;
    int ok = 0;
    void *resp;
    const char *dest = 0;
    const char *result = "SIMSERVICE_RESULT_OK";
    const char *const *ev;
    int rc;

    resp = 0;

    if (handle == 0)
        ok = 1;
    else if (s = handle, msg == 0) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SetEvDstCallbck(): invalid message.");
        ok = 1;
    } else if (msg->type != 1) {
        CDispatcher_SendError2Router(s->owner, "sSimService_SetEvDstCallbck(): invalid message type.");
        ok = 1;
    } else {
        if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SetEvDstCallbck(): GCFStruct_CreateRespHeader() failed.");
            ok = 1;
        } else if (GCFStruct_GetString(msg, "destination", &dest) != 0) {
            CDispatcher_SendError2Router(s->owner,
                "sSimService_SetEvDstCallbck(): GCFStruct_GetString(destination) failed.");
            result = "SIMSERVICE_RESULT_PARAMETER_ERROR";
        } else {
            if (s->evDest != 0) {
                for (ev = simServiceEvents; *ev != 0 && ok == 0; ev++) {
                    rc = EventMgr_DeRegisterEvent(s->eventMgr, *ev, s->evDest);
                    if (rc != 0 && rc != 3 && rc != 4) {
                        ok = 1;
                        CDispatcher_SendError2Router(s->owner,
                            "sSimService_SetEvDstCallbck(): StarRec_PAL_calloc() failed.");
                    }
                }
            }
            if (dest[0] != 0) {
                for (ev = simServiceEvents; *ev != 0 && ok == 0; ev++) {
                    if (EventMgr_RegisterEvent(s->eventMgr, *ev, dest) != 0) {
                        ok = 1;
                        CDispatcher_SendError2Router(s->owner,
                            "sSimService_SetEvDstCallbck(): StarRec_PAL_calloc() failed.");
                    }
                }
            }
            internStarRec_PAL_free(s->evDest);
            s->evDest = 0;
            if (dest[0] != 0) {
                s->evDest = internStarRec_PAL_calloc(StarRec_PAL_strlen(dest) + 1, 1);
                if (s->evDest == 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_SetEvDstCallbck(): StarRec_PAL_calloc() failed.");
                    ok = 1;
                } else if (StarRec_PAL_strcpy(s->evDest, dest) == 0) {
                    CDispatcher_SendError2Router(s->owner,
                        "sSimService_SetEvDstCallbck(): StarRec_PAL_strcpy() failed.");
                    ok = 1;
                }
            }
        }
        if (ok == 0) {
            if (sSimService_SendGCFResp(s, resp, "result", result) != 0) {
                CDispatcher_SendError2Router(s->owner,
                    "sSimService_SetEvDstCallbck(): sSimService_SendGCFResp() failed.");
                GCFStruct_FreeGCFStruct(resp);
                internStarRec_PAL_free(s->evDest);
                s->evDest = 0;
                ok = 1;
            }
        } else {
            if (s->evDest != 0) {
                internStarRec_PAL_free(s->evDest);
                s->evDest = 0;
            }
            if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
    }
    return ok;
}
