/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaCtrl {
    void *owner;
    char pad4[0x1c - 4];
    void *gcfMsgMgr;
};

struct MediaCtrl_sysCall {
    struct MediaCtrl *m;
    void *resp;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertSysCall(void *mgr, int id, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertSysCall");
int MediaCtrl_SendGCFResp(struct MediaCtrl *m, void *resp, const char *name, const char *value) __asm__("FUN_081fbbc4");
void sMCtrl_GetMediaPlayersDone(void) __asm__("FUN_0822a2e0");

int sMCtrl_SysCallGetMediaPlayersCallback(struct MediaCtrl *m, int *call) __asm__("FUN_081fbc60");

int sMCtrl_SysCallGetMediaPlayersCallback(struct MediaCtrl *m, int *call)
{
    int ret = 0;
    void *resp = 0;
    struct MediaCtrl_sysCall *sc;

    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMCtrl_SysCallGetMediaPlayersCallback(), invalid parameter \"pCallGCFStruct\".");
    } else if (*call != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_SysCallGetMediaPlayersCallback(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMCtrl_SysCallGetMediaPlayersCallback(), function call GCFStruct_CreateRespHeader() failed");
    } else {
        sc = internStarRec_PAL_malloc(8);
        if (sc == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMCtrl_SysCallGetMediaPlayersCallback(), function call StarRec_PAL_malloc() failed.");
        } else {
            sc->m = m;
            sc->resp = resp;
            if (GCFMsgMgr_InsertSysCall(m->gcfMsgMgr, call[2], sc, sMCtrl_GetMediaPlayersDone) != 0) {
                internStarRec_PAL_free(sc);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_SysCallGetMediaPlayersCallback(), GCFMsgMgr_InsertSysCall() failed.");
            }
        }
        if (ret != 0 && MediaCtrl_SendGCFResp(m, resp, "result", "MEDIA_CTRL_ERROR") != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sMCtrl_SysCallGetMediaPlayersCallback(): function call MCtrl_SendGCFResp() failed.");
        }
    }
    return ret;
}
