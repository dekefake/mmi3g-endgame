/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaPlayer {
    void *owner;
    char pad4[0x18c - 4];
    char eventDest[128];
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendGCFStruct2Router(void *owner, void *resp) __asm__("CDispatcher_SendGCFStruct2Router");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetIdentifier(void *req, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_CreateEvnt(const char *dest, const char *name, void **evt) __asm__("GCFStruct_CreateEvnt");
int GCFStruct_AppendIntFV(void *resp, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *resp, const char *ident, const char *fmt, ...) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");

int sMediaPlayer_EvntAvrcpBatteryStatusChanged(struct MediaPlayer *m, void *ev) __asm__("FUN_081fe494");

int sMediaPlayer_EvntAvrcpBatteryStatusChanged(struct MediaPlayer *m, void *ev)
{
    int ret = 0;
    int *handle;
    const char *status;
    void *evt = 0;

    if (m == 0)
        ret = 1;
    else if (ev == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpBatteryStatusChanged(), invalid parameter \"pEvntGCFStruct\".");
    } else if (GCFStruct_GetInteger(ev, "handle", &handle) != 0 || GCFStruct_GetIdentifier(ev, "batteryStatus",
        &status) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpBatteryStatusChanged(), GCFStruct_GetString() failed for parameter batteryStatus.");
    } else if (GCFStruct_CreateEvnt(m->eventDest, "BSS_AVRCP_BATT_STATUS_CHANGED", &evt) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpBatteryStatusChanged(), GCFStruct_CreateEvnt failed");
    } else if (GCFStruct_AppendIntFV(evt, "handle", *handle) != 0 || GCFStruct_AppendIdentFV(evt, "batteryStatus",
        status) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpBatteryStatusChanged(), GCFStruct_AppendIntFV failed");
    } else if (CDispatcher_SendGCFStruct2Router(m->owner, evt) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(evt);
        CDispatcher_SendError2Router(m->owner,
            "sMediaPlayer_EvntAvrcpBatteryStatusChanged(), CDispatcher_SendGCFStruct2Router failed");
    }
    return ret;
}
