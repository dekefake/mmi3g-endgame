/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaCtrl {
    void *owner;
    char pad4[0x1c - 4];
    void *gcfMsgMgr;
};

struct MediaCtrl_keyInd {
    struct MediaCtrl *m;
    int key;
    int action;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int MCtrl_GetBssAvrcpKeyID(const char *s, int *out) __asm__("FUN_081fba20");
int MCtrl_GetBssAvrcpActionID(const char *s, int *out) __asm__("FUN_081fba3c");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sMCtrl_AvrcpKeyIndicationEvent(void) __asm__("FUN_0822a8e0");

int sMCtrl_EvntAvrcpKeyIndication(struct MediaCtrl *m, void *ev) __asm__("FUN_081fcc3c");

int sMCtrl_EvntAvrcpKeyIndication(struct MediaCtrl *m, void *ev)
{
    int ret = 0;
    const char *keyStr = 0;
    const char *actionStr = 0;
    int key = 0;
    int action = 0;
    struct MediaCtrl_keyInd *ki;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMCtrl_EvntAvrcpKeyIndication(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "key", &keyStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMCtrl_EvntAvrcpKeyIndication(), GCFStruct_GetIdentifier() failed for parameter key.");
    } else if (MCtrl_GetBssAvrcpKeyID(keyStr, &key) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_EvntAvrcpKeyIndication(), MCtrl_GetBssAvrcpKeyID() failed.");
    } else if (GCFStruct_GetIdentifier(ev, "action", &actionStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMCtrl_EvntAvrcpKeyIndication(), GCFStruct_GetIdentifier() failed for parameter action.");
    } else if (MCtrl_GetBssAvrcpActionID(actionStr, &action) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMCtrl_EvntAvrcpKeyIndication(), MCtrl_GetBssAvrcpActionID() failed.");
    } else {
        ki = internStarRec_PAL_malloc(sizeof(*ki));
        if (ki == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMCtrl_EvntAvrcpKeyIndication(), StarRec_PAL_malloc() failed.");
        } else {
            ki->m = m;
            ki->key = key;
            ki->action = action;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, ki, sMCtrl_AvrcpKeyIndicationEvent) != 0) {
                internStarRec_PAL_free(ki);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMCtrl_EvntAvrcpKeyIndication(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
