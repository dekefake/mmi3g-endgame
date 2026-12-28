/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    char pad4[8];
    void *gcfMsgMgr;
};

struct MediaRm_mediaCmd {
    struct MediaRm *m;
    int status;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int MediaRm_MediaPlayerCommandID(const char *s, int *out) __asm__("FUN_082310c0");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFMsgMgr_InsertEvent(void *mgr, void *ctx, void (*cb)(void)) __asm__("GCFMsgMgr_InsertEvent");
void sMediaRm_MediaCommandEvent(void) __asm__("FUN_082301e0");

int sMediaRm_EvntMediaCommand(struct MediaRm *m, void *ev) __asm__("FUN_08200378");

int sMediaRm_EvntMediaCommand(struct MediaRm *m, void *ev)
{
    int ret = 0;
    const char *cmdStr = 0;
    int status = 2;
    struct MediaRm_mediaCmd *ps;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntMediaCommand(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "command", &cmdStr) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaRm_EvntMediaCommand(), GCFStruct_GetIdentifier() failed for parameter command.");
    } else if (MediaRm_MediaPlayerCommandID(cmdStr, &status) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntMediaCommand(), MediaRm_MediaPlayerCommandID() failed.");
    } else {
        ps = internStarRec_PAL_malloc(sizeof(*ps));
        if (ps == 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntMediaCommand(), StarRec_PAL_malloc() failed.");
        } else {
            ps->m = m;
            ps->status = status;
            if (GCFMsgMgr_InsertEvent(m->gcfMsgMgr, ps, sMediaRm_MediaCommandEvent) != 0) {
                internStarRec_PAL_free(ps);
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntMediaCommand(), GCFMsgMgr_InsertEvent() failed.");
            }
        }
    }
    return ret;
}
