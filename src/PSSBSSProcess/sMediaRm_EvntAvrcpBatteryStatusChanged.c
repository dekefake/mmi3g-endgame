/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    char pad4[0x274 - 4];
    int batteryStatus;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *req, const char *key, char **value) __asm__("GCFStruct_GetIdentifier");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int MediaRm_ResMgr_StatusChange(struct MediaRm *m, int status) __asm__("FUN_081ffd38");

int sMediaRm_EvntAvrcpBatteryStatusChanged(void *p, void *ev) __asm__("FUN_082005c8");

int sMediaRm_EvntAvrcpBatteryStatusChanged(void *p, void *ev)
{
    struct MediaRm *m = p;
    int ret = 0;
    char *status;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaRm_EvntAvrcpBatteryStatusChanged(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(ev, "batteryStatus", &status) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaRm_EvntAvrcpBatteryStatusChanged(), GCFStruct_GetString() failed for parameter batteryStatus.");
    } else {
        if (StarRec_PAL_strcmp("BSS_AVRCP_BATT_STATUS_NORMAL", status) == 0)
            m->batteryStatus = 1;
        else if (StarRec_PAL_strcmp("BSS_AVRCP_BATT_STATUS_WARNING", status) == 0)
            m->batteryStatus = 2;
        else if (StarRec_PAL_strcmp("BSS_AVRCP_BATT_STATUS_CRITICAL", status) == 0)
            m->batteryStatus = 3;
        else if (StarRec_PAL_strcmp("BSS_AVRCP_BATT_STATUS_EXTERNAL", status) == 0)
            m->batteryStatus = 4;
        else if (StarRec_PAL_strcmp("BSS_AVRCP_BATT_STATUS_FULL_CHARGE", status) == 0)
            m->batteryStatus = 5;
        else {
            m->batteryStatus = 0;
            ret = 1;
            CDispatcher_SendError2Router(m->owner, "sMediaRm_EvntAvrcpBatteryStatusChanged(), illegal value");
        }
        if (MediaRm_ResMgr_StatusChange(m, 64) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sMediaRm_EvntAvrcpBatteryStatusChanged(), MediaRm_ResMgr_StatusChange failed.");
        }
    }
    return ret;
}
