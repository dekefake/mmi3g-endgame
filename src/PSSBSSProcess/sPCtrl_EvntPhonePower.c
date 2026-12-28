/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PCtrl {
    void *owner;
};

struct PCtrl_phonePower {
    struct PCtrl *p;
    int state;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PCtrl_GetPhonePowerStateID(const char *s, int *out) __asm__("FUN_08149898");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *p, int c, int n) __asm__("StarRec_PAL_memset");

int sPCtrl_EvntPhonePower(struct PCtrl *p, void *ev) __asm__("FUN_0814ac58");

int sPCtrl_EvntPhonePower(struct PCtrl *p, void *ev)
{
    int ret = 0;
    const char *stateStr = 0;
    int state = 0;
    struct PCtrl_phonePower *pp;

    if (p == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner, "sPCtrl_EvntPhonePower(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "power_state", &stateStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_EvntPhonePower(), function call GCFStruct_GetIdentifier(power_state) failed.");
    } else if (PCtrl_GetPhonePowerStateID(stateStr, &state) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(p->owner,
            "sPCtrl_EvntPhonePower(), function call PCtrl_GetPhonePowerStateID() failed.");
    } else {
        pp = internStarRec_PAL_malloc(sizeof(*pp));
        if (pp == 0) {
            ret = 1;
            CDispatcher_SendError2Router(p->owner, "PCtrl_GetPhonePowerStateID(), StarRec_PAL_malloc() failed.");
        } else {
            StarRec_PAL_memset(pp, 0, sizeof(*pp));
            pp->p = p;
            pp->state = state;
        }
    }
    return ret;
}
