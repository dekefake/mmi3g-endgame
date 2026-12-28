/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    char pad4[0x270 - 4];
    int systemStatus;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *req, const char *key, char **value) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int MediaRm_ResMgr_StatusChange(struct MediaRm *m, int status) __asm__("FUN_081ffd38");

int sMediaRm_EvntAvrcpSystemStatusChanged(void *p, void *ev) __asm__("FUN_082006c4");

int sMediaRm_EvntAvrcpSystemStatusChanged(void *p, void *ev)
{
    struct MediaRm *m = p;
    int ret = 0;
    char *status;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaRm_EvntAvrcpSystemStatusChanged(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "systemStatus", &status) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaRm_EvntAvrcpSystemStatusChanged(), GCFStruct_GetString() failed for parameter systemStatus.");
    } else {
        if (StarRec_PAL_strcmp("BSS_AVRCP_SYS_POWER_ON", status) == 0)
            m->systemStatus = 1;
        else if (StarRec_PAL_strcmp("BSS_AVRCP_SYS_POWER_OFF", status) == 0)
            m->systemStatus = 2;
        else if (StarRec_PAL_strcmp("BSS_AVRCP_SYS_POWER_UNPLUGGED", status) == 0)
            m->systemStatus = 3;
        else {
            m->systemStatus = 0;
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntAvrcpSystemStatusChanged(), illegal value");
        }
        if (MediaRm_ResMgr_StatusChange(m, 128) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaRm_EvntAvrcpSystemStatusChanged(), MediaRm_ResMgr_StatusChange failed.");
        }
    }
    return ret;
}
