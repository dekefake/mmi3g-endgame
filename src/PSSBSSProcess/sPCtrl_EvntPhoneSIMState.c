/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
    char pad24[0x58 - 0x24];
    int simError;
};

struct PCtrl_simState {
    struct PCtrl *p;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrl_GetSIMStateID(const char *s, int *out) __asm__("FUN_081498d0");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *p, int c, int n) __asm__("StarRec_PAL_memset");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
void PCtrl_GcfMsgMgr_Event_SIMErrorCB(void *pEvt, int cmd) __asm__("FUN_08143728");

int sPCtrl_EvntPhoneSIMState(struct PCtrl *p, void *ev) __asm__("FUN_0814adf8");

int sPCtrl_EvntPhoneSIMState(struct PCtrl *p, void *ev)
{
    int ret = 0;
    const char *stateStr = 0;
    int state = 0;
    struct PCtrl_simState *ps;

    if (p == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner, "sPCtrl_EvntPhoneSIMState(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "sim_state", &stateStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_EvntPhoneSIMState(), function call GCFStruct_GetIdentifier(sim_state) failed.");
    } else if (PCtrl_GetSIMStateID(stateStr, &state) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_EvntPhoneSIMState(), function call PCtrl_GetSIMStateID() failed.");
    } else {
        ps = internStarRec_PAL_malloc(sizeof(*ps));
        if (ps == 0) {
            CDispatcher_SendError2Router(p->owner,
                "sPCtrl_EvntPhoneSIMState(), function call StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(ps, 0, sizeof(*ps));
            ps->p = p;
            if (state == 4) {
                if (p->simError == 1)
                    internStarRec_PAL_free(ps);
                else {
                    p->simError = 1;
                    if (GCFMsgMgr_InsertEvent(p->gcfMsgMgr, ps, PCtrl_GcfMsgMgr_Event_SIMErrorCB) != 0) {
                        internStarRec_PAL_free(ps);
                        CDispatcher_SendError2Router(p->owner,
                            "sPCtrl_EvntPhoneSIMState(), function call GCFMsgMgr_InsertEvent() failed.");
                    }
                }
            } else {
                p->simError = 0;
                internStarRec_PAL_free(ps);
            }
        }
    }
    return ret;
}
