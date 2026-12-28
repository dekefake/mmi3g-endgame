/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    char pad4[8];
    void *gcfMsgMgr;
};

struct MediaPlayer_playStatus {
    struct MediaPlayer *m;
    int pad4;
    int status;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int MPlayer_BssAvrcpMediaState_fromStr(const char *s, int *out) __asm__("FUN_081fd33c");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sMediaPlayer_AvrcpPlayStatusEvent(void) __asm__("FUN_0822e31c");

int sMediaPlayer_EvntAvrcpPlayStatusChanged(struct MediaPlayer *m, void *ev) __asm__("FUN_081fe1f4");

int sMediaPlayer_EvntAvrcpPlayStatusChanged(struct MediaPlayer *m, void *ev)
{
    int ret = 0;
    const char *statusStr = 0;
    int status = 0;
    struct MediaPlayer_playStatus *ps;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpPlayStatusChanged(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "playStatus", &statusStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpPlayStatusChanged(), GCFStruct_GetIdentifier() failed for parameter playStatus.");
    } else if (MPlayer_BssAvrcpMediaState_fromStr(statusStr, &status) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpPlayStatusChanged(), MediaPlayer_GetBssAvrcpKeyID() failed.");
    } else {
        ps = internStarRec_PAL_malloc(sizeof(*ps));
        if (ps == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaPlayer_EvntAvrcpPlayStatusChanged(), StarRec_PAL_malloc() failed.");
        } else {
            ps->m = m;
            ps->status = status;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, ps, sMediaPlayer_AvrcpPlayStatusEvent) != 0) {
                internStarRec_PAL_free(ps);
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "sMediaPlayer_EvntAvrcpPlayStatusChanged(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
