/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    char pad4[8];
    void *gcfMsgMgr;
};

struct MediaRm_mediaState {
    struct MediaRm *m;
    int status;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int MediaRm_MediaPlayerStateID(const char *s, int *out) __asm__("FUN_082310a4");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sMediaRm_MediaStateEvent(void) __asm__("FUN_08230120");

int sMediaRm_EvntMediaState(struct MediaRm *m, void *ev) __asm__("FUN_082002a4");

int sMediaRm_EvntMediaState(struct MediaRm *m, void *ev)
{
    int ret = 0;
    const char *stateStr = 0;
    int status = 0;
    struct MediaRm_mediaState *ps;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntMediaState(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "media_state", &stateStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaRm_EvntMediaState(), GCFStruct_GetIdentifier() failed for parameter media_state.");
    } else if (MediaRm_MediaPlayerStateID(stateStr, &status) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntMediaState(), MediaRm_MediaPlayerStateID() failed.");
    } else {
        ps = internStarRec_PAL_malloc(sizeof(*ps));
        if (ps == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntMediaState(), StarRec_PAL_malloc() failed.");
        } else {
            ps->m = m;
            ps->status = status;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, ps, sMediaRm_MediaStateEvent) != 0) {
                internStarRec_PAL_free(ps);
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntMediaState(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
