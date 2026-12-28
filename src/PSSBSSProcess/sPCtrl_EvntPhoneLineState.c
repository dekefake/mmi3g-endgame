/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCtrl {
    void *owner;
    char pad4[0x20 - 4];
    void *gcfMsgMgr;
};

struct PhoneCtrl_inst;

struct PhoneCtrl_lineStateEvnt {
    struct PhoneCtrl *c;
    struct PhoneCtrl_inst *inst;
    int lineState;
    int cause;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **value) __asm__("GCFStruct_GetIdentifier");
int LineState_FromString(const char *s, int *value) __asm__("FUN_081496f4");
int LineStateCause_FromString(const char *s, int *value) __asm__("FUN_08149710");
int PCtrl_GetInstByName(struct PhoneCtrl *c, const char *name, struct PhoneCtrl_inst **inst) __asm__("FUN_0814029c");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void PCtrl_GcfMsgMgr_Event_PhoneLineStateCB(void) __asm__("FUN_08143b5c");

int sPCtrl_EvntPhoneLineState(struct PhoneCtrl *c, void *ev) __asm__("FUN_0814a4cc");

int sPCtrl_EvntPhoneLineState(struct PhoneCtrl *c, void *ev)
{
    int ret = 0;
    const char *instance;
    const char *lineStateStr;
    int lineState;
    const char *causeStr;
    int cause;
    struct PhoneCtrl_inst *inst;
    struct PhoneCtrl_lineStateEvnt *ls;

    lineStateStr = 0;
    causeStr = 0;
    instance = 0;
    inst = 0;
    lineState = 0;
    cause = 0;

    if (c == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntPhoneLineState(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetString(ev, "instance", &instance) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sPCtrl_EvntPhoneLineState(), GCFStruct_GetString() failed for parameter instance.");
    } else if (GCFStruct_GetIdentifier(ev, "line_state", &lineStateStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sPCtrl_EvntPhoneLineState(), GCFStruct_GetIdentifier() failed for parameter line_state.");
    } else if (LineState_FromString(lineStateStr, &lineState) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntPhoneLineState(), PCtrl_GetPhoneLineStateID() failed.");
    } else if (GCFStruct_GetIdentifier(ev, "cause", &causeStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sPCtrl_EvntPhoneLineState(), GCFStruct_GetIdentifier() failed for parameter cause.");
    } else if (LineStateCause_FromString(causeStr, &cause) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner,
            "sPCtrl_EvntPhoneLineStateCause(), PCtrl_GetPhoneLineStateCauseID() failed.");
    } else if (PCtrl_GetInstByName(c, instance, &inst) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(c->owner, "PhoneCtrl_DeviceConnect(), unknown phone name.");
    } else {
        ls = internStarRec_PAL_malloc(sizeof(*ls));
        if (ls == 0) {
            ret = 1;
            CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntPhoneLineState(), StarRec_PAL_malloc() failed.");
        } else {
            ls->c = c;
            ls->lineState = lineState;
            ls->cause = cause;
            ls->inst = inst;
            if (GCFMsgMgr_InsertEvent(c->gcfMsgMgr, ls, PCtrl_GcfMsgMgr_Event_PhoneLineStateCB) != 0) {
                internStarRec_PAL_free(ls);
                ret = 1;
                CDispatcher_SendError2Router(c->owner, "sPCtrl_EvntServiceConnect(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
