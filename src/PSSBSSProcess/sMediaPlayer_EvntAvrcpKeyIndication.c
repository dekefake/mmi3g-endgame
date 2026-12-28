/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    char pad4[8];
    void *gcfMsgMgr;
};

struct MediaPlayer_keyInd {
    struct MediaPlayer *m;
    int pad4;
    int key;
    int action;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int MPlayer_BssAvrcpKey_fromStr(const char *s, int *out) __asm__("FUN_081fd278");
int MPlayer_KeyAction_fromStr(const char *s, int *out) __asm__("FUN_081fd2b0");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sMediaPlayer_AvrcpKeyIndicationEvent(void) __asm__("FUN_0822ed60");

int sMediaPlayer_EvntAvrcpKeyIndication(struct MediaPlayer *m, void *ev) __asm__("FUN_081fe0d4");

int sMediaPlayer_EvntAvrcpKeyIndication(struct MediaPlayer *m, void *ev)
{
    int ret = 0;
    const char *keyStr = 0;
    const char *actionStr = 0;
    int key = 0;
    int action = 0;
    struct MediaPlayer_keyInd *ki;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpKeyIndication(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "key", &keyStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpKeyIndication(), GCFStruct_GetIdentifier() failed for parameter key.");
    } else if (MPlayer_BssAvrcpKey_fromStr(keyStr, &key) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpKeyIndication(), MediaPlayer_GetBssAvrcpKeyID() failed.");
    } else if (GCFStruct_GetIdentifier(ev, "action", &actionStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpKeyIndication(), GCFStruct_GetIdentifier() failed for parameter action.");
    } else if (MPlayer_KeyAction_fromStr(actionStr, &action) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpKeyIndication(), MediaPlayer_GetBssAvrcpActionID() failed.");
    } else {
        ki = internStarRec_PAL_malloc(sizeof(*ki));
        if (ki == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_EvntAvrcpKeyIndication(), StarRec_PAL_malloc() failed.");
        } else {
            ki->m = m;
            ki->key = key;
            ki->action = action;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, ki, sMediaPlayer_AvrcpKeyIndicationEvent) != 0) {
                internStarRec_PAL_free(ki);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMediaPlayer_EvntAvrcpKeyIndication(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
