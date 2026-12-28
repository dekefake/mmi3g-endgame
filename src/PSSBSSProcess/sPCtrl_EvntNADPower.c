/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
};

struct PCtrl_nadPower {
    struct PCtrl *p;
    int state;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrl_GetNADPowerStateID(const char *s, int *out) __asm__("FUN_081498b4");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *p, int c, int n) __asm__("StarRec_PAL_memset");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void *, int)) __asm__("GCFMsgMgr_InsertEvent");
void PCtrl_GcfMsgMgr_Event_NADPowerCB(void *pEvt, int cmd) __asm__("FUN_08143450");

int sPCtrl_EvntNADPower(struct PCtrl *p, void *ev) __asm__("FUN_0814ad14");

int sPCtrl_EvntNADPower(struct PCtrl *p, void *ev)
{
    int ret = 0;
    const char *stateStr = 0;
    int state = 3;
    struct PCtrl_nadPower *pp;

    if (p == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner, "sPCtrl_EvntNADPower(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "power_state", &stateStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_EvntNADPower(), function call GCFStruct_GetIdentifier(power_state) failed.");
    } else if (PCtrl_GetNADPowerStateID(stateStr, &state) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_EvntNADPower(), function call PCtrl_GetNADPowerStateID() failed.");
    } else {
        pp = internStarRec_PAL_malloc(sizeof(*pp));
        if (pp == 0) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner, "sPCtrl_EvntNADPower(), StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(pp, 0, sizeof(*pp));
            pp->p = p;
            pp->state = state;
            if (GCFMsgMgr_InsertEvent(p->gcfMsgMgr, pp, PCtrl_GcfMsgMgr_Event_NADPowerCB) != 0) {
                internStarRec_PAL_free(pp);
                ret = 1;
                CDispatcher_SendError2Router(p->owner,
                    "sPCtrl_EvntNADPower(), function call GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
