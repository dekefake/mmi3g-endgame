/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct MediaRm {
    void *owner;
    char pad4[0x218 - 4];
    int connectionState;
    int f21c;
    int mediaCommand;
    char pad224[0x23c - 0x224];
    int f23c;
    int f240;
    char pad244[0x26c - 0x244];
    int f26c;
};

struct MediaRm_evt {
    struct MediaRm *rm;
    int f4;
    int f8;
    int fc;
    int f10;
};

int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int MediaRm_ResMgr_StatusChange(struct MediaRm *m, int status) __asm__("FUN_081ffd38");
int sMediaRm_Startup(struct MediaRm *m) __asm__("FUN_08230468");

void MediaRm_GcfMsgMgr_Event_ConnectionStateCB(void *arg, int ok) __asm__("FUN_082300b0");
void MediaRm_GcfMsgMgr_Event_MediaStateCB(void *arg, int ok) __asm__("FUN_08230120");
void MediaRm_GcfMsgMgr_Event_StartupCB(void *arg, int ok) __asm__("FUN_08230180");
void MediaRm_GcfMsgMgr_Event_MediaCommandCB(void *arg, int ok) __asm__("FUN_082301e0");

void MediaRm_GcfMsgMgr_Event_ConnectionStateCB(void *arg, int ok)
{
    struct MediaRm_evt *evt = arg;

    if (evt == 0)
        return;
    if (evt->rm != 0) {
        if (ok == 1) {
            evt->rm->f21c = evt->f4;
            evt->rm->f240 = evt->fc;
            evt->rm->f23c = evt->f8;
            evt->rm->f26c = evt->f10;
            MediaRm_ResMgr_StatusChange(evt->rm, 1);
        } else
            CDispatcher_SendInfo2Router(evt->rm->owner,
                "MediaRm_GcfMsgMgr_Event_ConnectionStateCB(), event BSS_EVENT_AVRCPKEYINDICATION aborted.");
    }
    internStarRec_PAL_free(evt);
}

void MediaRm_GcfMsgMgr_Event_MediaStateCB(void *arg, int ok)
{
    struct MediaRm_evt *evt = arg;

    if (evt == 0)
        return;
    if (evt->rm != 0) {
        if (ok == 1) {
            evt->rm->connectionState = evt->f4;
            MediaRm_ResMgr_StatusChange(evt->rm, 2);
        } else
            CDispatcher_SendInfo2Router(evt->rm->owner,
                "MediaRm_GcfMsgMgr_Event_MediaStateCB(), event BSS_EVENT_AVRCPKEYINDICATION aborted.");
    }
    internStarRec_PAL_free(evt);
}

void MediaRm_GcfMsgMgr_Event_StartupCB(void *arg, int ok)
{
    struct MediaRm_evt *evt = arg;

    if (evt == 0)
        return;
    if (evt->rm != 0) {
        if (ok == 1) {
            CDispatcher_SendInfo2Router(evt->rm->owner, "MediaRm service component, revision=2, date=2008-01-07");
            sMediaRm_Startup(evt->rm);
        } else
            CDispatcher_SendInfo2Router(evt->rm->owner,
                "MediaRm_GcfMsgMgr_Event_StartupCB(), event BSS_EVENT_AVRCPKEYINDICATION aborted.");
    }
    internStarRec_PAL_free(evt);
}

void MediaRm_GcfMsgMgr_Event_MediaCommandCB(void *arg, int ok)
{
    struct MediaRm_evt *evt = arg;

    if (evt == 0)
        return;
    if (evt->rm != 0) {
        if (ok == 1) {
            evt->rm->mediaCommand = evt->f4;
            MediaRm_ResMgr_StatusChange(evt->rm, 8);
        } else
            CDispatcher_SendInfo2Router(evt->rm->owner,
                "MediaRm_GcfMsgMgr_Event_MediaCommandCB(), event BSS_EVENT_AVRCPKEYINDICATION aborted.");
    }
    internStarRec_PAL_free(evt);
}
