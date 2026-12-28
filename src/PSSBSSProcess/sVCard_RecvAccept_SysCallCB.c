/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct VCard_acceptCall {
    struct VCard *m;
    void *resp;
    int accept;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int VcardRecvAccept_fromStr(const char *s, int *out) __asm__("FUN_0804fe44");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int VCard_Common_SysCallResp(struct VCard *m, void *resp, const char *name, const char *value) __asm__("FUN_08050128");
void VCard_GcfMsgMgr_Call_RecvAcceptCB(void) __asm__("FUN_0804e000");

int sVCard_RecvAccept_SysCallCB(struct VCard *m, int *call) __asm__("FUN_080508a0");

int sVCard_RecvAccept_SysCallCB(struct VCard *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    const char *result = "VCARD_RESULT_PARAMETER_ERROR";
    const char *str = 0;
    int accept = 0;
    struct VCard_acceptCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCard_RecvAccept_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCard_RecvAccept_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCard_RecvAccept_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else {
        if (GCFStruct_GetIdentifier(call, "accept", &str) != 0 || VcardRecvAccept_fromStr(str, &accept) == 1) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sVCard_RecvAccept_SysCallCB(), GCFStruct_GetString(accept) failed.");
        } else {
            sc = internStarRec_PAL_malloc(sizeof(*sc));
            if (sc == 0) {
                result = "VCARD_RESULT_SYSTEM_ERROR";
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sVCard_RecvAccept_SysCallCB(), StarRec_PAL_malloc() failed.");
            } else {
                StarRec_PAL_memset(sc, 0, sizeof(*sc));
                sc->resp = resp;
                sc->m = m;
                sc->accept = accept;
                if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, VCard_GcfMsgMgr_Call_RecvAcceptCB) != 0) {
                    internStarRec_PAL_free(sc);
                    result = "VCARD_RESULT_SYSTEM_ERROR";
                    ret = 1;
                    CDispatcher_SendError2Router(m->owner,
                        "sVCard_RecvAccept_SysCallCB(), GCFMsgMgr_InsertSysCall() failed.");
                }
            }
        }
        if (ret == 1) {
            if (VCard_Common_SysCallResp(m, resp, "result", result) != 0) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sVCard_RecvAccept_SysCallCB(), function call VCard_Common_SysCallResp() failed.");
            }
        }
    }
    return ret;
}
