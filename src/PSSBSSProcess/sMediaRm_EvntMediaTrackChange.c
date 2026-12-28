/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    char pad4[0x268 - 4];
    int trackPos;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int MediaRm_ResMgr_StatusChange(struct MediaRm *m, int status) __asm__("FUN_081ffd38");

int sMediaRm_EvntMediaTrackChange(struct MediaRm *m, void *ev) __asm__("FUN_082004dc");

int sMediaRm_EvntMediaTrackChange(struct MediaRm *m, void *ev)
{
    int ret = 0;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaRm_EvntMediaTrackChange(), invalid parameter \"pEvntGCFStruct\".");
    } else {
        m->trackPos = 0;
        if (MediaRm_ResMgr_StatusChange(m, 16) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaRm_EvntMediaTrackChange(), MediaRm_ResMgr_StatusChange failed.");
        }
    }
    return ret;
}
