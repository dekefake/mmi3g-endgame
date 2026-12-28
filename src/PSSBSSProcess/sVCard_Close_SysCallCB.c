/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct VCard {
    void *owner;
    char pad4[8];
    struct gcfMsgMgr *gcfMsgMgr;
};

struct VCard_sysCall {
    struct VCard *m;
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void StarRec_PAL_MemFree(void *p) __asm__("internStarRec_PAL_free");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int VCard_Common_SysCallResp(struct VCard *m, void *resp, const char *name, const char *value) __asm__("FUN_08050128");
void sVCard_CloseDone(void) __asm__("FUN_0804d14c");

int sVCard_Close_SysCallCB(struct VCard *m, void *call) __asm__("FUN_08050350");

int sVCard_Close_SysCallCB(struct VCard *m, void *call)
{
    int ret = 0;
    void *resp = 0;
    struct VCard_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCard_Close_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (*(int *)call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sVCard_Close_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sVCard_Close_SysCallCB(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        sc = internStarRec_PAL_malloc(sizeof(*sc));
        if (sc == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sVCard_Close_SysCallCB(), StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(sc, 0, sizeof(*sc));
            sc->m = m;
            sc->resp = resp;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, ((int *)call)[2], sc, sVCard_CloseDone) != 0) {
                StarRec_PAL_MemFree(sc);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sVCard_Close_SysCallCB(), function call GCFMsgMgr_InsertEvent() failed.");
            }
        }
        if (ret == 1) {
            if (VCard_Common_SysCallResp(m, resp, "result", "VCARD_RESULT_SYSTEM_ERROR") == 1) {
                GCFStruct_FreeGCFStruct(resp);
                CDispatcher_SendError2Router(m->owner,
                    "sVCard_Close_SysCallCB(), function call VCard_Common_SysCallResp() failed.");
            } else
                ret = 0;
        }
    }
    return ret;
}

